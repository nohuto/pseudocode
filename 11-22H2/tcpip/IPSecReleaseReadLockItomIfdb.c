/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C01A74E0
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C02634E0 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
