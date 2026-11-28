/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibilityChangeRollback@@W4VariantReportingKind@3@_N@Z @ 0x180168E7C
 * Callers:
 *     ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ @ 0x180168704 (-SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180167FE8 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityC.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightIconVisibilityChangeRollback@@W4VariantReportingKind@3@_K@Z @ 0x180168574 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChan.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::__private_GetVariant(
        wil::details *a1)
{
  char v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::GetCachedVariantState(
    a1,
    (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::ReportVariantUsage(
    a1,
    1u,
    v2,
    2);
  return v2;
}
