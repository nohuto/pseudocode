/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x1C025B868
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C004FF68 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C019454C (IPsecSaOnConnectionOffloaded.c)
 *     IPSecInitiateTransportKeying @ 0x1C0194978 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0194B48 (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C0197450 (IPsecTransformClearTextPacket.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C019DA84 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
