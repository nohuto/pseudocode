/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C024C70C
 * Callers:
 *     EQoSStopModules @ 0x1C024BD48 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C027D080 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C0224630);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C0224630);
  return result;
}
