/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibility@@W4VariantReportingKind@3@_N@Z @ 0x1801511F8
 * Callers:
 *     ?IsSpotlightIconDynamicTextEnabled@@YA_NXZ @ 0x180150900 (-IsSpotlightIconDynamicTextEnabled@@YA_NXZ.c)
 *     ?CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x180167EBC (-CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014FF28 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightIconVisibility@@W4VariantReportingKind@3@_K@Z @ 0x180150E90 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_GetVariant(
        wil::details *a1)
{
  char v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetCachedVariantState(
    a1,
    (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::ReportVariantUsage(
    a1,
    1u,
    v2,
    2);
  return v2;
}
