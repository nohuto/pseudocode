/*
 * XREFs of PopThermalTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopThermalTelemetryCallback()
{
  return PopQueueWorkItem((__int64)&unk_140C3C8C8, DelayedWorkQueue);
}
