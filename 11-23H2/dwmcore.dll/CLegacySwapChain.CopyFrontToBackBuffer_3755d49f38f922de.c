/*
 * XREFs of ?CopyFrontToBackBuffer@CLegacySwapChain@@$4PPPPPPPM@BLA@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyFrontToBackBuffer@CLegacySwapChain@@UEAAJXZ
 */

__int64 __fastcall CLegacySwapChain::CopyFrontToBackBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  return CLegacySwapChain::CopyFrontToBackBuffer((CLegacySwapChain *)(a1 - *(int *)(a1 - 4) - 432), a2, a3);
}
