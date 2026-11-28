/*
 * XREFs of WfpAleInitializeEndpoints @ 0x1C00B879C
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B97AC (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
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
  if ( PerProcessorLookasideList
    || (LOWORD(v4) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       88LL,
                                       1816947777,
                                       v4,
                                       &endpointLruLookasideList)) != 0)
    || (v1 = NetioInitializeWorkQueue(
               &endpointCleanupWorkQueue,
               WfpAlepEndpointCleanupWorkQueueRoutine,
               0LL,
               TcpipDeviceObject)) != 0
    && (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v2, (int)"NetioInitializeWorkQueue", v1)) != 0 )
  {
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
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeEndpoints");
  }
  return PerProcessorLookasideList;
}
