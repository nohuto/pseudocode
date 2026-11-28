/*
 * XREFs of IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02741F0
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C02737F0 (IdpCalloutClassifyV4.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0272770 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C02727BC (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x1C02736D8 (IdpApplyQosOnPktList.c)
 */

__int64 __fastcall IdpInboundInternetTrafficCalloutClassifyV4(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx

  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 72LL) + 60LL) & 8) != 0 )
  {
    v2 = IdpApplyQosOnPktList(a1, a2, a2, 0LL, 4);
    if ( !v2 )
    {
      IdpStatsUpdateTotalInboundAllowedPkts(4);
      return v2;
    }
    goto LABEL_3;
  }
  v2 = WfpReportAppErrorAsNtStatus((__int64)a1, (int)"IdpInboundInternetTrafficCalloutClassifyV4", -1070170112);
  if ( v2 )
  {
LABEL_3:
    IdpStatsUpdateTotalInboundDiscardedPkts(4);
    WfpReportError(v2, (int)"IdpInboundInternetTrafficCalloutClassifyV4");
  }
  return v2;
}
