/*
 * XREFs of IPSecUpdateInboundSaV6
 * Callers:
 *     IPSecUpdateInboundSa
 * Callees:
 *     IPSecAddInboundSaToTrafficIndex
 *     IPSecRemoveInboundSaFromTrafficIndex
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecUpdateInboundSaV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) != 6 )
  {
    *(_DWORD *)(a1 + 120) = 4;
  }
  *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)(a2 + 56);
  v4 = IPSecAddInboundSaToTrafficIndex(a1);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecUpdateInboundSaV6", 218LL);
  }
  return v5;
}
