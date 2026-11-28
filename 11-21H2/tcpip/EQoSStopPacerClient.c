/*
 * XREFs of EQoSStopPacerClient @ 0x1C024122C
 * Callers:
 *     EQoSStopModules @ 0x1C0240C08 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C0215828);
  result = NmrWaitForClientDeregisterComplete(qword_1C0215828);
  qword_1C0215828 = 0LL;
  return result;
}
