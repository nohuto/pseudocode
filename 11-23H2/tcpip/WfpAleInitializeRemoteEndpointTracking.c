/*
 * XREFs of WfpAleInitializeRemoteEndpointTracking @ 0x1C00C5698
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00C3A4C (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5CB0 (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016A5B0 (WfpAleUninitializeRemoteEndpointPartition.c)
 */

__int64 WfpAleInitializeRemoteEndpointTracking()
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // [rsp+28h] [rbp-20h]
  int v3; // [rsp+28h] [rbp-20h]

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                632LL,
                                1147497537,
                                0,
                                &RemoteEndpointLookasideList);
  if ( PerProcessorLookasideList
    || (LOWORD(v2) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       8LL,
                                       878799937,
                                       v2,
                                       &V4AddressLookasideList)) != 0)
    || (LOWORD(v3) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       16LL,
                                       912354369,
                                       v3,
                                       &V6AddressLookasideList)) != 0)
    || (PerProcessorLookasideList = WfpAleInitializeRemoteEndpointPartition()) != 0 )
  {
    if ( RemoteEndpointLookasideList )
      PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
    if ( V4AddressLookasideList )
      PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
    if ( V6AddressLookasideList )
      PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
    if ( pRemoteEndpointTable )
      WfpAleUninitializeRemoteEndpointPartition();
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeRemoteEndpointTracking");
  }
  else
  {
    KeInitializeDpc(&LruCleanupDpc, (PKDEFERRED_ROUTINE)LruCleanupDpcRoutine, 0LL);
    KeInitializeSemaphore(&WfpRepartitionSemaphore, 1, 1);
  }
  return PerProcessorLookasideList;
}
