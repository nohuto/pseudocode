/*
 * XREFs of NtIsProcessInJob
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtIsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle)
{
  NTSTATUS result; // eax

  result = 79;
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
