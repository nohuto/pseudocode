/*
 * XREFs of WfpAleUninitializeEndpoints @ 0x1C016355C
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0162FBC (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeEndpoints()
{
  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList((char *)endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList((char *)endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
}
