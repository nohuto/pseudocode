/*
 * XREFs of ?QueueSignal@DXGPROTECTEDSESSION@@QEAAJXZ
 * Callers:
 *     ?SetSessionStatus@DXGPROTECTEDSESSION@@QEAAJW4_DXGK_PROTECTED_SESSION_STATUS@@@Z
 * Callees:
 *     ?AddReference@DXGPROTECTEDSESSION@@QEAAJ_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROTECTEDSESSION::QueueSignal(_EX_RUNDOWN_REF *this)
{
  _EX_RUNDOWN_REF *v1; // rdi
  _IO_WORKITEM *WorkItem; // rsi

  v1 = this + 17;
  if ( ExAcquireRundownProtection(this + 17) )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(this[2].Count + 16) + 216LL));
    if ( !WorkItem )
    {
      WdLogSingleEntry1(6LL, 1213LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Can't allocate memory to hold IO work item.",
        1213LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ExReleaseRundownProtection(v1);
      return 3221225495LL;
    }
    WdLogSingleEntry1(4LL, 1218LL);
    DXGPROTECTEDSESSION::AddReference((DXGPROTECTEDSESSION *)this, 0);
    IoQueueWorkItemEx(
      WorkItem,
      (PIO_WORKITEM_ROUTINE_EX)DXGPROTECTEDSESSION::SignalFenceWorkItemRoutine,
      DelayedWorkQueue,
      this);
  }
  else
  {
    LOBYTE(this[18].Count) = 1;
  }
  return 0LL;
}
