/*
 * XREFs of IPSecReleaseWriteLockHashTable
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPsecSaOnConnectionOffloaded
 *     IPsecTransformClearTextPacket
 * Callees:
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecReleaseWriteLockHashTable(_LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
