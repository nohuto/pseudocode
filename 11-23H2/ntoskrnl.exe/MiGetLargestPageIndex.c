/*
 * XREFs of MiGetLargestPageIndex
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiFindLargePageMemory
 *     MiQueryMemoryPhysicalContiguity
 *     MmBuildLargePages
 *     MmManagePartitionCreateLargePages
 * Callees:
 *     <none>
 */

_BOOL8 MiGetLargestPageIndex()
{
  return (KeFeatureBits & 0x2000000000LL) == 0;
}
