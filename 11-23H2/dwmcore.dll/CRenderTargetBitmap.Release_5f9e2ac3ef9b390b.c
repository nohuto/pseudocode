/*
 * XREFs of ?Release@CRenderTargetBitmap@@$4PPPPPPPM@LA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRenderTargetBitmap@@UEAAKXZ
 */

__int64 __fastcall CRenderTargetBitmap::Release(__int64 a1)
{
  return CRenderTargetBitmap::Release((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 176));
}
