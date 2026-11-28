/*
 * XREFs of Fl4lStop @ 0x1C01C3550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4lStop()
{
  FlStartedModules &= ~0x20uLL;
  return NmrDeregisterProvider(qword_1C021A160);
}
