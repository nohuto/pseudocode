/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C024B70C
 * Callers:
 *     EQoSStopModules @ 0x1C024AD48 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C027C080 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C0223630);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C0223630);
  return result;
}
