/*
 * XREFs of CcCoherencyFlushAndPurgeCache
 * Callers:
 *     <none>
 * Callees:
 *     CcFlushCachePriv
 *     CcPurgeCacheSection
 *     MmOnlySystemCacheViewsPresent
 *     MmTrimSection
 */

void __stdcall CcCoherencyFlushAndPurgeCache(
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PIO_STATUS_BLOCK IoStatus,
        ULONG Flags)
{
  bool v5; // r12
  __int64 v6; // rbp
  ULONG v10; // eax
  char v11; // di
  NTSTATUS v12; // edi

  v5 = 0;
  v6 = Length;
  v10 = (Flags >> 1) & 1;
  v11 = v10 | 2;
  if ( (Flags & 1) == 0 )
  {
    v11 = v10;
LABEL_3:
    v12 = MmTrimSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&FileOffset->QuadPart, v6, v11);
    goto LABEL_4;
  }
  if ( (Flags & 4) == 0 && !MmOnlySystemCacheViewsPresent(SectionObjectPointer) )
  {
    goto LABEL_3;
  }
  v12 = 0;
LABEL_4:
  IoStatus->Status = v12;
  CcFlushCachePriv(SectionObjectPointer, (__int64)FileOffset, (unsigned int)v6, 0LL, 0, (__int128 *)&IoStatus->0, 0LL);
  if ( IoStatus->Status >= 0 )
  {
    if ( (Flags & 1) == 0 )
    {
      v5 = CcPurgeCacheSection(SectionObjectPointer, FileOffset, v6, 4u) == 0;
    }
    if ( IoStatus->Status >= 0 && (v12 == STATUS_CACHE_PAGE_LOCKED || v5) )
    {
      IoStatus->Status = STATUS_CACHE_PAGE_LOCKED;
    }
  }
}
