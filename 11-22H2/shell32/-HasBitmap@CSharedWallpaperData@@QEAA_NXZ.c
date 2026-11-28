/*
 * XREFs of ?HasBitmap@CSharedWallpaperData@@QEAA_NXZ @ 0x1800D67FC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSharedWallpaperData::HasBitmap(LPCRITICAL_SECTION lpCriticalSection)
{
  bool v2; // bl

  EnterCriticalSection(lpCriticalSection);
  v2 = lpCriticalSection[1].SpinCount != 0;
  LeaveCriticalSection(lpCriticalSection);
  return v2;
}
