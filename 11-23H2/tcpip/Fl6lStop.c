/*
 * XREFs of Fl6lStop @ 0x1C01C4460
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
