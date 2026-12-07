/*
 * XREFs of CcFlushCache
 * Callers:
 *     <none>
 * Callees:
 *     CcFlushCachePriv
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall CcFlushCache(
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PIO_STATUS_BLOCK IoStatus)
{
  CcFlushCachePriv(
    SectionObjectPointer,
    (__int64)FileOffset,
    *(__int64 *)&Length,
    0LL,
    0,
    (__int128 *)&IoStatus->0,
    0LL);
}
