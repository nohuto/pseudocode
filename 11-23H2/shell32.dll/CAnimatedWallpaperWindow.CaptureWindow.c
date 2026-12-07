/*
 * XREFs of ?CaptureWindow@CAnimatedWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z
 */

__int64 __fastcall CAnimatedWallpaperWindow::CaptureWindow(__int64 a1, struct IAnimatedWallpaper *a2, char a3)
{
  return CWallpaperWindow::CaptureWindow((CWallpaperWindow *)(a1 - 40), a2, a3);
}
