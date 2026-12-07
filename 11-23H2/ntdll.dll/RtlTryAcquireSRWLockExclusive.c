/*
 * XREFs of RtlTryAcquireSRWLockExclusive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlTryAcquireSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  return !_interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0LL);
}
