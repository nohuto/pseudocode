/*
 * XREFs of IdpQosUpdateStatisticsForFlow
 * Callers:
 *     IdpQosDeleteFlow
 *     IdpQosUpdateStatistics
 * Callees:
 *     IdpQosGetPktDropsForPacerHandle
 *     IdpQosIsPerIPFlow
 *     IdpStatsUpdateTotalInboundRatelimitDiscardedPkts
 *     WfpReportError
 */

__int64 __fastcall IdpQosUpdateStatisticsForFlow(__int64 a1)
{
  __int64 v1; // rbx
  __int64 PktDropsForPacerHandle; // rax
  BOOL IsPerIPFlow; // eax
  unsigned __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(a1 + 228) )
  {
    PktDropsForPacerHandle = IdpQosGetPktDropsForPacerHandle(*(_QWORD *)(a1 + 216), &v7);
    v1 = PktDropsForPacerHandle;
    if ( PktDropsForPacerHandle )
    {
      WfpReportError(PktDropsForPacerHandle, "IdpQosUpdateStatisticsForFlow");
    }
    else
    {
      *(_QWORD *)(a1 + 256) = v7;
      IsPerIPFlow = IdpQosIsPerIPFlow(a1 + 224);
      IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(*(_DWORD *)(a1 + 232), IsPerIPFlow, v5);
    }
  }
  return v1;
}
