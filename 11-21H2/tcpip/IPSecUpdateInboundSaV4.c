/*
 * XREFs of IPSecUpdateInboundSaV4 @ 0x1C0261584
 * Callers:
 *     IPSecUpdateInboundSa @ 0x1C02534CC (IPSecUpdateInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C019B7D0 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C025B95C (IPSecAddInboundSaToTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateInboundSaV4(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int128 v5; // xmm1

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 4 )
  {
    *(_OWORD *)(a1 + 1016) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1032) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1048) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 56);
    v4 = IPSecAddInboundSaToTrafficIndex(a1);
    if ( !v4 )
      return v4;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 6;
    *(_OWORD *)(a1 + 1016) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1032) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1048) = *(_OWORD *)(a2 + 40);
    v5 = *(_OWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 1080) = 0;
    *(_OWORD *)(a1 + 1064) = v5;
    v4 = IPSecAddInboundSaToTrafficIndex(a1);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateInboundSaV4");
  return v4;
}
