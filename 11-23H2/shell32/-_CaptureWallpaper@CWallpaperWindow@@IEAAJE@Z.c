/*
 * XREFs of ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z @ 0x18015EA00
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005A820 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18006D220 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1801DAF58 (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z @ 0x18015E928 (-UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B7B0 (McTemplateU0q_EtwEventWriteTransfer.c)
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
    McTemplateU0q_EtwEventWriteTransfer(v4, &Shell32_CWallpaperWindow_CaptureWallpaper_Info, (unsigned int)updated);
  return (unsigned int)updated;
}
