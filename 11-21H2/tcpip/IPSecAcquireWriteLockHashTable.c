/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C025B6B0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0194978 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0194B48 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C019DA84 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, a1);
}
