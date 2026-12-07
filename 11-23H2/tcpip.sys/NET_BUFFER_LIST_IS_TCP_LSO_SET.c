/*
 * XREFs of NET_BUFFER_LIST_IS_TCP_LSO_SET
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDispatchSendPacketHelper
 *     IppTranslateTransmitToReceiveOOBs
 * Callees:
 *     <none>
 */

BOOLEAN NET_BUFFER_LIST_IS_TCP_LSO_SET(const NET_BUFFER_LIST *Nbl)
{
  return LODWORD(Nbl->NetBufferListInfo[2]) != 0;
}
