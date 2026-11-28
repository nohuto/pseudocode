/*
 * XREFs of ?BitBltToScreen@CSharedWallpaperData@@QEAAXPEAUHDC__@@AEBUtagRECT@@1@Z @ 0x1800CE9C0
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x1800CEA2C (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 */

void __fastcall CSharedWallpaperData::BitBltToScreen(
        _RTL_CRITICAL_SECTION *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  HBITMAP SpinCount; // rcx

  EnterCriticalSection(this);
  SpinCount = (HBITMAP)this[1].SpinCount;
  if ( SpinCount )
    CWallpaperRenderer::s_BitBltToScreen(SpinCount, a2, a3, a4);
  LeaveCriticalSection(this);
}
