/*
 * XREFs of PsGetProcessStartKey
 * Callers:
 *     EtwpInitStateChangeInfo
 *     EtwpWriteAppStateChangeWithStats
 *     EtwpWriteProcessStarted
 *     EtwpWriteUserEvent
 *     EtwQueryProcessTelemetryInfo
 * Callees:
 *     <none>
 */

ULONGLONG PsGetProcessStartKey(PEPROCESS Process)
{
  return Process[2].Affinity.StaticBitmap[6] | ((unsigned __int64)SharedUserData.BootId << 48);
}
