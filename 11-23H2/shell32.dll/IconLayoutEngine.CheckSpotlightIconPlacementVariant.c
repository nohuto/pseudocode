/*
 * XREFs of ?CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 * Callers:
 *     ?PlaceSpotlightIconAtPositionAccordingToVariant@IconLayoutEngine@@AEAAJXZ
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibility@@W4VariantReportingKind@3@_N@Z
 */

bool __fastcall IconLayoutEngine::CheckSpotlightIconPlacementVariant(__int64 a1, int a2)
{
  unsigned __int8 Variant; // al

  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl);
  if ( a2 == 1 )
  {
    if ( (unsigned __int8)(Variant - 1) > 1u )
    {
      return 0;
    }
  }
  else
  {
    if ( a2 != 2 )
    {
      return 0;
    }
    if ( Variant != 3 )
    {
      return Variant == 4;
    }
  }
  return 1;
}
