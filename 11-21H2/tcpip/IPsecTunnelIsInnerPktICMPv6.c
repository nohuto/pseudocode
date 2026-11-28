/*
 * XREFs of IPsecTunnelIsInnerPktICMPv6 @ 0x1C0257D34
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0255A38 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0256AA0 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktICMPv6(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    if ( ((*(_WORD *)a1 - 14) & 0xFFFB) != 0 )
      return 0LL;
    return *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 58;
  }
  else
  {
    if ( *(_DWORD *)a2 != 6 )
      return 0LL;
    return *(_BYTE *)(a2 + 56) == 58;
  }
}
