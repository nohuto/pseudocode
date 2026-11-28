/*
 * XREFs of TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C028D658
 * Callers:
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C005A3C0 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     TxfCopyDataRange @ 0x1C02891D4 (TxfCopyDataRange.c)
 */

void __fastcall TxfPublishCommittedChangesToDefaultReaderSection(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  LARGE_INTEGER *v6; // rsi
  LARGE_INTEGER v7; // rsi
  PSECTION_OBJECT_POINTERS *v8; // r15
  __int64 v9; // rcx
  LARGE_INTEGER v10[9]; // [rsp+40h] [rbp-48h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp+20h] BYREF

  FileObject = 0LL;
  v4 = *(_QWORD *)(a2 + 512);
  v5 = a2 + 176;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 64) + 136LL)) )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 320LL) + 136LL), 1u);
  v6 = *(LARGE_INTEGER **)(v4 + 112);
  if ( !v6 )
    *(_DWORD *)(v4 + 24) &= ~0x1000u;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0x1000) == 0 || (*(_DWORD *)(v4 + 24) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 320LL) + 136LL));
  }
  else
  {
    v7 = *v6;
    v10[1] = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7.QuadPart + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 204));
    *(_DWORD *)(v4 + 24) |= 0x2000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 320LL) + 136LL));
    NtfsCreateInternalAttributeStream(a1, a2, 0, 4u, 0LL, &FileObject);
    v8 = (PSECTION_OBJECT_POINTERS *)FileObject;
    NtfsSetCcFileSizes(FileObject, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
    if ( !CcPurgeCacheSection(v8[5], 0LL, 0, 0) )
    {
      if ( !*(_QWORD *)(a2 + 272) )
        NtfsCreateInternalAttributeStream(a1, a2, 0, 0, 0LL, 0LL);
      v10[0].QuadPart = 0LL;
      TxfCopyDataRange(v9, (_FILE_OBJECT *)v8, *(_FILE_OBJECT **)(a2 + 272), v10, *(_DWORD *)(a2 + 32));
      MmForceSectionClosed(v8[5], 1u);
      *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) |= 0x40u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 320LL) + 136LL), 1u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7.QuadPart + 64), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v7.QuadPart + 68) & 1) != 0 )
        *(_WORD *)v7.QuadPart = 0;
      else
        ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)v7.QuadPart);
      ExFreeToPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(v4 + 112));
      *(_QWORD *)(v4 + 112) = 0LL;
    }
    *(_DWORD *)(v4 + 24) &= ~0x1000u;
    *(_DWORD *)(v4 + 24) &= ~0x2000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 320LL) + 136LL));
    NtfsDecrementScbCloseCount((_WORD *)a2);
    CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    ObfDereferenceObject(FileObject);
  }
}
