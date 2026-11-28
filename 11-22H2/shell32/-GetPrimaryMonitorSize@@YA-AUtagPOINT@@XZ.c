/*
 * XREFs of ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x18011A070
 * Callers:
 *     GetSpotlightFlyoutPosition @ 0x18011A12C (GetSpotlightFlyoutPosition.c)
 *     GetSpotlightFlyoutPosition_0 @ 0x18012AAFC (GetSpotlightFlyoutPosition_0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

POINT GetPrimaryMonitorSize(void)
{
  HMONITOR v0; // rax
  int SystemMetrics; // eax
  POINT pt; // [rsp+20h] [rbp-98h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-88h] BYREF

  v0 = MonitorFromPoint(0LL, 1u);
  mi.cbSize = 104;
  if ( GetMonitorInfoW(v0, &mi) )
  {
    pt.x = mi.rcMonitor.right - mi.rcMonitor.left;
    SystemMetrics = mi.rcMonitor.bottom - mi.rcMonitor.top;
  }
  else
  {
    pt.x = GetSystemMetrics(0);
    SystemMetrics = GetSystemMetrics(1);
  }
  pt.y = SystemMetrics;
  return pt;
}
