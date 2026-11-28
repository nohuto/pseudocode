/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightRightClickContextMenu@@W4VariantReportingKind@3@_N@Z @ 0x18015D174
 * Callers:
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z @ 0x18015AECC (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180159284 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickConte.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightRightClickContextMenu@@W4VariantReportingKind@3@_K@Z @ 0x18015ABD8 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextM.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_GetVariant(
        wil::details *a1)
{
  char v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetCachedVariantState(
    a1,
    (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::ReportVariantUsage(
    a1,
    1u,
    v2,
    2);
  return v2;
}
