/*
 * XREFs of EQoSHkeClientTerminate @ 0x1C0241690
 * Callers:
 *     EQoSStopModules @ 0x1C0240C08 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

void EQoSHkeClientTerminate()
{
  if ( EQoSHkeNmrRegistered == 1 )
  {
    if ( NmrDeregisterClient(EQoSHkeNmrHandle) == 259 )
      NmrWaitForClientDeregisterComplete(EQoSHkeNmrHandle);
    EQoSHkeNmrRegistered = 0;
  }
  ExDeleteNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside);
}
