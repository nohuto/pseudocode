/*
 * XREFs of ?GetDXGIResource@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EAAJPEAPEAUIDXGIResource@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDXGIResource@CDxHandleYUVBitmapRealization@@UEAAJPEAPEAUIDXGIResource@@PEAI@Z
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::GetDXGIResource(
        __int64 a1,
        struct IDXGIResource **a2,
        unsigned int *a3)
{
  return CDxHandleYUVBitmapRealization::GetDXGIResource((CD3DTexture **)(a1 - *(int *)(a1 - 4)), a2, a3);
}
