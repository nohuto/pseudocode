/*
 * XREFs of GetDPIMETRICSForDpi
 * Callers:
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     ?GetTooltipDC@@YAPEAUHDC__@@PEAUtagTOOLTIPWND@@PEAUtagMONITOR@@@Z
 *     ?UpdateFrameControlMetricsSize@@YAFPEAUOEMBITMAPSET@@I@Z
 *     ?xxxCreateTooltip2@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDPIMetrics
 *     xxxDrawMenuItem
 *     xxxMNCompute
 * Callees:
 *     GetDPIMETRICSForDpiUnsafe
 */

struct HOBJ__ **__fastcall GetDPIMETRICSForDpi(int a1)
{
  struct HOBJ__ **result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  result = GetDPIMETRICSForDpiUnsafe(a1);
  if ( !result )
  {
    if ( (W32GetCurrentThreadDpiAwarenessContext(v3, v2, v4) & 0xF) != 0 )
    {
      return (struct HOBJ__ **)GetSessionDpiMetrics();
    }
    else
    {
      return (struct HOBJ__ **)Get96DpiMetrics();
    }
  }
  return result;
}
