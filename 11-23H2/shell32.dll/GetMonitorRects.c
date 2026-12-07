/*
 * XREFs of ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetMonitorRects(HMONITOR a1, struct tagRECT *a2, int a3)
{
  RECT *p_rcWork; // rdx
  int yBottom; // ebx
  int SystemMetrics; // eax
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  mi.cbSize = 40;
  if ( a1 && GetMonitorInfoW(a1, &mi) )
  {
    if ( a2 )
    {
      p_rcWork = &mi.rcWork;
      if ( !a3 )
      {
        p_rcWork = &mi.rcMonitor;
      }
      CopyRect(a2, p_rcWork);
    }
    return 1LL;
  }
  else
  {
    if ( a2 )
    {
      yBottom = GetSystemMetrics(1);
      SystemMetrics = GetSystemMetrics(0);
      SetRect(a2, 0, 0, SystemMetrics, yBottom);
    }
    return 0LL;
  }
}
