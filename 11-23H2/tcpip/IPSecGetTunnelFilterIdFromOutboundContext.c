/*
 * XREFs of IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02694A0
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C01A29A8 (IPSecInitiateTunnelKeying.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0259D38 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTunnelFilterIdFromOutboundContext(__int64 a1, _QWORD *a2)
{
  if ( (*(_DWORD *)a1 & 8) == 0 )
    return 0LL;
  *a2 = *(_QWORD *)(a1 + 520);
  return 1LL;
}
