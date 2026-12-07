/*
 * XREFs of ?Release@CDxHandleBitmapRealization@@$4PPPPPPPM@BKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRenderTargetBitmap@@UEAAKXZ
 */

__int64 __fastcall CDxHandleBitmapRealization::Release(__int64 a1)
{
  return CRenderTargetBitmap::Release((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 424));
}
