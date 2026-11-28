/*
 * XREFs of ?IsSpotlightIconDynamicTextEnabled@@YA_NXZ @ 0x1801500F0
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FF298 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibility@@W4VariantReportingKind@3@_N@Z @ 0x1801509E8 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@.c)
 */

bool IsSpotlightIconDynamicTextEnabled(void)
{
  char Variant; // al

  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl);
  return Variant == 1 || Variant == 3;
}
