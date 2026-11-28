/*
 * XREFs of IPSecUpdateOutboundSaV6 @ 0x1C026CAB8
 * Callers:
 *     IPSecUpdateOutboundSa @ 0x1C025EAD8 (IPSecUpdateOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C02670C4 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C026782C (IPSecRemoveOutboundSaFromTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateOutboundSaV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) != 6 )
    *(_DWORD *)(a1 + 120) = 4;
  *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)(a2 + 56);
  v4 = IPSecAddOutboundSaToTrafficIndex(a1);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecUpdateOutboundSaV6", 170LL);
  return v5;
}
