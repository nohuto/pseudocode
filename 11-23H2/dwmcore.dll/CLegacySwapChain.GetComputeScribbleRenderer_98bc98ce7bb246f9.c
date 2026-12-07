/*
 * XREFs of ?GetComputeScribbleRenderer@CLegacySwapChain@@$4PPPPPPPM@A@EAAPEAVCComputeScribbleRenderer@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetComputeScribbleRenderer@CLegacySwapChain@@UEAAPEAVCComputeScribbleRenderer@@XZ
 */

struct CComputeScribbleRenderer *__fastcall CLegacySwapChain::GetComputeScribbleRenderer(__int64 a1)
{
  return CLegacySwapChain::GetComputeScribbleRenderer((CLegacySwapChain *)(a1 - *(int *)(a1 - 4)));
}
