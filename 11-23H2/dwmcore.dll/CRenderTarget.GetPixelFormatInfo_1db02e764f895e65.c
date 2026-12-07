/*
 * XREFs of ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@HIA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CRenderTarget@@UEBA?AUPixelFormatInfo@@XZ
 */

__int64 __fastcall CRenderTarget::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  return CRenderTarget::GetPixelFormatInfo(a1 - *(int *)(a1 - 4) - 1920, a2);
}
