/*
 * XREFs of ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ
 * Callers:
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ
 * Callees:
 *     ?IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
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
    {
      return CDesktopWallpaper::IsAllowedByCloudContentPolicy(
               v3,
               L"AllowSpotlightCollection",
               L"DisableSpotlightCollectionOnDesktop");
    }
  }
  return IsAllowedByCloudContentPolicy;
}
