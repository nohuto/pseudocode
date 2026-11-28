/*
 * XREFs of NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D3DF0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppForwardingAllowed @ 0x1C00873D4 (IppForwardingAllowed.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00AD3C8 (IppTranslateTransmitToReceiveOOBs.c)
 *     IppIpsL3ForwardNbl @ 0x1C0197588 (IppIpsL3ForwardNbl.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0197D0C (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C01983F8 (IppIpsSegmentNblIfCoalesced.c)
 * Callees:
 *     <none>
 */

bool __fastcall NET_BUFFER_LIST_IS_TCP_RSC_SET(__int64 a1)
{
  return *(_DWORD *)(a1 + 320) != 0;
}
