/*
 * XREFs of ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ @ 0x1800DA878
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x1801575A4 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x1806111F0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ @ 0x1800DA8A4 (-IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800DAA50 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 */

char __fastcall CDesktopWallpaper::IsDesktopSpotlightAllowedByPolicy(CDesktopWallpaper *this, bool a2)
{
  CDesktopWallpaper *v2; // rcx
  char v3; // bl

  v3 = 0;
  if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(this, a2) )
    return CDesktopWallpaper::IsDesktopSpotlightPlacementPolicyAllowed(v2);
  return v3;
}
