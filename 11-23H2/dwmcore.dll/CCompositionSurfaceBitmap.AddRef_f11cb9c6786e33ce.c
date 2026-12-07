/*
 * XREFs of ?AddRef@CCompositionSurfaceBitmap@@WGA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDxHandleBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CCompositionSurfaceBitmap::AddRef(__int64 a1)
{
  return CDxHandleBitmapRealization::AddRef((CDxHandleBitmapRealization *)(a1 - 96));
}
