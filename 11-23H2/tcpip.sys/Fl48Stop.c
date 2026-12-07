/*
 * XREFs of Fl48Stop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C021A690);
  return NmrDeregisterProvider(qword_1C021A890);
}
