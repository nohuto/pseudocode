/*
 * XREFs of Fl6tStop @ 0x1C01B8080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C0210F10);
  return NmrDeregisterProvider(NmrProviderHandle);
}
