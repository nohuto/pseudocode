/*
 * XREFs of NtQueryAuxiliaryCounterFrequency
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryAuxiliaryCounterFrequency(PULONG64 AuxiliaryCounterFrequency)
{
  NTSTATUS result; // eax

  result = 327;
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
