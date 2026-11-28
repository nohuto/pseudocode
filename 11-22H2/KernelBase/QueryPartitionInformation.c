/*
 * XREFs of QueryPartitionInformation @ 0x180177900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl QueryPartitionInformation(
        HANDLE Partition,
        WIN32_MEMORY_PARTITION_INFORMATION_CLASS PartitionInformationClass,
        PVOID PartitionInformation,
        ULONG PartitionInformationLength)
{
  int v5; // eax
  PARTITION_INFORMATION_CLASS v6; // r8d

  if ( PartitionInformationClass )
  {
    if ( PartitionInformationClass != MemoryPartitionDedicatedMemoryInfo )
    {
      v5 = -1073741821;
LABEL_7:
      sub_18002BF60(v5);
      return 0;
    }
    v6 = SystemMemoryPartitionDedicatedMemoryInformation;
  }
  else
  {
    v6 = SystemMemoryPartitionInformation;
  }
  v5 = NtManagePartition(Partition, 0LL, v6, PartitionInformation, PartitionInformationLength);
  if ( v5 < 0 )
    goto LABEL_7;
  return 1;
}
