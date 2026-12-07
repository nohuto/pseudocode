/*
 * XREFs of MonitorDestroySimulatedMonitor
 * Callers:
 *     DxgkHandleForceProjectionMonitor
 *     MonitorDRTTest
 * Callees:
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorDestroySimulatedMonitor(
        PERESOURCE *this,
        unsigned int a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v4; // rdi
  __int64 v6; // rax
  PERESOURCE v7; // rax
  __int64 Blink; // rsi
  unsigned int v10; // ebx

  v4 = a2;
  v6 = WdLogNewEntry5_WdTrace(this);
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = this;
  if ( !this || (_DWORD)v4 == -1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
  }
  v7 = this[365];
  if ( !v7 || (Blink = (__int64)v7[1].SystemResourcesList.Blink) == 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3221225485LL;
  }
  v10 = MONITOR_MGR::_HandleRemoveSimulatedMonitor((MONITOR_MGR *)v7[1].SystemResourcesList.Blink, v4, a3);
  MONITOR_MGR::_LogMonitorPresentEvent(Blink, 1073741826, v4, v10, 0LL);
  return v10;
}
