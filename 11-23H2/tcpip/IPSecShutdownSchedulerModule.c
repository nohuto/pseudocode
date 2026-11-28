/*
 * XREFs of IPSecShutdownSchedulerModule @ 0x1C01AC860
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 */

unsigned __int64 __fastcall IPSecShutdownSchedulerModule(_DWORD *a1)
{
  unsigned __int64 result; // rax

  if ( *a1 )
    result = WfpPoolFree(&gIPSecCpuBandwidthUsed);
  *a1 = 0;
  return result;
}
