/*
 * XREFs of WfpAleInitializePeerManagement @ 0x1C00B8870
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializePeerTable @ 0x1C00B9270 (WfpAleInitializePeerTable.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B97AC (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 PerProcessorLookasideList; // rbx
  __int64 v3; // rax
  int v5; // [rsp+28h] [rbp-20h]

  v0 = NetioInitializeWorkQueue(&policyUpdateWorkQueue, WfpAlepPolicyUpdateWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v1, (int)"WfpAleInitializeSecurityTracking", v0);
LABEL_5:
    PerProcessorLookasideList = v3;
    if ( !v3 )
      return PerProcessorLookasideList;
    goto LABEL_8;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                136LL,
                                1347644481,
                                0,
                                &socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    LOWORD(v5) = 0;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  72LL,
                                  1431333953,
                                  v5,
                                  &socketQueuePPLookasideList);
    if ( !PerProcessorLookasideList )
    {
      v3 = WfpAleInitializePeerTable();
      goto LABEL_5;
    }
  }
LABEL_8:
  if ( socketPolicyPPLookasideList )
    PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  if ( socketQueuePPLookasideList )
    PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerManagement");
  return PerProcessorLookasideList;
}
