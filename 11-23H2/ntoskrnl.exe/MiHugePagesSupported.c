/*
 * XREFs of MiHugePagesSupported
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemoryPrepare
 *     MiHotAddPartitionMemory
 *     MiInitializeCreateSectionPacket
 *     MmManagePartitionMoveMemory
 * Callees:
 *     <none>
 */

unsigned __int64 MiHugePagesSupported()
{
  return ((unsigned __int64)KeFeatureBits >> 37) & 1;
}
