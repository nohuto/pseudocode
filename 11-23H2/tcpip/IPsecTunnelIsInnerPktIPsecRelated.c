/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0263368
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02608FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0260F58 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0262000 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C00E1828 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C025836C (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEspSa @ 0x1C025DD30 (IPSecIsEspSa.c)
 */

__int64 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char v4; // al
  bool v5; // zf
  __int64 v7; // r10
  int v8; // edi
  __int64 v9; // r9
  __int64 v10; // r8
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9

  v3 = 0;
  if ( a3 )
  {
    if ( *(_DWORD *)(a3 + 72) )
      return 0LL;
    v4 = *(_BYTE *)(a3 + 56);
    if ( v4 == 50 )
      return 1LL;
    if ( v4 != 17 || *(_WORD *)(a3 + 52) != 500 )
      return 0LL;
    v5 = *(_WORD *)(a3 + 54) == 500;
    goto LABEL_7;
  }
  if ( a1 && (*(_DWORD *)a1 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 64) != 17 || *(_WORD *)(a1 + 60) != 500 || *(_WORD *)(a1 + 62) != 500 )
    {
      v7 = *(_QWORD *)(a1 + 88);
      if ( !v7 )
        return 0LL;
      v8 = *(_DWORD *)(v7 + 504);
      if ( (v8 & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88)) )
        return 0LL;
      v10 = *(_QWORD *)(v9 + 96);
      if ( !v10 || (*(_DWORD *)(v10 + 200) & 1) == 0 )
      {
        IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)v9);
        if ( IPSecCheckSendInClearForNDNAT(v13, IsOutboundContextTransportNegotiateDiscover, v12) )
          return 0LL;
        v5 = (v8 & 0x40000000) == 0;
LABEL_7:
        if ( !v5 )
          return 0LL;
      }
    }
    return 1LL;
  }
  v14 = *(_QWORD *)(a2 + 8);
  if ( *(_BYTE *)(v14 + 8) == 17 && *(_WORD *)(v14 + 72) == 500 && *(_WORD *)(v14 + 88) == 500 )
    return 1LL;
  if ( !a1 )
    return 0LL;
  v15 = *(_QWORD *)(a1 + 8);
  if ( !v15 || (*(_DWORD *)(v15 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(v15) )
    return 0LL;
  LOBYTE(v3) = *(_DWORD *)(v16 + 296) != 0;
  return v3;
}
