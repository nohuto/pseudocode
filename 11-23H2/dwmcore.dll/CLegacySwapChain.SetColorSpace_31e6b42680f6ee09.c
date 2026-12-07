/*
 * XREFs of ?SetColorSpace@CLegacySwapChain@@$4PPPPPPPM@BKI@EAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetColorSpace@CLegacySwapChain@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 */

void __fastcall CLegacySwapChain::SetColorSpace(__int64 a1, enum DXGI_COLOR_SPACE_TYPE a2)
{
  CLegacySwapChain::SetColorSpace((CLegacySwapChain *)(a1 - *(int *)(a1 - 4) - 424), a2);
}
