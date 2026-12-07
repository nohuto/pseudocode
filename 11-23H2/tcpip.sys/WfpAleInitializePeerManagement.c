/*
 * XREFs of WfpAleInitializePeerManagement
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 *     WfpAleInitializePeerTable
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 PerProcessorLookasideList; // rbx
  __int64 v3; // rax

  v0 = NetioInitializeWorkQueue(
         (__int64)&policyUpdateWorkQueue,
         (__int64)WfpAlepPolicyUpdateWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( v0 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v1, "WfpAleInitializeSecurityTracking", v0);
LABEL_5:
    PerProcessorLookasideList = v3;
    if ( !v3 )
    {
      return PerProcessorLookasideList;
    }
    goto LABEL_8;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x88uLL,
                                0x50536C41u,
                                0,
                                &socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  0x48uLL,
                                  0x55506C41u,
                                  0,
                                  &socketQueuePPLookasideList);
    if ( !PerProcessorLookasideList )
    {
      v3 = WfpAleInitializePeerTable();
      goto LABEL_5;
    }
  }
LABEL_8:
  if ( socketPolicyPPLookasideList )
  {
    PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 'PSlA');
  }
  if ( socketQueuePPLookasideList )
  {
    PplDestroyLookasideList((char *)socketQueuePPLookasideList, 'UPlA');
  }
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializePeerManagement");
  }
  return PerProcessorLookasideList;
}
