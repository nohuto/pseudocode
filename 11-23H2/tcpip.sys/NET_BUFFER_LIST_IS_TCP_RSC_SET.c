/*
 * XREFs of NET_BUFFER_LIST_IS_TCP_RSC_SET
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDispatchSendPacketHelper
 *     IppForwardingAllowed
 *     IppIpsL3ForwardNbl
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppIpsSegmentNblIfCoalesced
 *     IppTranslateTransmitToReceiveOOBs
 * Callees:
 *     <none>
 */

BOOLEAN NET_BUFFER_LIST_IS_TCP_RSC_SET(const NET_BUFFER_LIST *Nbl)
{
  return LODWORD(Nbl->NetBufferListInfo[22]) != 0;
}
