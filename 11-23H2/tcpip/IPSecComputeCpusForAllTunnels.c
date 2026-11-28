/*
 * XREFs of IPSecComputeCpusForAllTunnels @ 0x1C01AC084
 * Callers:
 *     IPSecUpdateSchedulerInfo @ 0x1C01AC88C (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecAddScheduledCpuBandwidth @ 0x1C01ABF90 (IPSecAddScheduledCpuBandwidth.c)
 *     IPSecAddSingleProcScheduledBandwidth @ 0x1C01AC01C (IPSecAddSingleProcScheduledBandwidth.c)
 */

__int64 __fastcall IPSecComputeCpusForAllTunnels(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  unsigned int v4; // r15d
  _DWORD *v5; // rdi
  char v6; // bp
  char v7; // r14
  __int64 v8; // rsi
  int v9; // edx
  int v10; // edx

  v1 = 0LL;
  if ( gIPSecBandwidthCpus )
    memset(gIPSecCpuBandwidthUsed, 0, 4LL * (unsigned int)gIPSecBandwidthCpus);
  v2 = 0;
  v3 = &gIPsecCpuScheduler;
  do
  {
    if ( *v3 )
    {
      v1 = IPSecAddScheduledCpuBandwidth(v2);
      if ( v1 )
      {
        gIPsecBandwidthOverflowEpoch = gIPSecSchedulerEpoch;
        goto LABEL_31;
      }
    }
    ++v2;
    v3 += 4;
  }
  while ( v2 < 0x32 );
  v4 = 0;
  v5 = &unk_1C0224F6C;
  while ( !*(_QWORD *)(v5 - 3) )
  {
LABEL_26:
    ++v4;
    v5 += 8;
    if ( v4 >= 0x32 )
      goto LABEL_30;
  }
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( gIPSecBandwidthCpus )
  {
    do
    {
      if ( *v5 != -1 )
        v6 = 1;
      if ( v5[1] != -1 )
        v7 = 1;
      if ( *v5 == -1 )
      {
        v9 = v5[2];
        if ( (unsigned int)(v9 + *((_DWORD *)gIPSecCpuBandwidthUsed + v8)) <= 0x514 )
        {
          *v5 = v8;
          v1 = IPSecAddSingleProcScheduledBandwidth(v8, v9);
          if ( v1 )
            goto LABEL_31;
          v6 = 1;
        }
      }
      if ( v5[1] == -1 )
      {
        v10 = v5[2];
        if ( (unsigned int)(v10 + *((_DWORD *)gIPSecCpuBandwidthUsed + v8)) <= 0x514 )
        {
          v5[1] = v8;
          v1 = IPSecAddSingleProcScheduledBandwidth(v8, v10);
          if ( v1 )
            goto LABEL_31;
          v7 = 1;
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < gIPSecBandwidthCpus );
    if ( v6 && v7 )
    {
      v5[3] = gIPSecSchedulerEpoch;
      goto LABEL_26;
    }
  }
  gIPsecBandwidthOverflowEpoch = gIPSecSchedulerEpoch;
  v1 = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecComputeCpusForAllTunnels", -1073741811);
LABEL_30:
  if ( v1 )
LABEL_31:
    WfpReportErrorIPSec(v1, "IPSecComputeCpusForAllTunnels", 329LL);
  return v1;
}
