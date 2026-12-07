/*
 * XREFs of ?Render@COffScreenRenderTarget@@$4PPPPPPPM@BAA@EAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Render@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 */

__int64 __fastcall COffScreenRenderTarget::Render(__int64 a1, struct CDrawingContext *a2, __int64 a3, bool *a4)
{
  return COffScreenRenderTarget::Render((LARGE_INTEGER *)(a1 - *(int *)(a1 - 4) - 256), a2, a3, a4);
}
