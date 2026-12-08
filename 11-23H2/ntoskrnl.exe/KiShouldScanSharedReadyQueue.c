/*
 * XREFs of KiShouldScanSharedReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiUpdateRunTime
 * Callees:
 *     <none>
 */

bool __fastcall KiShouldScanSharedReadyQueue(struct _KPRCB *a1)
{
  bool result; // al

  result = 0;
  if ( a1->SharedQueueScanOwner )
  {
    return 1;
  }
  if ( (a1->IdleState & 8) != 0 )
  {
    return a1->SharedReadyQueueMask != 0;
  }
  return result;
}
