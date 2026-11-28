/*
 * XREFs of ?AddRef@CCompositionWallpaperWindow@@WLA@EAAKXZ @ 0x180180310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionWallpaperWindow::AddRef(__int64 a1)
{
  return CWallpaperWindow::AddRef((CWallpaperWindow *)(a1 - 176));
}
