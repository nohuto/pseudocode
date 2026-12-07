/*
 * XREFs of CcInitializeCacheMapEx2
 * Callers:
 *     <none>
 * Callees:
 *     CcInitializeCacheMapInternal
 */

void CcInitializeCacheMapEx2(
        PFILE_OBJECT FileObject,
        PCC_FILE_SIZES FileSizes,
        BOOLEAN PinAccess,
        PCACHE_MANAGER_CALLBACKS_EX AsyncCallbacks,
        PVOID LazyWriteContext,
        ULONG Flags)
{
  CcInitializeCacheMapInternal(
    (__int64)FileObject,
    (__m128i *)FileSizes,
    PinAccess,
    0LL,
    AsyncCallbacks,
    (__int64)LazyWriteContext,
    Flags);
}
