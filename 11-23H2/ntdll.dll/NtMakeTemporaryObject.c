/*
 * XREFs of NtMakeTemporaryObject
 * Callers:
 *     LdrVerifyImageMatchesChecksumEx
 * Callees:
 *     <none>
 */

NTSTATUS NtMakeTemporaryObject(HANDLE Handle)
{
  NTSTATUS result; // eax

  result = STATUS_BUFFER_ALL_ZEROS;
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
