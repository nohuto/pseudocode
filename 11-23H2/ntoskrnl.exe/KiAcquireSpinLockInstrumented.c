/*
 * XREFs of KiAcquireSpinLockInstrumented
 * Callers:
 *     IopCancelIrpsInFileObjectList
 *     IopCompleteRequest
 *     IopDequeueIrpFromThread
 *     IopfCompleteRequest
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KiCallInterruptServiceRoutine
 *     KiExecuteAllDpcs
 *     KiInsertQueueDpc
 *     KxAcquireSpinLock
 *     PsGetThreadProperty
 * Callees:
 *     KxWaitForSpinLockAndAcquire
 *     PerfLogSpinLockAcquire
 */

char __fastcall KiAcquireSpinLockInstrumented(volatile signed __int32 *a1)
{
  unsigned __int64 v1; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  int InterruptCount; // ebp
  int v4; // r14d
  int v5; // r9d
  char v7; // si
  __int64 v8; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&retaddr;
  CurrentPrcb = KeGetCurrentPrcb();
  InterruptCount = 0;
  v4 = 0;
  v5 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    v7 = 1;
    v1 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v4 = v1;
  }
  else
  {
    v7 = 0;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  if ( _interlockedbittestandset64(a1, 0LL) )
  {
    LODWORD(v1) = KxWaitForSpinLockAndAcquire(a1);
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    v5 = v1;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v1;
  }
  if ( v7 )
  {
    v8 = __rdtsc();
    LOBYTE(v1) = PerfLogSpinLockAcquire((__int64)a1, v8, v8 - v4, v5, InterruptCount, 0);
  }
  return v1;
}
