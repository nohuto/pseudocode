/*
 * XREFs of FlRdmaStop @ 0x1C01C3F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C0219930);
  return NmrDeregisterProvider(qword_1C0219B30);
}
