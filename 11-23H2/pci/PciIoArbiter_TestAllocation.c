/*
 * XREFs of PciIoArbiter_TestAllocation @ 0x1C0056CE0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x1C004E0A0 (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00571D4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C00575F4 (PciArbiterTraceDumpAllocationParameters.c)
 *     ArbTestAllocation @ 0x1C0057650 (ArbTestAllocation.c)
 */

__int64 __fastcall PciIoArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  int v4; // ebx

  PciGetArbiterTracingPolicyFromRegistry(0LL);
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciIoArbiter_TestAllocation",
    (unsigned int)"Begin TestAllocation, Dump allocation parameters:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (unsigned int)"PciIoArbiter_TestAllocation",
    *(_QWORD *)a2,
    *(_DWORD *)(a2 + 8),
    *(_QWORD *)(a2 + 16));
  v4 = ArbTestAllocation(a1, a2);
  if ( v4 < 0 )
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciIoArbiter_TestAllocation",
      (unsigned int)"A rebalance will occur as the test allocation fails.");
  }
  else
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciIoArbiter_TestAllocation",
      (unsigned int)"Test allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, "PciIoArbiter_TestAllocation", *(_QWORD *)(a1 + 48));
  }
  return (unsigned int)v4;
}
