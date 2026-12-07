/*
 * XREFs of CmpFlushUnsupportedOperationTelemetry
 * Callers:
 *     CmpDoReconcileNextHive
 *     CmpFlushTraceLoggingProvider
 * Callees:
 *     CmpSendUnsupportedOperationTelemetryEvent
 */

void CmpFlushUnsupportedOperationTelemetry()
{
  int v0; // ebx
  volatile __int32 *v1; // rdi

  v0 = 0;
  v1 = (volatile __int32 *)&CmpUnsupportedOperationHits;
  do
  {
    if ( _InterlockedExchange(v1, 0) )
    {
      CmpSendUnsupportedOperationTelemetryEvent((unsigned int)v0);
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 27 );
}
