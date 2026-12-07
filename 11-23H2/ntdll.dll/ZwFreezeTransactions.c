/*
 * XREFs of ZwFreezeTransactions
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwFreezeTransactions(PLARGE_INTEGER FreezeTimeout, PLARGE_INTEGER ThawTimeout)
{
  NTSTATUS result; // eax

  result = 246;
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
