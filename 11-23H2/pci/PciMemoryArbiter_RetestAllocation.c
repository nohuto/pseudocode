/*
 * XREFs of PciMemoryArbiter_RetestAllocation @ 0x1C0056460
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00571D4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C00575F4 (PciArbiterTraceDumpAllocationParameters.c)
 *     ArbRetestAllocation @ 0x1C0057D80 (ArbRetestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005C788 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_RetestAllocation(__int64 a1, __int64 a2)
{
  int v4; // ebx

  PciArbiterTrace(a1, 4, (unsigned int)"PciMemoryArbiter_RetestAllocation", (unsigned int)"Dump allocation parameters:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (unsigned int)"PciMemoryArbiter_RetestAllocation",
    *(_QWORD *)a2,
    *(_DWORD *)(a2 + 8),
    *(_QWORD *)(a2 + 16));
  PciArbiterTrace(a1, 4, (unsigned int)"PciMemoryArbiter_RetestAllocation", (unsigned int)"Available resources:");
  PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_RetestAllocation", *(_QWORD *)(a1 + 40));
  v4 = ArbRetestAllocation(a1, a2);
  if ( v4 < 0 )
  {
    PciRollbackMemoryOrderingLists(a1);
    PciArbiterTrace(
      a1,
      2,
      (unsigned int)"PciMemoryArbiter_RetestAllocation",
      (unsigned int)"!! Retest allocation failed: 0x%x.");
  }
  else
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_RetestAllocation",
      (unsigned int)"Retest allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_RetestAllocation", *(_QWORD *)(a1 + 48));
  }
  return (unsigned int)v4;
}
