/*
 * XREFs of MonitorReleaseMonitorPendingEvent
 * Callers:
 *     ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_ReleaseMonitorPendingEvent@MONITOR_MGR@@SAXPEAU_MONITOR_PENDING_EVENT@@@Z
 */

__int64 __fastcall MonitorReleaseMonitorPendingEvent(PVOID P)
{
  *(_QWORD *)(WdLogNewEntry5_WdTrace(P) + 24) = P;
  if ( !P )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::_ReleaseMonitorPendingEvent(P);
  return 0LL;
}
