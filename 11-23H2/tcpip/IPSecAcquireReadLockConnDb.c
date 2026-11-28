/*
 * XREFs of IPSecAcquireReadLockConnDb @ 0x1C0257560
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00B7738 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A81F8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gNsConnDbLock, a1);
}
