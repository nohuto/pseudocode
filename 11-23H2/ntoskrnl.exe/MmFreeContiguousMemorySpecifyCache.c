/*
 * XREFs of MmFreeContiguousMemorySpecifyCache
 * Callers:
 *     <none>
 * Callees:
 *     MmFreeContiguousMemory
 */

void __stdcall MmFreeContiguousMemorySpecifyCache(
        PVOID BaseAddress,
        SIZE_T NumberOfBytes,
        MEMORY_CACHING_TYPE CacheType)
{
  MmFreeContiguousMemory(BaseAddress);
}
