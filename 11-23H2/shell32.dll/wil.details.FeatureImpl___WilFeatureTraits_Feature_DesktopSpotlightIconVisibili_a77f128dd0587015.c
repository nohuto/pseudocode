/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibility@@W4VariantReportingKind@3@_N@Z
 * Callers:
 *     ?CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 *     ?IsSpotlightIconDynamicTextEnabled@@YA_NXZ
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightIconVisibility@@W4VariantReportingKind@3@_K@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_GetVariant(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetCachedVariantState(
    a1,
    (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::ReportVariantUsage(
    (volatile signed __int32 *)a1,
    1u,
    v2,
    2);
  return v2;
}
