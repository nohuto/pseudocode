/*
 * XREFs of ?GetComputeScribbleRenderer@CConversionSwapChain@@$4PPPPPPPM@A@EAAPEAVCComputeScribbleRenderer@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetComputeScribbleRenderer@CLegacyStereoSwapChain@@UEAAPEAVCComputeScribbleRenderer@@XZ
 */

struct CComputeScribbleRenderer *__fastcall CConversionSwapChain::GetComputeScribbleRenderer(__int64 a1)
{
  return CLegacyStereoSwapChain::GetComputeScribbleRenderer((CLegacyStereoSwapChain *)(a1 - *(int *)(a1 - 4)));
}
