/*
 * XREFs of CrmStateMonitorResourceUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorResourceUsagePoll
 */

void __fastcall CrmStateMonitorResourceUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        __int64 Context,
        PTP_TIMER Timer)
{
  _TP_TIMER *v4; // rcx
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  DueTime.QuadPart = 0LL;
  CrmStateMonitorResourceUsagePoll(Context, 0LL, 0LL);
  CempLockAcquireExclusive(Context + 8);
  if ( TpIsTimerSet(*(PTP_TIMER *)(Context + 88)) )
  {
    v4 = *(_TP_TIMER **)(Context + 88);
    DueTime.QuadPart = -100000000LL;
    TpSetTimer(v4, &DueTime, 0, 0x7D0u);
  }
  *(_DWORD *)(Context + 16) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(Context + 8));
}
