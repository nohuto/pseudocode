/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix@@@details@wil@@QEAA_NXZ @ 0x18015D234
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1806125CC (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180612EF8 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180158FCC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMon.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18015A9EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
