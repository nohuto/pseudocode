/*
 * XREFs of ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z
 * Callers:
 *     ?CaptureWindow@CAnimatedWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z
 * Callees:
 *     ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z
 *     ?_CaptureWindow@CWallpaperWindow@@IEAAJPEAUIAnimatedWallpaper@@@Z
 */

__int64 __fastcall CWallpaperWindow::CaptureWindow(CWallpaperWindow *this, struct IAnimatedWallpaper *a2, char a3)
{
  CWallpaperWindow *v3; // rcx

  v3 = (CWallpaperWindow *)((char *)this - 16);
  if ( a2 )
  {
    return CWallpaperWindow::_CaptureWindow(v3, a2);
  }
  else
  {
    return CWallpaperWindow::_CaptureWallpaper((HWND *)v3, a3);
  }
}
