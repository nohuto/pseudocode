/*
 * XREFs of ?GetWindow@CAnimatedWallpaperWindow@@UEAAPEAUHWND__@@XZ @ 0x1800ECDC0
 * Callers:
 *     ?GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ @ 0x180180410 (-GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ.c)
 *     ?GetWindow@CCompositionWallpaperWindow@@WKA@EAAPEAUHWND__@@XZ @ 0x180180430 (-GetWindow@CCompositionWallpaperWindow@@WKA@EAAPEAUHWND__@@XZ.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CAnimatedWallpaperWindow::GetWindow(CAnimatedWallpaperWindow *this)
{
  return (HWND)*((_QWORD *)this - 1);
}
