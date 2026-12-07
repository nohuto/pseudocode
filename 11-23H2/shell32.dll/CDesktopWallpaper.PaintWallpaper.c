/*
 * XREFs of ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 * Callees:
 *     ?NotifyImageRendered@CModifiedState@@QEAAXXZ
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopWallpaper::PaintWallpaper(
        HWND *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        struct tagRECT *a6)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  CModifiedState *v13; // rcx
  BOOL pfEnabled; // [rsp+30h] [rbp-48h] BYREF

  KillTimer(this[1], 2uLL);
  CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(this + 6), a2, a3, a4, a5, a6);
  pfEnabled = 0;
  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
  {
    SetTimer(this[1], 2uLL, 0x1388u, 0LL);
  }
  v13 = (CModifiedState *)this[133];
  if ( v13 )
  {
    CModifiedState::NotifyImageRendered(v13, v10, v11, v12);
  }
}
