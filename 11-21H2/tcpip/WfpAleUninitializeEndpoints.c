/*
 * XREFs of WfpAleUninitializeEndpoints @ 0x1C0154728
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0153F7C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeEndpoints()
{
  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList((char *)endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList((char *)endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
}
