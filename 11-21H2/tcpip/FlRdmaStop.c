/*
 * XREFs of FlRdmaStop @ 0x1C01B9510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C020B000);
  return NmrDeregisterProvider(qword_1C020B200);
}
