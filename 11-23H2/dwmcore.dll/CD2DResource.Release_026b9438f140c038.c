/*
 * XREFs of ?Release@CD2DResource@@$4PPPPPPPM@GI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDxHandleYUVBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CD2DResource::Release(__int64 a1)
{
  return CDxHandleYUVBitmapRealization::Release((volatile signed __int32 *)(a1 - *(int *)(a1 - 4) - 104));
}
