/*
 * XREFs of RtlReleaseSRWLockShared @ 0x1801749FC
 * Callers:
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 *     sub_18013A714 @ 0x18013A714 (sub_18013A714.c)
 *     sub_18013A904 @ 0x18013A904 (sub_18013A904.c)
 *     sub_18013A964 @ 0x18013A964 (sub_18013A964.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlReleaseSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  __imp_RtlReleaseSRWLockShared(SRWLock);
}
