/*
 * XREFs of IPSecUpdateInboundSaV4 @ 0x1C026B748
 * Callers:
 *     IPSecUpdateInboundSa @ 0x1C025DA88 (IPSecUpdateInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01A8A70 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C0265F84 (IPSecAddInboundSaToTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateInboundSaV4(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int64 v5; // rax
  __int64 v6; // rbx

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 4 )
  {
    *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
    v4 = *(_OWORD *)(a2 + 56);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 6;
    *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
    v4 = *(_OWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 1128) = 0;
  }
  *(_OWORD *)(a1 + 1112) = v4;
  v5 = IPSecAddInboundSaToTrafficIndex(a1);
  v6 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecUpdateInboundSaV4", 231LL);
  return v6;
}
