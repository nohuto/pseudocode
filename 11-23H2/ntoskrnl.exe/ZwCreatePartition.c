/*
 * XREFs of ZwCreatePartition
 * Callers:
 *     ExpInitializeMemoryMirroring
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreatePartition(
        HANDLE ParentPartitionHandle,
        PHANDLE PartitionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
