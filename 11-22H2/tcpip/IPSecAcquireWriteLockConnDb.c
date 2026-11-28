/*
 * XREFs of IPSecAcquireWriteLockConnDb @ 0x1C0263654
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A7344 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C01A7404 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gNsConnDbLock, a1);
}
