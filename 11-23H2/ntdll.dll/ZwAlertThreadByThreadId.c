/*
 * XREFs of ZwAlertThreadByThreadId
 * Callers:
 *     RtlDeleteCriticalSection
 *     RtlInitializeResource
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpInitializeStaticCriticalSection
 *     RtlpTpTimerQueueRundown
 *     RtlpWaitOnAddressWakeEntireList
 *     RtlpWaitOnCriticalSection
 *     RtlpWakeByAddress
 *     RtlpWakeConditionVariable
 *     RtlpWakeSRWLock
 *     RtlRunOnceComplete
 *     RtlWakeAllConditionVariable
 *     TppIteWakeWaiters
 * Callees:
 *     <none>
 */

NTSTATUS ZwAlertThreadByThreadId(HANDLE ThreadId)
{
  NTSTATUS result; // eax

  result = 112;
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
