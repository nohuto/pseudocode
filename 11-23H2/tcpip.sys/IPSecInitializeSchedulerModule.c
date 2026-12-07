/*
 * XREFs of IPSecInitializeSchedulerModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecInitSchedulerTable
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitializeSchedulerModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi

  gIPSecBandwidthCpus = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = WfpPoolAllocNonPaged(4LL * (unsigned int)gIPSecBandwidthCpus, 'qPsI', &gIPSecCpuBandwidthUsed);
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
