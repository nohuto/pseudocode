/*
 * XREFs of IPSecInitializeSchedulerModule @ 0x1C00C2F24
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     IPSecInitSchedulerTable @ 0x1C00CC06C (IPSecInitSchedulerTable.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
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
