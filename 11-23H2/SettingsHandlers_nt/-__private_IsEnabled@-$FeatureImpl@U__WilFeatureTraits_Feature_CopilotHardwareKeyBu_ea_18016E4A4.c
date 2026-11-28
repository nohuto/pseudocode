/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ @ 0x18016E4A4
 * Callers:
 *     ??0TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@QEAA@XZ @ 0x180160984 (--0TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ @ 0x1801618D4 (--1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ.c)
 *     SystemSettings::Personalization::GetAppNameFromAumid @ 0x180163F9C (SystemSettings--Personalization--GetAppNameFromAumid.c)
 *     ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166550 (-GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?HandleNotification@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x180169BB0 (-HandleNotification@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAXAEAUCopil.c)
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x180169C10 (-HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016D0D0 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18016475C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFix.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016BFB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::ReportUsage(a1, v5 & 1, 3u, v3);
  return v2;
}
