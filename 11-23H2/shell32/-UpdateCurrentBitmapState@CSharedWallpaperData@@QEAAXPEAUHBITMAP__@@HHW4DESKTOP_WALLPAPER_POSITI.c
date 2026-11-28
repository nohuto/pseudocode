/*
 * XREFs of ?UpdateCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAUHBITMAP__@@HHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800DD2DC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180155634 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     <none>
 */

void __fastcall CSharedWallpaperData::UpdateCurrentBitmapState(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  *(_DWORD *)(a1 + 68) = a5;
  *(_QWORD *)(a1 + 72) = a2;
  *(_DWORD *)(a1 + 60) = a3;
  *(_DWORD *)(a1 + 64) = a4;
  LeaveCriticalSection((LPCRITICAL_SECTION)a1);
}
