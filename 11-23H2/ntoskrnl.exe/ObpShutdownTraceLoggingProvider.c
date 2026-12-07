/*
 * XREFs of ObpShutdownTraceLoggingProvider
 * Callers:
 *     ObShutdownSystem
 * Callees:
 *     EtwUnregister
 */

NTSTATUS ObpShutdownTraceLoggingProvider()
{
  REGHANDLE v0; // rcx

  v0 = qword_140C02FF0;
  qword_140C02FF0 = 0LL;
  dword_140C02FD0 = 0;
  return EtwUnregister(v0);
}
