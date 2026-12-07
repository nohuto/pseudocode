/*
 * XREFs of ?AddRef@CGDIBitmapRealization@@$4PPPPPPPM@BMI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDxHandleBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CGDIBitmapRealization::AddRef(__int64 a1)
{
  return CDxHandleBitmapRealization::AddRef((CDxHandleBitmapRealization *)(a1 - *(int *)(a1 - 4) - 456));
}
