/*
 * XREFs of NtAddDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAddDriverEntry(PEFI_DRIVER_ENTRY DriverEntry, PULONG Id)
{
  NTSTATUS result; // eax

  result = 107;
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
