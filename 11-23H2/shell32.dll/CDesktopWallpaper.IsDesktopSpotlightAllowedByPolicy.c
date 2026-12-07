/*
 * XREFs of ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ
 */

char __fastcall CDesktopWallpaper::IsDesktopSpotlightAllowedByPolicy(CDesktopWallpaper *this)
{
  CDesktopWallpaper *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(this) )
  {
    return CDesktopWallpaper::IsDesktopSpotlightPlacementPolicyAllowed(v1);
  }
  return v2;
}
