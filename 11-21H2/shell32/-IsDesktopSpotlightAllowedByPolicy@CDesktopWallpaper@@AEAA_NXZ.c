/*
 * XREFs of ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ @ 0x180130708
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180053FF8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18012AAA8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ @ 0x180130734 (-IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ.c)
 */

char __fastcall CDesktopWallpaper::IsDesktopSpotlightAllowedByPolicy(CDesktopWallpaper *this)
{
  CDesktopWallpaper *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(this) )
    return CDesktopWallpaper::IsDesktopSpotlightPlacementPolicyAllowed(v1);
  return v2;
}
