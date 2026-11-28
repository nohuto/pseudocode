/*
 * XREFs of WfpShutdownFastRWLockModule @ 0x1C017C974
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

void WfpShutdownFastRWLockModule()
{
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
}
