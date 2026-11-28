/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800A3A10
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800A38EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A6240 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x18055B054 (-NotifyImageRendered@CModifiedState@@QEAAXXZ.c)
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  HWND v8; // rdi
  CModifiedState *v9; // rcx
  COLORREF SysColor; // eax
  COLORREF v12; // ebx
  HBRUSH StockObject; // rax
  BOOL pfEnabled; // [rsp+40h] [rbp-158h] BYREF
  tagRECT rect; // [rsp+48h] [rbp-150h] BYREF
  struct tagRECT v16; // [rsp+60h] [rbp-138h] BYREF

  if ( !*((_BYTE *)this + 224)
    && CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72))
    && CDesktopBrowser::GetViewRectsMinusToolbar((CDesktopBrowser *)((char *)this - 72), *((_DWORD *)this + 57), &v16) )
  {
    v6 = *((_QWORD *)this + 45);
    v7 = *((_DWORD *)this + 57);
    v8 = (HWND)*((_QWORD *)this + 9);
    KillTimer(*(HWND *)(v6 + 8), 2uLL);
    CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(v6 + 48), a2, v8, a3, v7, (HMONITOR *)this + 29, &v16);
    pfEnabled = 0;
    if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
      SetTimer(*(HWND *)(v6 + 8), 2uLL, 0x1388u, 0LL);
    v9 = *(CModifiedState **)(v6 + 1064);
    if ( v9 )
      CModifiedState::NotifyImageRendered(v9);
  }
  else
  {
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v12 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v12);
  }
  return 0LL;
}
