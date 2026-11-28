/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@QEAA_NXZ @ 0x18004D150
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18004BA34 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180114020 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18004D18C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004DC34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ImportantNotifications>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // bl
  __int64 v3; // rdx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ImportantNotifications>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  LOBYTE(v3) = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ImportantNotifications>::ReportUsage(a1, v3);
  return v2;
}
