/*
 * XREFs of NtCompactKeys
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtCompactKeys(ULONG Count, HANDLE KeyArray[])
{
  NTSTATUS result; // eax

  result = 156;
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
