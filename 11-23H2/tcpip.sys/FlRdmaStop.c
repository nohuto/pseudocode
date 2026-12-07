/*
 * XREFs of FlRdmaStop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C021A930);
  return NmrDeregisterProvider(qword_1C021AB30);
}
