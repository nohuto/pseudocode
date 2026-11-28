/*
 * XREFs of IdpQosGetPktDropsForPacerHandle @ 0x1C01ACEA0
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01ACFE0 (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 */

__int64 __fastcall IdpQosGetPktDropsForPacerHandle(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  int StatsForQoSFlow; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v8 = 0;
  StatsForQoSFlow = NetioGetStatsForQoSFlow(a1, &v8);
  if ( StatsForQoSFlow )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"NetioGetStatsForQoSFlow", StatsForQoSFlow);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"IdpQosGetPktDropsForPacerHandle");
  }
  else
  {
    *a2 = v8;
  }
  return v3;
}
