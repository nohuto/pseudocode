/*
 * XREFs of KiComputePriorityFloor
 * Callers:
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiRemoveBoostThread
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callees:
 *     <none>
 */

char __fastcall KiComputePriorityFloor(struct _KTHREAD *a1, char a2)
{
  unsigned int PriorityFloorSummary; // eax
  char v3; // r9

  PriorityFloorSummary = a1->PriorityFloorSummary;
  v3 = a2;
  if ( PriorityFloorSummary )
  {
    _BitScanReverse(&PriorityFloorSummary, PriorityFloorSummary);
    if ( a2 < (char)PriorityFloorSummary )
    {
      return PriorityFloorSummary;
    }
  }
  return v3;
}
