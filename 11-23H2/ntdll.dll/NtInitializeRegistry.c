/*
 * XREFs of NtInitializeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtInitializeRegistry(USHORT BootCondition)
{
  NTSTATUS result; // eax

  result = STATUS_SOME_NOT_MAPPED;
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
