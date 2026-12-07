/*
 * XREFs of PciMemoryArbiter_RetestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbRetestAllocation
 *     PciArbiterTrace
 *     PciArbiterTraceDumpAllocationParameters
 *     PciArbiterTraceDumpRangeList
 *     PciRollbackMemoryOrderingLists
 */

__int64 __fastcall PciMemoryArbiter_RetestAllocation(__int64 a1, __int64 a2)
{
  int v4; // ebx

  PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_RetestAllocation", "Dump allocation parameters:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (size_t *)"PciMemoryArbiter_RetestAllocation",
    *(__int64 ***)a2,
    *(_DWORD *)(a2 + 8),
    *(_CM_PARTIAL_RESOURCE_DESCRIPTOR **)(a2 + 16));
  PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_RetestAllocation", "Available resources:");
  PciArbiterTraceDumpRangeList(a1, (size_t *)"PciMemoryArbiter_RetestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 40));
  v4 = ArbRetestAllocation(a1, (__int64 ***)a2);
  if ( v4 < 0 )
  {
    PciRollbackMemoryOrderingLists(a1);
    PciArbiterTrace(a1, 2uLL, (size_t *)"PciMemoryArbiter_RetestAllocation", "!! Retest allocation failed: 0x%x.", v4);
  }
  else
  {
    PciArbiterTrace(
      a1,
      4uLL,
      (size_t *)"PciMemoryArbiter_RetestAllocation",
      "Retest allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(
      a1,
      (size_t *)"PciMemoryArbiter_RetestAllocation",
      *(struct _RTL_RANGE_LIST **)(a1 + 48));
  }
  return (unsigned int)v4;
}
