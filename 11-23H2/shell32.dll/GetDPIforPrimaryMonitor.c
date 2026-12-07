/*
 * XREFs of GetDPIforPrimaryMonitor
 * Callers:
 *     GetSpotlightFlyoutPosition
 *     GetSpotlightFlyoutPosition_0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 GetDPIforPrimaryMonitor()
{
  HMONITOR v0; // rax
  int ScaleFactorForMonitor; // eax
  POINT pt; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pt.y = 0;
  v0 = MonitorFromPoint(0LL, 1u);
  pt.x = 0;
  ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)v0, (__int64)&pt);
  if ( ScaleFactorForMonitor >= 0 )
  {
    return (unsigned int)pt.x;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    53LL,
    (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
    (const char *)(unsigned int)ScaleFactorForMonitor);
  return 1LL;
}
