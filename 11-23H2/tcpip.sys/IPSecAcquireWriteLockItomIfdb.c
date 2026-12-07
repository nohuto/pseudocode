/*
 * XREFs of IPSecAcquireWriteLockItomIfdb
 * Callers:
 *     IPSecDestroyItomIfdb
 * Callees:
 *     WfpAcquireFastWriteLock
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(_LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
