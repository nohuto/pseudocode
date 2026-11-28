/*
 * XREFs of PciMemoryArbiter_AllocateEntry @ 0x1C0056BA0
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTraceDumpAllocationState @ 0x1C0056ED8 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     ArbAllocateEntry @ 0x1C00579C0 (ArbAllocateEntry.c)
 */

__int64 __fastcall PciMemoryArbiter_AllocateEntry(__int64 a1, __int64 a2)
{
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciMemoryArbiter_AllocateEntry",
    (unsigned int)"Begin allocate entry at time (interrupt time): %llx, state to allocate:");
  PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_AllocateEntry", a2);
  LODWORD(a2) = ArbAllocateEntry(a1, a2);
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciMemoryArbiter_AllocateEntry",
    (unsigned int)"End allocate entry at time (interrupt time): %llx (time=%llx), status: 0x%x");
  return (unsigned int)a2;
}
