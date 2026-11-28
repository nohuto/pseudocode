/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuCacheFlush@@@details@wil@@QEAA_NXZ @ 0x18015D1BC
 * Callers:
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z @ 0x18015AECC (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuCacheFlush@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180158DFC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextM.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuCacheFlush@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18015A8A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuCacheFlush@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuCacheFlush>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuCacheFlush>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuCacheFlush>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
