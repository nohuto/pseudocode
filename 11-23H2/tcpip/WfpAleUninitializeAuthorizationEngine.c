/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x1C016B5DC
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  __int64 i; // rbx

  NetioShutdownWorkQueue(&unk_1C0222A50);
  for ( i = 0LL; i < 144; i += 48LL )
    ExFreePoolWithTag(*(PVOID *)(i + WfpAleAuthTelemetryData + 24), 0x74676861u);
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList((char *)gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList((char *)authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
