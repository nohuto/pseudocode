/*
 * XREFs of Fl68Stop @ 0x1C01C2730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C02193F0);
  return NmrDeregisterProvider(qword_1C02195F0);
}
