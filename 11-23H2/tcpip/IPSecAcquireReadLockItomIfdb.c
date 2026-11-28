/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C01A8324
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0264514 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
