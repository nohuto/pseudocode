/*
 * XREFs of IPSecAcquireReadLockItomIfdb
 * Callers:
 *     IPSecFindAndRefUpInterface
 * Callees:
 *     WfpAcquireFastReadLock
 */

void __fastcall IPSecAcquireReadLockItomIfdb(_LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
