/*
 * XREFs of PciMemoryArbiter_BootAllocation @ 0x1C0053060
 * Callers:
 *     <none>
 * Callees:
 *     ArbBootAllocation @ 0x1C004ECF0 (ArbBootAllocation.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C00539F4 (PciArbiterTraceDumpAllocationParameters.c)
 */

__int64 __fastcall PciMemoryArbiter_BootAllocation(__int64 a1, _QWORD **a2)
{
  int v4; // eax

  PciArbiterTrace(a1, 4, (unsigned int)"PciMemoryArbiter_BootAllocation", (unsigned int)"Add boot allocation:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (unsigned int)"PciMemoryArbiter_BootAllocation",
    (unsigned int)*a2,
    0,
    0LL);
  v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL) + 1200LL);
  if ( (v4 & 1) == 0 || (v4 & 2) != 0 )
    return ArbBootAllocation(a1, a2);
  else
    return 0LL;
}
