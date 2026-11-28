/*
 * XREFs of ?v_CaptureWallpaper@CWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z @ 0x18015F4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::v_CaptureWallpaper(CWallpaperWindow *this, struct tagSIZE *a2)
{
  if ( *((_DWORD *)this + 12) == 2 )
    *((_DWORD *)this + 12) = 0;
  InvalidateRect(*((HWND *)this + 1), 0LL, 1);
  UpdateWindow(*((HWND *)this + 1));
  return 0LL;
}
