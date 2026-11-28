/*
 * XREFs of RtlAcquireSRWLockExclusive @ 0x1800B21B1
 * Callers:
 *     sub_1800B4398 @ 0x1800B4398 (sub_1800B4398.c)
 *     sub_1800B4404 @ 0x1800B4404 (sub_1800B4404.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlAcquireSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  __imp_RtlAcquireSRWLockExclusive(SRWLock);
}
