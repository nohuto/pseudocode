/*
 * XREFs of ?Render@CVirtualMonitorCaptureRenderTarget@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Render@CVirtualMonitorCaptureRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 */

__int64 __fastcall CVirtualMonitorCaptureRenderTarget::Render(
        __int64 a1,
        struct CDrawingContext *a2,
        char a3,
        bool *a4)
{
  return CVirtualMonitorCaptureRenderTarget::Render((LARGE_INTEGER *)(a1 - *(int *)(a1 - 4)), a2, a3, a4);
}
