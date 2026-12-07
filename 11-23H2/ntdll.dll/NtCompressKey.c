/*
 * XREFs of NtCompressKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtCompressKey(HANDLE KeyHandle)
{
  NTSTATUS result; // eax

  result = 161;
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
