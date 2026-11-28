/*
 * XREFs of EQoSStopPacerClient @ 0x1C024C74C
 * Callers:
 *     EQoSStopModules @ 0x1C024BD48 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C027D080 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C021EE68);
  result = NmrWaitForClientDeregisterComplete(qword_1C021EE68);
  qword_1C021EE68 = 0LL;
  return result;
}
