/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ @ 0x1800DC934
 * Callers:
 *     ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800DA400 (-HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 *     ?HandleNotification@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800DA4C0 (-HandleNotification@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 *     ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCC80 (-get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCD90 (-get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCE00 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCF70 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800DE070 (-HandleNotification@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAX_N@Z.c)
 *     ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE580 (-get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE6B0 (-get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D95EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DAC94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
