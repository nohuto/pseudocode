/*
 * XREFs of NtQueryDriverEntryOrder
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryDriverEntryOrder(PULONG Ids, PULONG Count)
{
  NTSTATUS result; // eax

  result = 333;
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
