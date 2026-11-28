/*
 * XREFs of IPsecFwdStateInit @ 0x1C0255B7C
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00C2CFC (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C00C30F0 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00C32F0 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 IPsecFwdStateInit()
{
  __int64 FastRWLock; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  FastRWLock = WfpHashtableCreate();
  if ( !FastRWLock )
  {
    gIPsecFwdStateTableInit = 1;
    FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
    if ( !FastRWLock )
    {
      WfpCreateLookasideListSimple(&gIPsecFwdStateLookaside, 0x140uLL, 0x73776649u);
      gEtwResourceFlowLogHandle = 0LL;
      gIPsecFwdStateLookasideInit = 1;
      v1 = EtwRegister(&MS_BFE_FLOW_Operational, 0LL, 0LL, &gEtwResourceFlowLogHandle);
      if ( !v1 )
        return FastRWLock;
      FastRWLock = WfpReportSysErrorAsNtStatus(v2, (int)"EtwRegister", v1);
    }
  }
  if ( FastRWLock )
    WfpReportErrorIPSec(FastRWLock, "IPsecFwdStateInit", 296LL);
  return FastRWLock;
}
