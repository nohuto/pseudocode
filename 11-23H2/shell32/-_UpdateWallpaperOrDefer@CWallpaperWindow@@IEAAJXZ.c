/*
 * XREFs of ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1801DAF58
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005A820 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z @ 0x18015EA00 (-_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperWindow::_UpdateWallpaperOrDefer(HWND *this)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)this[5] + 40LL))(this[5]) )
    return (unsigned int)CWallpaperWindow::_CaptureWallpaper(this, 255);
  return v2;
}
