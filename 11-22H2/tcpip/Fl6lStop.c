/*
 * XREFs of Fl6lStop @ 0x1C01C35B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  FlStartedModules &= ~2uLL;
  return NmrDeregisterProvider(NmrProviderHandle);
}
