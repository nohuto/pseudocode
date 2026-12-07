/*
 * XREFs of PopCoalescingNotify
 * Callers:
 *     PopPolicyWorkerThread
 * Callees:
 *     KeCancelTimer
 *     PopAcquirePolicyLock
 *     PopCoalescingSetTimer
 *     PopDiagTraceEventNoPayload
 *     PopEnsureCoalescingWorkerWillRun
 *     PopPrintEx
 *     PopReleasePolicyLock
 */

__int64 PopCoalescingNotify()
{
  PopAcquirePolicyLock();
  if ( (PopCoalescingState & 2) != 0 )
  {
    KeCancelTimer(&PopCoalescingTimer);
    PopCoalescingState |= 4u;
    PopEnsureCoalescingWorkerWillRun();
    PopPrintEx(3u, "PopCoalescing: FLUSH notification sent.\n");
    PopDiagTraceEventNoPayload(&POP_ETW_IO_COALESCING_FLUSH);
    PopCoalescingLastFlushTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopCoalescingSetTimer();
  }
  PopReleasePolicyLock();
  if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return 0LL;
}
