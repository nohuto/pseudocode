/*
 * XREFs of WfpAleUninitializeAuthorizationEngine
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     PplDestroyLookasideList
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  __int64 i; // rbx

  NetioShutdownWorkQueue((__int64)&unk_1C0222A50);
  for ( i = 0LL; i < 144; i += 48LL )
  {
    ExFreePoolWithTag(*(PVOID *)(i + WfpAleAuthTelemetryData + 24), 'tgha');
  }
  if ( gEdgeIFPPLookasideList )
  {
    PplDestroyLookasideList((char *)gEdgeIFPPLookasideList, 'ielA');
  }
  PplDestroyLookasideList((char *)authorizeContextPPLookasideList, 'UelA');
  return NetioShutdownWorkQueue((__int64)&abortConnectionWorkQueue);
}
