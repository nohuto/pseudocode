/*
 * XREFs of IPsecGetSAForTLShimEpoch
 * Callers:
 *     IPsecCacheTLShimEpoch
 *     IPsecGetCachedTLShimEpoch
 *     WfpAleFastUdpInspection
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IPSecGetSaFromInboundContext
 *     IPSecGetSaFromOutboundContext
 *     IPSecPacketIsContextRcvPass1
 *     IPSecPacketIsContextSendPass2
 */

__int64 __fastcall IPsecGetSAForTLShimEpoch(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 SaFromOutboundContext; // rax

  v3 = 0LL;
  if ( a3 )
  {
    if ( !IPSecPacketIsContextSendPass2(a1) )
    {
      return v3;
    }
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(a2);
  }
  else
  {
    if ( !IPSecPacketIsContextRcvPass1(a1) )
    {
      return v3;
    }
    SaFromOutboundContext = IPSecGetSaFromInboundContext(a2);
  }
  v3 = SaFromOutboundContext;
  if ( SaFromOutboundContext )
  {
    return -(__int64)(*(char *)(SaFromOutboundContext + 508) < 0) & SaFromOutboundContext;
  }
  return v3;
}
