/*
 * XREFs of ?Release@CStereoRenderTargetBitmap@@$4PPPPPPPM@MI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDxHandleYUVBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CStereoRenderTargetBitmap::Release(__int64 a1)
{
  return CDxHandleYUVBitmapRealization::Release((volatile signed __int32 *)(a1 - *(int *)(a1 - 4) - 200));
}
