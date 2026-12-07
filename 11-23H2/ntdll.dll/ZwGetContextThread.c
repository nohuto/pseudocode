/*
 * XREFs of ZwGetContextThread
 * Callers:
 *     PsspDumpThread
 *     RtlRemoteCall
 * Callees:
 *     <none>
 */

NTSTATUS ZwGetContextThread(HANDLE ThreadHandle, PCONTEXT ThreadContext)
{
  NTSTATUS result; // eax

  result = 249;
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
