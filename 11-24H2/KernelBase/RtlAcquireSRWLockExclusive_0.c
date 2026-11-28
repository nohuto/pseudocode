/*
 * XREFs of RtlAcquireSRWLockExclusive_0 @ 0x180126D54
 * Callers:
 *     _Init_thread_footer @ 0x180129188 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801291F4 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlAcquireSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlAcquireSRWLockExclusive(SRWLock);
}
