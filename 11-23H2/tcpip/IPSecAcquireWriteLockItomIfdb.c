/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C01A8344
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C0264438 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
