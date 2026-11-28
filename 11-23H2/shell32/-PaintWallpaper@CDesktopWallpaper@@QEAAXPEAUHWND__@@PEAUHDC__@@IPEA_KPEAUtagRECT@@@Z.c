/*
 * XREFs of ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x18015A7C8
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180069550 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180155980 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 *     ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x1801DAD08 (-NotifyImageRendered@CModifiedState@@QEAAXXZ.c)
 */

void __fastcall CDesktopWallpaper::PaintWallpaper(
        HWND *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        struct tagRECT *a6)
{
  CModifiedState *v10; // rcx
  BOOL pfEnabled; // [rsp+30h] [rbp-48h] BYREF

  KillTimer(this[1], 2uLL);
  CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(this + 6), a2, a3, a4, a5, a6);
  pfEnabled = 0;
  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
    SetTimer(this[1], 2uLL, 0x1388u, 0LL);
  v10 = (CModifiedState *)this[133];
  if ( v10 )
    CModifiedState::NotifyImageRendered(v10);
}
