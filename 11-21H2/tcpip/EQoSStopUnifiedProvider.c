/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C02411EC
 * Callers:
 *     EQoSStopModules @ 0x1C0240C08 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C021A520);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C021A520);
  return result;
}
