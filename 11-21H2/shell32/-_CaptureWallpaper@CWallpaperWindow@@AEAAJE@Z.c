/*
 * XREFs of ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x180053DAC
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180053B70 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x180053D90 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x180564DBC (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CWallpaperWindow::_CaptureWallpaper(CWallpaperWindow *this, char a2)
{
  int SystemMetrics; // edi
  int v5; // ebx
  int cy; // eax
  HWND v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  int Error; // ebx
  int v12[2]; // [rsp+40h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v12[0] = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = (HWND)*((_QWORD *)this + 1);
  v12[1] = cy;
  if ( SetWindowPos(v7, 0LL, SystemMetrics, v5, v12[0], cy, 0x214u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    LOBYTE(v8) = a2;
    Error = (*(__int64 (__fastcall **)(CWallpaperWindow *, int *, __int64))(*(_QWORD *)this + 32LL))(this, v12, v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v9, &Shell32_CWallpaperWindow_CaptureWallpaper_Info, (unsigned int)Error);
  return (unsigned int)Error;
}
