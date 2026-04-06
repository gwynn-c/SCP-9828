// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class SCP_namenotdecided : ModuleRules
{
	public SCP_namenotdecided(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"SCP_namenotdecided",
			"SCP_namenotdecided/Variant_Horror",
			"SCP_namenotdecided/Variant_Horror/UI",
			"SCP_namenotdecided/Variant_Shooter",
			"SCP_namenotdecided/Variant_Shooter/AI",
			"SCP_namenotdecided/Variant_Shooter/UI",
			"SCP_namenotdecided/Variant_Shooter/Weapons"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
