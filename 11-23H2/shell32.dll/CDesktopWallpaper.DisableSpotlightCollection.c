/*
 * XREFs of ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 */

__int64 __fastcall CDesktopWallpaper::DisableSpotlightCollection(
        CDesktopWallpaper *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  CDesktopWallpaper *v4; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    return _RemoveDesktopSpotlightIcon(1u);
  }
  else
  {
    return CDesktopWallpaper::_DisableSpotlightCollectionHelper(v4, 1);
  }
}
