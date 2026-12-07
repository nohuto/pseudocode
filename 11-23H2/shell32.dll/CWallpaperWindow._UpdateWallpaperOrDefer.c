/*
 * XREFs of ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWallpaperWindow::_UpdateWallpaperOrDefer(HWND *this)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)this[5] + 40LL))(this[5]) )
  {
    return (unsigned int)CWallpaperWindow::_CaptureWallpaper(this, 255);
  }
  return v2;
}
