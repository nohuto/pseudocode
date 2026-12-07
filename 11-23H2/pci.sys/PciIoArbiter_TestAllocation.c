/*
 * XREFs of PciIoArbiter_TestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation
 *     PciArbiterTrace
 *     PciArbiterTraceDumpAllocationParameters
 *     PciArbiterTraceDumpRangeList
 *     PciGetArbiterTracingPolicyFromRegistry
 */

__int64 __fastcall PciIoArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  int v4; // ebx

  PciGetArbiterTracingPolicyFromRegistry(0LL);
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciIoArbiter_TestAllocation",
    "Begin TestAllocation, Dump allocation parameters:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (size_t *)"PciIoArbiter_TestAllocation",
    *(__int64 ***)a2,
    *(_DWORD *)(a2 + 8),
    *(_CM_PARTIAL_RESOURCE_DESCRIPTOR **)(a2 + 16));
  v4 = ArbTestAllocation(a1, (__int64 ***)a2);
  if ( v4 < 0 )
  {
    PciArbiterTrace(
      a1,
      4uLL,
      (size_t *)"PciIoArbiter_TestAllocation",
      "A rebalance will occur as the test allocation fails.");
  }
  else
  {
    PciArbiterTrace(a1, 4uLL, (size_t *)"PciIoArbiter_TestAllocation", "Test allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, (size_t *)"PciIoArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 48));
  }
  return (unsigned int)v4;
}
