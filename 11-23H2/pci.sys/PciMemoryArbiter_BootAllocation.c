/*
 * XREFs of PciMemoryArbiter_BootAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbBootAllocation
 *     PciArbiterTrace
 *     PciArbiterTraceDumpAllocationParameters
 */

__int64 __fastcall PciMemoryArbiter_BootAllocation(__int64 a1, __int64 ***a2)
{
  int v4; // eax

  PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_BootAllocation", "Add boot allocation:");
  PciArbiterTraceDumpAllocationParameters(a1, (size_t *)"PciMemoryArbiter_BootAllocation", *a2, 0, 0LL);
  v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL) + 1200LL);
  if ( (v4 & 1) == 0 || (v4 & 2) != 0 )
  {
    return ArbBootAllocation(a1, a2);
  }
  else
  {
    return 0LL;
  }
}
