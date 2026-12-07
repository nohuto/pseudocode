/*
 * XREFs of CrmIsolatedPollingWorkerNpuUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorNpuUsageContextCleanup
 *     CrmStateMonitorResourceUsagePoll
 *     CrmStateMonitorResourceUsageQuery
 */

void __fastcall CrmIsolatedPollingWorkerNpuUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  char *v3; // rdi
  __int64 v5; // rcx
  _TP_TIMER *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v3 = Context + 32;
  DueTime.QuadPart = 0LL;
  v8 = CrmStateMonitorResourceUsageQuery((_QWORD *)Context + 4, 43, &v9);
  CempLockAcquireExclusive((__int64)Context);
  v5 = *((_QWORD *)Context + 3);
  if ( v5 )
  {
    CrmStateMonitorResourceUsagePoll(v5, &v8, &v9);
    v6 = (_TP_TIMER *)*((_QWORD *)Context + 2);
    DueTime.QuadPart = -100000000LL;
    TpSetTimer(v6, &DueTime, 0, 0x7D0u);
  }
  else
  {
    TpSetTimer(*((PTP_TIMER *)Context + 2), 0LL, 0, 0);
    CrmStateMonitorNpuUsageContextCleanup((__int64)v3);
    *(_OWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 2) = 0LL;
  }
  *((_DWORD *)Context + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
}
