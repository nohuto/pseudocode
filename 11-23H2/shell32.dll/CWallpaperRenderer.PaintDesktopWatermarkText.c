/*
 * XREFs of ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 * Callees:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z
 *     ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z
 *     __security_check_cookie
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
    {
      CWallpaperRenderer::_PaintDesktopWatermarkText(this, i, a3, (__int64)v12, &a6[i], 1);
    }
    ++i;
  }
  CWallpaperRenderer::_RestoreWindowPaintDC(v10, a3, &v15, &v14, v13);
}
