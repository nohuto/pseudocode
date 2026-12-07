/*
 * XREFs of MonitorUnregisterMonitorEventCallback
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 * Callees:
 *     ?_RemoveMonitorEventHandler@MONITOR_MGR@@QEAAJPEAUHDXGMONITOREVENT__@@@Z
 */

__int64 __fastcall MonitorUnregisterMonitorEventCallback(__int64 a1, struct HDXGMONITOREVENT__ ***a2)
{
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 112) )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(a1 + 16));
    return 3221225485LL;
  }
  return MONITOR_MGR::_RemoveMonitorEventHandler(*(MONITOR_MGR **)(a1 + 112), a2);
}
