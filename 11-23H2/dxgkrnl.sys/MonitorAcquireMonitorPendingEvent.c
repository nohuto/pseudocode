/*
 * XREFs of MonitorAcquireMonitorPendingEvent
 * Callers:
 *     ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_AcquireMonitorPendingEvent@MONITOR_MGR@@QEAAPEAU_MONITOR_PENDING_EVENT@@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorAcquireMonitorPendingEvent(DXGADAPTER *this, struct _MONITOR_PENDING_EVENT **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  MONITOR_MGR *v7; // rcx
  struct _MONITOR_PENDING_EVENT *v8; // rax

  v4 = 0;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( !this || !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
  }
  v5 = *((_QWORD *)this + 365);
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3221225659LL;
  }
  v7 = *(MONITOR_MGR **)(v5 + 112);
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3221225485LL;
  }
  v8 = MONITOR_MGR::_AcquireMonitorPendingEvent(v7);
  *a2 = v8;
  if ( !v8 )
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
