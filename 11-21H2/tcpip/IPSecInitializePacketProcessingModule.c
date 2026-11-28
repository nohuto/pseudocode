/*
 * XREFs of IPSecInitializePacketProcessingModule @ 0x1C00BC5E4
 * Callers:
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IPsecInitializePerProcPacketQueuesList @ 0x1C00BC678 (IPsecInitializePerProcPacketQueuesList.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C0194F68 (IPSecShutdownPacketProcessingModule.c)
 */

__int64 IPSecInitializePacketProcessingModule()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rbx

  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x18uLL, 0x64727049u, 0);
  gIPSecRecvBatchingCtxLookasideInit = 1;
  gRecvBatchStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1701990473LL);
  if ( gRecvBatchStackBlock )
    v1 = IPsecInitializePerProcPacketQueuesList();
  else
    v1 = WfpReportSysErrorAsNtStatus(v0, (int)"NetioAllocateAndInitializeStackBlock", -1073741801);
  v2 = v1;
  if ( v1 )
  {
    IPSecShutdownPacketProcessingModule();
    WfpReportErrorIPSec(v2, "IPSecInitializePacketProcessingModule");
  }
  return v2;
}
