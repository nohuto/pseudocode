/*
 * XREFs of PpmPerfTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PpmPerfTelemetryCallback()
{
  return PopQueueWorkItem((__int64)&unk_140C3EA68, DelayedWorkQueue);
}
