/*
 * XREFs of EQoSStopPacerClient @ 0x1C024B74C
 * Callers:
 *     EQoSStopModules @ 0x1C024AD48 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C027C080 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C021DEA8);
  result = NmrWaitForClientDeregisterComplete(qword_1C021DEA8);
  qword_1C021DEA8 = 0LL;
  return result;
}
