// Copyright Epic Games, Inc. All Rights Reserved.


#include "SCP_namenotdecidedPlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "Engine/LocalPlayer.h"
#include "InputMappingContext.h"
#include "SCP_namenotdecidedCameraManager.h"
#include "Blueprint/UserWidget.h"
#include "SCP_namenotdecided.h"
#include "Widgets/Input/SVirtualJoystick.h"

ASCP_namenotdecidedPlayerController::ASCP_namenotdecidedPlayerController()
{
	// set the player camera manager class
	PlayerCameraManagerClass = ASCP_namenotdecidedCameraManager::StaticClass();
}

void ASCP_namenotdecidedPlayerController::BeginPlay()
{
	Super::BeginPlay();

	
	// only spawn touch controls on local player controllers
	if (SVirtualJoystick::ShouldDisplayTouchInterface() && IsLocalPlayerController())
	{
		// spawn the mobile controls widget
		MobileControlsWidget = CreateWidget<UUserWidget>(this, MobileControlsWidgetClass);

		if (MobileControlsWidget)
		{
			// add the controls to the player screen
			MobileControlsWidget->AddToPlayerScreen(0);

		} else {

			UE_LOG(LogSCP_namenotdecided, Error, TEXT("Could not spawn mobile controls widget."));

		}

	}
}

void ASCP_namenotdecidedPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// only add IMCs for local player controllers
	if (IsLocalPlayerController())
	{
		// Add Input Mapping Context
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
		{
			for (UInputMappingContext* CurrentContext : DefaultMappingContexts)
			{
				Subsystem->AddMappingContext(CurrentContext, 0);
			}

			// only add these IMCs if we're not using mobile touch input
			if (!SVirtualJoystick::ShouldDisplayTouchInterface())
			{
				for (UInputMappingContext* CurrentContext : MobileExcludedMappingContexts)
				{
					Subsystem->AddMappingContext(CurrentContext, 0);
				}
			}
		}
	}
	
}
