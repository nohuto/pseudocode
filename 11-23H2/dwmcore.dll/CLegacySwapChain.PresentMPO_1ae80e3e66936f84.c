/*
 * XREFs of ?PresentMPO@CLegacySwapChain@@$4PPPPPPPM@BLA@EAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 */

__int64 __fastcall CLegacySwapChain::PresentMPO(__int64 a1, __int64 a2, char a3, enum DXGI_HDR_METADATA_TYPE a4)
{
  return CLegacySwapChain::PresentMPO((CD3DDevice **)(a1 - *(int *)(a1 - 4) - 432), a2, a3, a4);
}
