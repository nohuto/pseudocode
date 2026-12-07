/*
 * XREFs of ?AeWmiShutdown@@YAXXZ
 * Callers:
 *     DllMain
 * Callees:
 *     <none>
 */

void AeWmiShutdown(void)
{
  if ( g_fEventTracingEnabled )
  {
    EtwUnregisterTraceGuids(qword_18016A020);
    qword_18016A020 = 0LL;
    g_hAEWMITraceHandle = 0LL;
  }
}
