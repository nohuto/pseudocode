/*
 * XREFs of Fl48Stop @ 0x1C01C2810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C0219690);
  return NmrDeregisterProvider(qword_1C0219890);
}
