/*
 * XREFs of HalpAllocateCR3Root
 * Callers:
 *     HalpMmBuildTiledMemoryMap
 * Callees:
 *     MmAllocateContiguousNodeMemory
 */

__int64 HalpAllocateCR3Root()
{
  PVOID ContiguousNodeMemory; // rax

  if ( HalpCR3Root )
  {
    return 0LL;
  }
  ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                           0x1000uLL,
                           0LL,
                           (PHYSICAL_ADDRESS)0xFFFFFFFFLL,
                           0LL,
                           4u,
                           0x80000000);
  if ( ContiguousNodeMemory )
  {
    HalpCR3Root = ContiguousNodeMemory;
    return 0LL;
  }
  return 3221225626LL;
}
