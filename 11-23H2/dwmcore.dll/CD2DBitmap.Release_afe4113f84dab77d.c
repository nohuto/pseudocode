/*
 * XREFs of ?Release@CD2DBitmap@@$4PPPPPPPM@BAA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRenderTargetBitmap@@UEAAKXZ
 */

__int64 __fastcall CD2DBitmap::Release(__int64 a1)
{
  return CRenderTargetBitmap::Release((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 256));
}
