/*
 * XREFs of IdpQosGetPktDropsForPacerHandle
 * Callers:
 *     IdpQosUpdateStatisticsForFlow
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
  StatsForQoSFlow = NetioGetStatsForQoSFlow(a1, (__int64)&v8);
  if ( StatsForQoSFlow )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, "NetioGetStatsForQoSFlow", StatsForQoSFlow);
    v3 = v6;
    if ( v6 )
    {
      WfpReportError(v6, "IdpQosGetPktDropsForPacerHandle");
    }
  }
  else
  {
    *a2 = v8;
  }
  return v3;
}
