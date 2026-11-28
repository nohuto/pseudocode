/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C0265CCC
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C01A1A70 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01A1C48 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01ABEB4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(gIPsecHashtableLock, a1);
}
