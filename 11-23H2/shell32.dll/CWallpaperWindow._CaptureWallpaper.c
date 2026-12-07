/*
 * XREFs of ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z
 * Callers:
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CWallpaperWindow::_CaptureWallpaper(HWND *this, char a2)
{
  __int64 v4; // rcx
  int updated; // ebx
  __int64 v6; // r8
  struct tagSIZE v8; // [rsp+20h] [rbp-18h] BYREF

  updated = CWallpaperWindow::UpdateWindowPos(this, &v8);
  if ( updated >= 0 )
  {
    LOBYTE(v6) = a2;
    updated = (*((__int64 (__fastcall **)(HWND *, struct tagSIZE *, __int64))*this + 4))(this, &v8, v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v4, &Shell32_CWallpaperWindow_CaptureWallpaper_Info, (unsigned int)updated);
  }
  return (unsigned int)updated;
}
