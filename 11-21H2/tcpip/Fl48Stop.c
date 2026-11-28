/*
 * XREFs of Fl48Stop @ 0x1C01B7DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C020AD60);
  return NmrDeregisterProvider(qword_1C020AF60);
}
