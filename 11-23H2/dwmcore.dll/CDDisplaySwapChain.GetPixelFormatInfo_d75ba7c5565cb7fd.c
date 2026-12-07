/*
 * XREFs of ?GetPixelFormatInfo@CDDisplaySwapChain@@$4PPPPPPPM@A@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CDDisplaySwapChain@@UEBA?AUPixelFormatInfo@@XZ
 */

__int64 __fastcall CDDisplaySwapChain::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  return CDDisplaySwapChain::GetPixelFormatInfo(a1 - *(int *)(a1 - 4), a2);
}
