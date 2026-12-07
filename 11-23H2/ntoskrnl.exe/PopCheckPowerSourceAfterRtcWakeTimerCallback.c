/*
 * XREFs of PopCheckPowerSourceAfterRtcWakeTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopCheckPowerSourceAfterRtcWakeTimerCallback()
{
  return PopQueueWorkItem((__int64)&unk_140C3C4E8, DelayedWorkQueue);
}
