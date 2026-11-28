/*
 * XREFs of RtlReleaseSRWLockExclusive_0 @ 0x1800B2095
 * Callers:
 *     _Init_thread_footer @ 0x1800B4288 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B42F4 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlReleaseSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlReleaseSRWLockExclusive(SRWLock);
}
