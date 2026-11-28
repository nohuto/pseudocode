/*
 * XREFs of Fl68Stop @ 0x1C01C35E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C021A3F0);
  return NmrDeregisterProvider(qword_1C021A5F0);
}
