/*
 * XREFs of memcmp @ 0x1800F32CB
 * Callers:
 *     sub_180009A6C @ 0x180009A6C (sub_180009A6C.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     sub_180074350 @ 0x180074350 (sub_180074350.c)
 *     CompareRoutine @ 0x1800832C0 (CompareRoutine.c)
 *     sub_1800F1A40 @ 0x1800F1A40 (sub_1800F1A40.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  return __imp_memcmp(Buf1, Buf2, Size);
}
