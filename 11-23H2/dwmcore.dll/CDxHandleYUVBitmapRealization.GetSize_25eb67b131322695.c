/*
 * XREFs of ?GetSize@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CDxHandleYUVBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 */

struct D2D_SIZE_U __fastcall CDxHandleYUVBitmapRealization::GetSize(__int64 a1, _QWORD *a2)
{
  return CDxHandleYUVBitmapRealization::GetSize((CDxHandleYUVBitmapRealization *)(a1 - *(int *)(a1 - 4)), a2);
}
