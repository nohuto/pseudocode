/*
 * XREFs of ZwContinue
 * Callers:
 *     LdrInitializeThunk
 *     RtlRestoreContext
 * Callees:
 *     <none>
 */

NTSTATUS ZwContinue(PCONTEXT ContextRecord, BOOLEAN TestAlert)
{
  NTSTATUS result; // eax

  result = 67;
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
