/*
 * XREFs of ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x180055A40
 * Callers:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800563D8 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180055B10 (-_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x180055BD8 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperWindow::s_CreateInstance(
        HWND a1,
        __int64 a2,
        __int64 a3,
        HMENU a4,
        struct IZOrderManager *a5,
        struct IAnimatedWallpaperHost *a6,
        struct IWallpaper **a7)
{
  CWallpaperWindow *v8; // rax
  unsigned int v9; // r9d
  CWallpaperWindow *v10; // rbx
  int WorkerWindow; // edi
  HMENU v13; // [rsp+20h] [rbp-18h]

  *a7 = 0LL;
  v8 = (CWallpaperWindow *)operator new(0x38uLL);
  if ( v8 )
    v10 = CWallpaperWindow::CWallpaperWindow(v8, a5, a6);
  else
    v10 = 0LL;
  if ( v10 )
  {
    WorkerWindow = CWallpaperWindow::_CreateWorkerWindow(v10, a1, 0x80000A0u, v9, v13);
    if ( WorkerWindow >= 0 )
      WorkerWindow = (**((__int64 (__fastcall ***)(__int64, GUID *, struct IWallpaper **))v10 + 2))(
                       (__int64)v10 + 16,
                       &GUID_f6d69783_dc82_47e3_b565_07729a6bfe3b,
                       a7);
    (*(void (__fastcall **)(CWallpaperWindow *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)WorkerWindow;
}
