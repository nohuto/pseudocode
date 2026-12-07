/*
 * XREFs of MonitorCancelSkippedDepartures
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ?_CancelSkippedDepartures@MONITOR_MGR@@QEAAJI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorCancelSkippedDepartures(PERESOURCE *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  PERESOURCE v5; // rax
  MONITOR_MGR *Blink; // rcx

  v2 = a2;
  v4 = WdLogNewEntry5_WdTrace(this);
  *(_QWORD *)(v4 + 24) = v2;
  *(_QWORD *)(v4 + 32) = this;
  if ( this && (_DWORD)v2 != -1 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
    {
      WdLogSingleEntry0(1LL);
    }
    v5 = this[365];
    if ( v5 )
    {
      Blink = (MONITOR_MGR *)v5[1].SystemResourcesList.Blink;
      if ( Blink )
      {
        return MONITOR_MGR::_CancelSkippedDepartures(Blink, v2);
      }
    }
    WdLogSingleEntry1(2LL, (__int64)this);
  }
  return 3221225485LL;
}
