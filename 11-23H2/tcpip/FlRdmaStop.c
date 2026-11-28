/*
 * XREFs of FlRdmaStop @ 0x1C01C4DC0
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
