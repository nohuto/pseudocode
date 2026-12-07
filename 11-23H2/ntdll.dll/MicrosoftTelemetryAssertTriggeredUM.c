/*
 * XREFs of MicrosoftTelemetryAssertTriggeredUM
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredUM(_DWORD *a1)
{
  if ( *a1 == 11 )
  {
    MicrosoftTelemetryAssertTriggeredWorker((__int64)a1);
  }
}
