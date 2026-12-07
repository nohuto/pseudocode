/*
 * XREFs of PopPowerAggregatorSessionSwitchTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void PopPowerAggregatorSessionSwitchTimerCallback()
{
  ExQueueWorkItem(&stru_140C3AB20, DelayedWorkQueue);
}
