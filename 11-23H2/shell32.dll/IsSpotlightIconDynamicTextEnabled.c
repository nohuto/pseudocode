/*
 * XREFs of ?IsSpotlightIconDynamicTextEnabled@@YA_NXZ
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibility@@W4VariantReportingKind@3@_N@Z
 */

bool IsSpotlightIconDynamicTextEnabled(void)
{
  unsigned __int8 Variant; // al

  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl);
  return Variant == 1 || Variant == 3;
}
