/*
 * XREFs of NtWaitForAlertByThreadId
 * Callers:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlDeleteTimerQueueEx
 *     RtlpRunOnceWaitForInit
 *     RtlpWaitOnAddressRemoveWaitBlock
 *     RtlpWaitOnAddressWithTimeout
 *     RtlpWaitOnCriticalSection
 *     RtlSleepConditionVariableCS
 *     RtlSleepConditionVariableSRW
 *     TppBarrierAdjust
 *     TppCancelTimer
 * Callees:
 *     <none>
 */

NTSTATUS NtWaitForAlertByThreadId(PVOID Address, PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  result = 480;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
