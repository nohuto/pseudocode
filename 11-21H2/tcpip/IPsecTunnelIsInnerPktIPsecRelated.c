/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0257D70
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0040540 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0040A70 (Ipv6pFragmentPacketHelper.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C024E1F4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0255A38 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0256AA0 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C019C5F4 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C024CD3C (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEspSa @ 0x1C0252784 (IPSecIsEspSa.c)
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // al
  __int64 v6; // r10
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // r8
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9

  if ( a3 )
  {
    if ( !*(_DWORD *)(a3 + 72) )
    {
      v4 = *(_BYTE *)(a3 + 56);
      if ( v4 == 50 )
        return 1LL;
      if ( v4 != 17 || *(_WORD *)(a3 + 52) != 500 )
        return 0LL;
      return *(_WORD *)(a3 + 54) == 500;
    }
    return 0LL;
  }
  if ( !a1 || (*(_DWORD *)a1 & 2) == 0 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    if ( *(_BYTE *)(v14 + 8) != 17 || *(_WORD *)(v14 + 72) != 500 || *(_WORD *)(v14 + 88) != 500 )
    {
      if ( !a1 )
        return 0LL;
      v15 = *(_QWORD *)(a1 + 8);
      if ( !v15 || (*(_DWORD *)(v15 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(v15) || !*(_DWORD *)(v16 + 296) )
        return 0LL;
    }
    return 1LL;
  }
  if ( *(_BYTE *)(a1 + 64) != 17 || *(_WORD *)(a1 + 60) != 500 || *(_WORD *)(a1 + 62) != 500 )
  {
    v6 = *(_QWORD *)(a1 + 88);
    if ( !v6 )
      return 0LL;
    v7 = *(_DWORD *)(v6 + 504);
    if ( (v7 & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88)) )
      return 0LL;
    v9 = *(_QWORD *)(v8 + 96);
    if ( !v9 || (*(_DWORD *)(v9 + 200) & 1) == 0 )
    {
      IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)v8);
      if ( !IPSecCheckSendInClearForNDNAT(v12, IsOutboundContextTransportNegotiateDiscover, v11) )
        return (v7 & 0x40000000) == 0;
      return 0LL;
    }
  }
  return 1LL;
}
