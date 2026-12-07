/*
 * XREFs of ?GetMultiplaneOverlayCaps@CLegacyStereoSwapChain@@$4PPPPPPPM@BLI@EBAJPEAUDXGI_MULTIPLANE_OVERLAY_CAPS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMultiplaneOverlayCaps@CLegacyStereoSwapChain@@UEBAJPEAUDXGI_MULTIPLANE_OVERLAY_CAPS@@@Z
 */

__int64 __fastcall CLegacyStereoSwapChain::GetMultiplaneOverlayCaps(
        __int64 a1,
        struct DXGI_MULTIPLANE_OVERLAY_CAPS *a2)
{
  return CLegacyStereoSwapChain::GetMultiplaneOverlayCaps((CLegacyStereoSwapChain *)(a1 - *(int *)(a1 - 4) - 440), a2);
}
