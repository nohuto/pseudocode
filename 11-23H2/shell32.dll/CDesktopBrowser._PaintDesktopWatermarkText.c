/*
 * XREFs of ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     __security_check_cookie
 *     DoesDesktopHaveWatermarkText
 */

void __fastcall CDesktopBrowser::_PaintDesktopWatermarkText(CDesktopBrowser *this, HWND a2, HDC a3, int *a4)
{
  struct tagRECT v7; // [rsp+40h] [rbp-128h] BYREF

  if ( (unsigned int)DoesDesktopHaveWatermarkText((__int64)this, (__int64)a2, (__int64)a3, a4)
    && !*((_BYTE *)this + 296)
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    if ( CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this, *((_DWORD *)this + 75), &v7) )
    {
      CWallpaperRenderer::PaintDesktopWatermarkText(
        (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL),
        a2,
        a3,
        *((_DWORD *)this + 75),
        (HMONITOR *)this + 38,
        &v7);
    }
  }
}
