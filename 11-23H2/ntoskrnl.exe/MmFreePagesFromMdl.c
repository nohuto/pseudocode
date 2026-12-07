/*
 * XREFs of MmFreePagesFromMdl
 * Callers:
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     MmAllocateNonCachedMemory
 *     MmFreeNonCachedMemory
 *     PopFreeHiberContext
 *     ResFwFreeContext
 *     sub_1403F4B30
 * Callees:
 *     MiFreePagesFromMdl
 */

void __stdcall MmFreePagesFromMdl(PMDL MemoryDescriptorList)
{
  MiFreePagesFromMdl((ULONG_PTR)MemoryDescriptorList, 0);
}
