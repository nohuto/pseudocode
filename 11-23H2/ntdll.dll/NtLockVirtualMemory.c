/*
 * XREFs of NtLockVirtualMemory
 * Callers:
 *     RtlExtendMemoryZone
 *     RtlLockCurrentThread
 *     RtlLockMemoryZone
 *     RtlpLockStack
 *     RtlpModuleEnumeratorCallback
 * Callees:
 *     <none>
 */

NTSTATUS NtLockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  NTSTATUS result; // eax

  result = STATUS_CACHE_PAGE_LOCKED;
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
