/*
 * XREFs of NtTerminateEnclave
 * Callers:
 *     LdrInitializeEnclave
 *     LdrpDeleteEnclave
 * Callees:
 *     <none>
 */

NTSTATUS NtTerminateEnclave(PVOID BaseAddress, ULONG Flags)
{
  NTSTATUS result; // eax

  result = 462;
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
