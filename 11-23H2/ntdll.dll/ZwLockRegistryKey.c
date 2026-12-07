/*
 * XREFs of ZwLockRegistryKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwLockRegistryKey(HANDLE KeyHandle)
{
  NTSTATUS result; // eax

  result = STATUS_PAGE_FAULT_PAGING_FILE;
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
