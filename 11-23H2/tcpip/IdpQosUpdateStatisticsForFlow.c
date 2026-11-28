/*
 * XREFs of IdpQosUpdateStatisticsForFlow @ 0x1C01ADE90
 * Callers:
 *     IdpQosUpdateStatistics @ 0x1C01ADDBC (IdpQosUpdateStatistics.c)
 *     IdpQosDeleteFlow @ 0x1C02741D4 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C01AD600 (IdpStatsUpdateTotalInboundRatelimitDiscardedPkts.c)
 *     IdpQosGetPktDropsForPacerHandle @ 0x1C01ADD50 (IdpQosGetPktDropsForPacerHandle.c)
 *     IdpQosIsPerIPFlow @ 0x1C0274328 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosUpdateStatisticsForFlow(__int64 a1)
{
  __int64 v1; // rbx
  __int64 PktDropsForPacerHandle; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int IsPerIPFlow; // eax
  unsigned __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v9 = 0LL;
  if ( *(_DWORD *)(a1 + 228) )
  {
    PktDropsForPacerHandle = IdpQosGetPktDropsForPacerHandle(*(_QWORD *)(a1 + 216), &v9);
    v1 = PktDropsForPacerHandle;
    if ( PktDropsForPacerHandle )
    {
      WfpReportError(PktDropsForPacerHandle, (int)"IdpQosUpdateStatisticsForFlow");
    }
    else
    {
      v5 = v9 - *(_QWORD *)(a1 + 256);
      *(_QWORD *)(a1 + 256) = v9;
      IsPerIPFlow = IdpQosIsPerIPFlow(a1 + 224, v4, v5);
      IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(*(_DWORD *)(a1 + 232), IsPerIPFlow, v7);
    }
  }
  return v1;
}
