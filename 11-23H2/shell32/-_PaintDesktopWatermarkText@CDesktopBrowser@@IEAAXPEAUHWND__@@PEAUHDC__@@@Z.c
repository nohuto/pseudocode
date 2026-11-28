/*
 * XREFs of ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180149AB8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DoesDesktopHaveWatermarkText @ 0x180093D40 (DoesDesktopHaveWatermarkText.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A1B34 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800BC46C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180155520 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 */

void __fastcall CDesktopBrowser::_PaintDesktopWatermarkText(CDesktopBrowser *this, HWND a2, HDC a3)
{
  bool v6; // [rsp+30h] [rbp-138h]
  struct tagRECT v7; // [rsp+40h] [rbp-128h] BYREF

  if ( (unsigned int)DoesDesktopHaveWatermarkText()
    && !*((_BYTE *)this + 296)
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    if ( CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this, *((_DWORD *)this + 75), &v7) )
      CWallpaperRenderer::PaintDesktopWatermarkText(
        (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL),
        a2,
        a3,
        *((_DWORD *)this + 75),
        (HMONITOR *)this + 38,
        &v7,
        v6);
  }
}
