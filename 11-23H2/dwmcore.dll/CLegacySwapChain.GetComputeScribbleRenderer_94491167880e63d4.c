/*
 * XREFs of ?GetComputeScribbleRenderer@CLegacySwapChain@@UEAAPEAVCComputeScribbleRenderer@@XZ
 * Callers:
 *     ?GetComputeScribbleRenderer@CLegacySwapChain@@$4PPPPPPPM@A@EAAPEAVCComputeScribbleRenderer@@XZ
 * Callees:
 *     <none>
 */

struct CComputeScribbleRenderer *__fastcall CLegacySwapChain::GetComputeScribbleRenderer(CLegacySwapChain *this)
{
  return (struct CComputeScribbleRenderer *)*((_QWORD *)this - 10);
}
