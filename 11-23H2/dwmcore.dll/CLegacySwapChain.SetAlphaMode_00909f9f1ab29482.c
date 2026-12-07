/*
 * XREFs of ?SetAlphaMode@CLegacySwapChain@@$4PPPPPPPM@BLA@EAAXW4DXGI_ALPHA_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAlphaMode@CLegacySwapChain@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 */

void __fastcall CLegacySwapChain::SetAlphaMode(__int64 a1, enum DXGI_ALPHA_MODE a2)
{
  CLegacySwapChain::SetAlphaMode((CLegacySwapChain *)(a1 - *(int *)(a1 - 4) - 432), a2);
}
