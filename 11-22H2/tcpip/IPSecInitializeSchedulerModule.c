/*
 * XREFs of IPSecInitializeSchedulerModule @ 0x1C00C25F4
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     IPSecInitSchedulerTable @ 0x1C00CB73C (IPSecInitSchedulerTable.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeSchedulerModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi

  gIPSecBandwidthCpus = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = WfpPoolAllocNonPaged(4LL * (unsigned int)gIPSecBandwidthCpus, 0x71507349u, (__int64 *)&gIPSecCpuBandwidthUsed);
  if ( v3 )
  {
    WfpPoolFree(&gIPSecCpuBandwidthUsed);
    WfpReportErrorIPSec(v3, "IPSecInitializeSchedulerModule", 149LL);
    return v3;
  }
  else
  {
    KeInitializeSpinLock(&gSchedulerLock);
    IPSecInitSchedulerTable();
    *a1 = 1;
  }
  return v2;
}
