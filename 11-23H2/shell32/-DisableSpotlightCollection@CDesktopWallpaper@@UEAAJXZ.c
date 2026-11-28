/*
 * XREFs of ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ @ 0x18060AAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x1800D7514 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@_ea_1800D7514.c)
 */

__int64 __fastcall CDesktopWallpaper::DisableSpotlightCollection(CDesktopWallpaper *this)
{
  CDesktopWallpaper *v1; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
    return _RemoveDesktopSpotlightIcon(1);
  else
    return CDesktopWallpaper::_DisableSpotlightCollectionHelper(v1, 1);
}
