/*
 * XREFs of ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180154D10
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180149268 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800B6410 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180155BFC (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 *     ?_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z @ 0x180155D48 (-_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z.c)
 *     ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z @ 0x180155DBC (-_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z.c)
 */

void __fastcall CWallpaperRenderer::PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        const struct tagRECT *a6)
{
  CWallpaperRenderer *v10; // rcx
  unsigned int i; // ebx
  HMONITOR v12; // r14
  unsigned int v13; // [rsp+30h] [rbp-50h] BYREF
  struct tagPOINT v14; // [rsp+38h] [rbp-48h] BYREF
  struct tagPOINT v15; // [rsp+40h] [rbp-40h] BYREF
  tagRECT rect; // [rsp+48h] [rbp-38h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-18h] BYREF

  CWallpaperRenderer::_SetupWindowPaintDC(this, a2, a3, &v15, &v14, &v13);
  GetClipBox(a3, &rect);
  for ( i = 0; i < a4; ++a5 )
  {
    v12 = *a5;
    if ( (unsigned int)GetMonitorRects(*a5, &rcSrc1, 0) && IntersectRect(&rcDst, &rcSrc1, &rect) )
      CWallpaperRenderer::_PaintDesktopWatermarkText(this, i, a3, v12, &a6[i], 1);
    ++i;
  }
  CWallpaperRenderer::_RestoreWindowPaintDC(v10, a3, &v15, &v14, v13);
}
