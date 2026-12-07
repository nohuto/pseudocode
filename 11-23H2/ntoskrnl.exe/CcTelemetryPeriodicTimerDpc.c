/*
 * XREFs of CcTelemetryPeriodicTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void CcTelemetryPeriodicTimerDpc()
{
  _InterlockedExchange(&dword_140C5FA74, 0);
  if ( !_InterlockedCompareExchange(&dword_140C5FA78, 1, 0) )
  {
    ExQueueWorkItem(&stru_140C5FB00, NormalWorkQueue);
  }
}
