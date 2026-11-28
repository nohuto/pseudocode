/*
 * XREFs of ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ @ 0x180130734
 * Callers:
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ @ 0x180130708 (-IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z @ 0x180124C60 (-IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x180124E6C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 */

bool __fastcall CDesktopWallpaper::IsDesktopSpotlightPlacementPolicyAllowed(CDesktopWallpaper *this)
{
  bool IsAllowedByCloudContentPolicy; // bl
  CDesktopWallpaper *v2; // rcx
  CDesktopWallpaper *v3; // rcx

  IsAllowedByCloudContentPolicy = 1;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(this) )
  {
    IsAllowedByCloudContentPolicy = CDesktopWallpaper::IsAllowedByCloudContentPolicy(
                                      v2,
                                      L"AllowWindowsSpotlight",
                                      L"DisableWindowsSpotlightFeatures");
    if ( IsAllowedByCloudContentPolicy )
      return CDesktopWallpaper::IsAllowedByCloudContentPolicy(
               v3,
               L"AllowSpotlightCollection",
               L"DisableSpotlightCollectionOnDesktop");
  }
  return IsAllowedByCloudContentPolicy;
}
