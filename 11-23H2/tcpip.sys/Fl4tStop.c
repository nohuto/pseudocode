/*
 * XREFs of Fl4tStop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4tStop()
{
  FlStartedModules &= ~0x40uLL;
  return NmrDeregisterProvider(qword_1C021AC20);
}
