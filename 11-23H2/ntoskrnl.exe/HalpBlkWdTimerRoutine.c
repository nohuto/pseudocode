/*
 * XREFs of HalpBlkWdTimerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void HalpBlkWdTimerRoutine()
{
  if ( (_DWORD)HalpBlkNumberProcessors )
  {
    if ( !_InterlockedExchange(&HalpBlkWdPollingInProgress, 1) )
    {
      ExQueueWorkItem(&HalpBlkWdWorkItem, DelayedWorkQueue);
    }
  }
}
