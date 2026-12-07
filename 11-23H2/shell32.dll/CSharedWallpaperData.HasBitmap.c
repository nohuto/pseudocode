/*
 * XREFs of ?HasBitmap@CSharedWallpaperData@@QEAA_NXZ
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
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
