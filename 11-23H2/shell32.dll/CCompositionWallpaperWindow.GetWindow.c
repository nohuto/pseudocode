/*
 * XREFs of ?GetWindow@CCompositionWallpaperWindow@@WKA@EAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CAnimatedWallpaperWindow@@UEAAPEAUHWND__@@XZ
 */

HWND __fastcall CCompositionWallpaperWindow::GetWindow(__int64 a1)
{
  return CAnimatedWallpaperWindow::GetWindow((CAnimatedWallpaperWindow *)(a1 - 160));
}
