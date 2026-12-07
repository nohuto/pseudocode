/*
 * XREFs of ?_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z
 * Callers:
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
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
