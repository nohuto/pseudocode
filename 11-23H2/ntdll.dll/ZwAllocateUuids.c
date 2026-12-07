/*
 * XREFs of ZwAllocateUuids
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAllocateUuids(PULARGE_INTEGER Time, PULONG Range, PULONG Sequence, PCHAR Seed)
{
  NTSTATUS result; // eax

  result = 117;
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
