/*
 * XREFs of PciMemoryArbiter_AllocateEntry @ 0x1C004C420
 * Callers:
 *     <none>
 * Callees:
 *     ArbAllocateEntry @ 0x1C0049540 (ArbAllocateEntry.c)
 *     PciArbiterTraceDumpAllocationState @ 0x1C004B3C8 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
 */

__int64 __fastcall PciMemoryArbiter_AllocateEntry(__int64 a1, __int64 *a2)
{
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciMemoryArbiter_AllocateEntry",
    (unsigned int)"Begin allocate entry at time (interrupt time): %llx, state to allocate:");
  PciArbiterTraceDumpAllocationState(a1, (__int64)"PciMemoryArbiter_AllocateEntry", a2);
  LODWORD(a2) = ArbAllocateEntry(a1, (unsigned __int64)a2);
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciMemoryArbiter_AllocateEntry",
    (unsigned int)"End allocate entry at time (interrupt time): %llx (time=%llx), status: 0x%x");
  return (unsigned int)a2;
}
