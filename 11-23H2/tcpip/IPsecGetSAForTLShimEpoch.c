/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1C00E1720
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C01A6AA0 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C01A6D50 (IPsecGetCachedTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C005CC9C (IPSecPacketIsContextSendPass2.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01A2BB8 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02576AE (IPSecGetSaFromInboundContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02576BA (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPsecGetSAForTLShimEpoch(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 SaFromOutboundContext; // rax

  v3 = 0LL;
  if ( a3 )
  {
    if ( !IPSecPacketIsContextSendPass2(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(a2);
  }
  else
  {
    if ( !(unsigned __int8)IPSecPacketIsContextRcvPass1(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromInboundContext(a2);
  }
  v3 = SaFromOutboundContext;
  if ( SaFromOutboundContext )
    return -(__int64)(*(char *)(SaFromOutboundContext + 508) < 0) & SaFromOutboundContext;
  return v3;
}
