/*
 * XREFs of DisableUserkTraceLogging
 * Callers:
 *     <none>
 * Callees:
 *     TlgUnregisterAggregateProvider
 */

NTSTATUS DisableUserkTraceLogging()
{
  REGHANDLE v0; // rcx
  REGHANDLE v1; // rcx

  v0 = RegHandle;
  RegHandle = 0LL;
  dword_1C035A1B8 = 0;
  EtwUnregister(v0);
  TlgUnregisterAggregateProvider();
  v1 = qword_1C035F0C0;
  qword_1C035F0C0 = 0LL;
  dword_1C035F0A0 = 0;
  return EtwUnregister(v1);
}
