/*
 * XREFs of EQoSStopPacerClient
 * Callers:
 *     EQoSStartModules
 *     EQoSStopModules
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
