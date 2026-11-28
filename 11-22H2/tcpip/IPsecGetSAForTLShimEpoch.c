/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1C00E09E0
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C01A5C20 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C01A5ED0 (IPsecGetCachedTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C005C51C (IPSecPacketIsContextSendPass2.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01A1E58 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02566AE (IPSecGetSaFromInboundContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02566BA (IPSecGetSaFromOutboundContext.c)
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
