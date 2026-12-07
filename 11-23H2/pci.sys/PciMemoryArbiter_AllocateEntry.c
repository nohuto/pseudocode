/*
 * XREFs of PciMemoryArbiter_AllocateEntry
 * Callers:
 *     <none>
 * Callees:
 *     ArbAllocateEntry
 *     PciArbiterTrace
 *     PciArbiterTraceDumpAllocationState
 */

__int64 __fastcall PciMemoryArbiter_AllocateEntry(__int64 a1, unsigned __int64 a2)
{
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciMemoryArbiter_AllocateEntry",
    "Begin allocate entry at time (interrupt time): %llx, state to allocate:",
    *(_QWORD *)&SharedUserData.InterruptTime.LowPart);
  PciArbiterTraceDumpAllocationState(a1, (size_t *)"PciMemoryArbiter_AllocateEntry", a2);
  LODWORD(a2) = ArbAllocateEntry(a1, a2);
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciMemoryArbiter_AllocateEntry",
    "End allocate entry at time (interrupt time): %llx (time=%llx), status: 0x%x",
    *(_QWORD *)&SharedUserData.InterruptTime.LowPart,
    1LL,
    a2);
  return (unsigned int)a2;
}
