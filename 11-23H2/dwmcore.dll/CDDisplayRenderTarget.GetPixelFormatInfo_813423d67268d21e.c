/*
 * XREFs of ?GetPixelFormatInfo@CDDisplayRenderTarget@@$4PPPPPPPM@A@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CDDisplayRenderTarget@@UEBA?AUPixelFormatInfo@@XZ
 */

__int64 __fastcall CDDisplayRenderTarget::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  return CDDisplayRenderTarget::GetPixelFormatInfo(a1 - *(int *)(a1 - 4), a2);
}
