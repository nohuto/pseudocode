/*
 * XREFs of ?GetWindow@CCompositionWallpaperWindow@@WKA@EAAPEAUHWND__@@XZ @ 0x180180430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CCompositionWallpaperWindow::GetWindow(__int64 a1)
{
  return CAnimatedWallpaperWindow::GetWindow((CAnimatedWallpaperWindow *)(a1 - 160));
}
