/*
 * XREFs of PopSleepstudyScenarioStopTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void PopSleepstudyScenarioStopTimerCallback()
{
  ExQueueWorkItem(&stru_140C3BD08, DelayedWorkQueue);
}
