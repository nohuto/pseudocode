/*
 * XREFs of Fl68Stop @ 0x1C01B7CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C020AAC0);
  return NmrDeregisterProvider(qword_1C020ACC0);
}
