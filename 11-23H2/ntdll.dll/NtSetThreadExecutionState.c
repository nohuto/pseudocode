/*
 * XREFs of NtSetThreadExecutionState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtSetThreadExecutionState(EXECUTION_STATE NewFlags, EXECUTION_STATE *PreviousFlags)
{
  NTSTATUS result; // eax

  result = 444;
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
