/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@QEAA_NXZ @ 0x1806137D4
 * Callers:
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z @ 0x18015AECC (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D9B18 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvena.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D9D08 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::ReportUsage(
    (__int64)a1,
    v4 & 1,
    3u);
  return v2;
}
