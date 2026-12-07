/*
 * XREFs of MiPageToNode
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiAddRuns
 *     MiCreateKernelHalSlabRange
 *     MiMapNewPfns
 *     MiMapSystemImageWithLargePage
 *     MiZeroHugeRangeCore
 * Callees:
 *     MiSearchNumaNodeTable
 */

__int64 __fastcall MiPageToNode(ULONG_PTR a1)
{
  return *((unsigned int *)MiSearchNumaNodeTable(a1) + 2);
}
