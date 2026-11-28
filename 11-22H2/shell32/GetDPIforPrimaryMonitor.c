/*
 * XREFs of GetDPIforPrimaryMonitor @ 0x180119F64
 * Callers:
 *     GetSpotlightFlyoutPosition @ 0x18011A12C (GetSpotlightFlyoutPosition.c)
 *     GetSpotlightFlyoutPosition_0 @ 0x18012AAFC (GetSpotlightFlyoutPosition_0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v0, &pt);
  if ( ScaleFactorForMonitor >= 0 )
    return (unsigned int)pt.x;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x39,
    (int)"shell\\inc\\DesktopSpotlightCommon.h",
    (const char *)(unsigned int)ScaleFactorForMonitor);
  return 1LL;
}
