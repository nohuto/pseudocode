/*
 * XREFs of ZwSaveMergedKeys
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSaveMergedKeys(HANDLE HighPrecedenceKeyHandle, HANDLE LowPrecedenceKeyHandle, HANDLE FileHandle)
{
  NTSTATUS result; // eax

  result = 401;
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
