/*
 * XREFs of RtlAcquireSRWLockExclusive_0 @ 0x1800B7321
 * Callers:
 *     _Init_thread_footer @ 0x1800B9458 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B94C4 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlAcquireSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlAcquireSRWLockExclusive(SRWLock);
}
