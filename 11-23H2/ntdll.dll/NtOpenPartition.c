/*
 * XREFs of NtOpenPartition
 * Callers:
 *     LdrpInitializeProcessHeap
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenPartition(PHANDLE PartitionHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = STATUS_GHOSTED;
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
