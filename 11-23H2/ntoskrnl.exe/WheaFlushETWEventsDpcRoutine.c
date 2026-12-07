/*
 * XREFs of WheaFlushETWEventsDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void WheaFlushETWEventsDpcRoutine()
{
  ExQueueWorkItem(&stru_140C2CA40, DelayedWorkQueue);
}
