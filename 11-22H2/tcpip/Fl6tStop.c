/*
 * XREFs of Fl6tStop @ 0x1C01C2AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C0219EC0);
  return NmrDeregisterProvider(qword_1C021A0C0);
}
