/*
 * XREFs of NtAllocateReserveObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAllocateReserveObject(
        PHANDLE MemoryReserveHandle,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        MEMORY_RESERVE_TYPE Type)
{
  NTSTATUS result; // eax

  result = 114;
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
