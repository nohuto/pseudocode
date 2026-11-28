/*
 * XREFs of IPsecTunnelIsInnerPktICMPv6 @ 0x1C0263324
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02608FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0260F58 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0262000 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPsecTunnelIsInnerPktICMPv6(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    if ( ((*(_WORD *)a1 - 14) & 0xFFFB) == 0 && *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 58 )
      return 1;
  }
  else if ( *(_DWORD *)a2 == 6 )
  {
    return *(_BYTE *)(a2 + 56) == 58;
  }
  return 0;
}
