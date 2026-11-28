/*
 * XREFs of IppGetMaxBatchSize @ 0x1C01924F0
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025BE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C02684CC (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}
