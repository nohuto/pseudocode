/*
 * XREFs of ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 * Callers:
 *     DxgkGetMonitorInternalInfo
 *     MonitorGetMonitorHandle
 * Callees:
 *     <none>
 */

struct HDXGMONITOR__ *__fastcall MONITOR_MGR::_GetMonitorHandle(struct DXGMONITOR *a1)
{
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
  }
  return a1;
}
