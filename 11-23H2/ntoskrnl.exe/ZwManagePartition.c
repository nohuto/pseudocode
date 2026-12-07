/*
 * XREFs of ZwManagePartition
 * Callers:
 *     ExpAddNonMirroredRanges
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwManagePartition(
        HANDLE TargetHandle,
        HANDLE SourceHandle,
        PARTITION_INFORMATION_CLASS PartitionInformationClass,
        PVOID PartitionInformation,
        ULONG PartitionInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
