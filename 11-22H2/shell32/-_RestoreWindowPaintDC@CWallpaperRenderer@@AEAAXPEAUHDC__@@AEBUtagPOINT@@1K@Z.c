/*
 * XREFs of ?_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z @ 0x180155D48
 * Callers:
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180154D10 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180155170 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 * Callees:
 *     <none>
 */

void __fastcall CWallpaperRenderer::_RestoreWindowPaintDC(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        DWORD l)
{
  if ( l != -1 && (l & 1) != 0 )
  {
    SetViewportOrgEx(a2, a3->x, a3->y, 0LL);
    SetLayout(a2, l);
  }
  SetWindowOrgEx(a2, a4->x, a4->y, 0LL);
}
