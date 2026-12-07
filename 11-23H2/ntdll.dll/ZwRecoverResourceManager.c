/*
 * XREFs of ZwRecoverResourceManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwRecoverResourceManager(HANDLE ResourceManagerHandle)
{
  NTSTATUS result; // eax

  result = 375;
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
