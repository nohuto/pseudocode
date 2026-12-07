/*
 * XREFs of ?SetColorSpace@CLegacyStereoSwapChain@@$4PPPPPPPM@A@EAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetColorSpace@CLegacyStereoSwapChain@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 */

void __fastcall CLegacyStereoSwapChain::SetColorSpace(__int64 a1, enum DXGI_COLOR_SPACE_TYPE a2)
{
  CLegacyStereoSwapChain::SetColorSpace((CLegacyStereoSwapChain *)(a1 - *(int *)(a1 - 4)), a2);
}
