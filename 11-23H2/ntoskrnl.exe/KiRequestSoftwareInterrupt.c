/*
 * XREFs of KiRequestSoftwareInterrupt
 * Callers:
 *     KeAccumulateTicks
 *     KeRemoveQueueEx
 *     KeSetThreadSchedulerAssist
 *     KiFlushQueuedDpcsWorker
 *     KiQueueReadyThread
 *     KiRequestTimer2Expiration
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateRunTime
 *     KiUpdateThreadHgsFeedback
 * Callees:
 *     HalRequestSoftwareInterrupt
 */

__int64 __fastcall KiRequestSoftwareInterrupt(struct _KPRCB *CurrentPrcb, char a2)
{
  __int64 result; // rax

  if ( a2 != 2 )
  {
    return HalRequestSoftwareInterrupt(a2);
  }
  if ( !CurrentPrcb )
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  if ( !CurrentPrcb->NestingLevel )
  {
    return HalRequestSoftwareInterrupt(a2);
  }
  CurrentPrcb->InterruptRequest = 1;
  return result;
}
