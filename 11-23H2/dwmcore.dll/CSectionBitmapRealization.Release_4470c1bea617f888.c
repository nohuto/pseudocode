/*
 * XREFs of ?Release@CSectionBitmapRealization@@$4PPPPPPPM@BKA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDxHandleYUVBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CSectionBitmapRealization::Release(__int64 a1)
{
  return CDxHandleYUVBitmapRealization::Release((volatile signed __int32 *)(a1 - *(int *)(a1 - 4) - 416));
}
