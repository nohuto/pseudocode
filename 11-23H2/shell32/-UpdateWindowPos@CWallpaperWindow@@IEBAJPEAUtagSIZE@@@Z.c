/*
 * XREFs of ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z @ 0x18015E928
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18015DBC0 (-CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z @ 0x18015EA00 (-_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CWallpaperWindow::UpdateWindowPos(HWND *this, struct tagSIZE *a2)
{
  int SystemMetrics; // r14d
  int v5; // r15d
  int cy; // eax
  unsigned int v7; // ebx
  struct tagSIZE v9; // [rsp+60h] [rbp+8h]

  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v9.cx = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = 0;
  v9.cy = cy;
  if ( a2 )
    *a2 = v9;
  if ( !SetWindowPos(this[1], 0LL, SystemMetrics, v5, v9.cx, cy, 0x214u) )
    return (unsigned int)ResultFromKnownLastError();
  return v7;
}
