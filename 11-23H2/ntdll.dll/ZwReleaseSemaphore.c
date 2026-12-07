/*
 * XREFs of ZwReleaseSemaphore
 * Callers:
 *     RtlConvertExclusiveToShared
 *     RtlConvertSharedToExclusive
 *     RtlReleaseResource
 *     TppCallbackEpilog
 * Callees:
 *     <none>
 */

NTSTATUS ZwReleaseSemaphore(HANDLE SemaphoreHandle, LONG ReleaseCount, PLONG PreviousCount)
{
  NTSTATUS result; // eax

  result = 10;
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
