/*
 * XREFs of NtFreezeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtFreezeRegistry(ULONG TimeOutInSeconds)
{
  NTSTATUS result; // eax

  result = 245;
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
