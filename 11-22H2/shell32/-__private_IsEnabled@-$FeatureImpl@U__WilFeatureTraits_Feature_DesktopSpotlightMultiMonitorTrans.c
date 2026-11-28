/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix@@@details@wil@@QEAA_NXZ @ 0x180614170
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180613948 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18060BD90 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpot_ea_18060BD90.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18060EDA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
