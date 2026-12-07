/*
 * XREFs of ?IsValid@CRenderTargetBitmap@@$4PPPPPPPM@BI@EBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 */

__int64 __fastcall CRenderTargetBitmap::IsValid(__int64 a1)
{
  return CRenderTargetBitmap::IsValid((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 24));
}
