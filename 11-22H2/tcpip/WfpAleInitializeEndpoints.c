/*
 * XREFs of WfpAleInitializeEndpoints @ 0x1C00C4390
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5380 (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializeEndpoints()
{
  __int64 PerProcessorLookasideList; // rbx
  int v1; // eax
  __int64 v2; // rcx
  int v4; // [rsp+28h] [rbp-20h]

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                744LL,
                                1164274753,
                                0,
                                &endpointPPLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_8;
  LOWORD(v4) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                88LL,
                                1816947777,
                                v4,
                                &endpointLruLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_8;
  v1 = NetioInitializeWorkQueue(
         &endpointCleanupWorkQueue,
         WfpAlepEndpointCleanupWorkQueueRoutine,
         0LL,
         TcpipDeviceObject);
  if ( !v1 )
    return PerProcessorLookasideList;
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v2, (int)"NetioInitializeWorkQueue", v1);
  if ( PerProcessorLookasideList )
  {
LABEL_8:
    if ( endpointPPLookasideList )
    {
      PplDestroyLookasideList(endpointPPLookasideList, 0x45656C41u);
      endpointPPLookasideList = 0LL;
    }
    if ( endpointLruLookasideList )
    {
      PplDestroyLookasideList(endpointLruLookasideList, 0x6C4C6C41u);
      endpointLruLookasideList = 0LL;
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeEndpoints");
  return PerProcessorLookasideList;
}
