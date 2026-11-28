/*
 * XREFs of ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ @ 0x1800DA8A4
 * Callers:
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ @ 0x1800DA878 (-IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z @ 0x1800DA8F4 (-IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800DA9C4 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 */

bool __fastcall CDesktopWallpaper::IsDesktopSpotlightPlacementPolicyAllowed(CDesktopWallpaper *this)
{
  bool IsAllowedByCloudContentPolicy; // bl
  CDesktopWallpaper *v2; // rcx
  bool v3; // r9
  CDesktopWallpaper *v4; // rcx
  bool v5; // r9

  IsAllowedByCloudContentPolicy = 1;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(this) )
  {
    IsAllowedByCloudContentPolicy = CDesktopWallpaper::IsAllowedByCloudContentPolicy(
                                      v2,
                                      L"AllowWindowsSpotlight",
                                      L"DisableWindowsSpotlightFeatures",
                                      v3);
    if ( IsAllowedByCloudContentPolicy )
      return CDesktopWallpaper::IsAllowedByCloudContentPolicy(
               v4,
               L"AllowSpotlightCollection",
               L"DisableSpotlightCollectionOnDesktop",
               v5);
  }
  return IsAllowedByCloudContentPolicy;
}
