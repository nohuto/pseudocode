/*
 * XREFs of CmpArmDelayedCloseTimer
 * Callers:
 *     CmpAddToDelayedClose
 *     CmpDeleteKeyObject
 *     CmpDoParseKey
 * Callees:
 *     ExQueueWorkItem
 */

void CmpArmDelayedCloseTimer()
{
  if ( !_InterlockedExchange(&CmpDelayCloseWorkItemActive, 1) )
  {
    ExQueueWorkItem(&CmpDelayCloseWorkItem, DelayedWorkQueue);
  }
}
