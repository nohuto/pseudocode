/*
 * XREFs of WfpShutdownFastRWLockModule
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     <none>
 */

void WfpShutdownFastRWLockModule()
{
  if ( gNdisGenericObject )
  {
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  }
}
