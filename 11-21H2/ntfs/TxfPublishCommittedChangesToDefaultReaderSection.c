/*
 * XREFs of TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0280200
 * Callers:
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0058500 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     TxfCopyDataRange @ 0x1C027BF34 (TxfCopyDataRange.c)
 */

void __fastcall TxfPublishCommittedChangesToDefaultReaderSection(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  LARGE_INTEGER *v5; // rsi
  LARGE_INTEGER v6; // rsi
  PSECTION_OBJECT_POINTERS *v7; // r14
  __int64 v8; // rcx
  _FILE_OBJECT *v9; // r8
  LARGE_INTEGER v10[7]; // [rsp+40h] [rbp-38h] BYREF
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp+20h] BYREF

  FileObject = 0LL;
  v4 = *(_QWORD *)(a2 + 512);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 64) + 136LL)) )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL), 1u);
  v5 = *(LARGE_INTEGER **)(v4 + 112);
  if ( !v5 )
    *(_DWORD *)(v4 + 24) &= ~0x1000u;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0x1000) == 0 || (*(_DWORD *)(v4 + 24) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL));
  }
  else
  {
    v6 = *v5;
    v10[1] = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v6.QuadPart + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 204));
    *(_DWORD *)(v4 + 24) |= 0x2000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL));
    NtfsCreateInternalAttributeStream(a1, a2, 0, 4u, 0LL, &FileObject);
    v7 = (PSECTION_OBJECT_POINTERS *)FileObject;
    NtfsSetCcFileSizes(FileObject, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
    if ( !CcPurgeCacheSection(v7[5], 0LL, 0, 0) )
    {
      v9 = *(_FILE_OBJECT **)(a2 + 272);
      if ( !v9 )
      {
        NtfsCreateInternalAttributeStream(a1, a2, 0, 0, 0LL, 0LL);
        v9 = *(_FILE_OBJECT **)(a2 + 272);
      }
      v10[0].QuadPart = 0LL;
      TxfCopyDataRange(v8, (_FILE_OBJECT *)v7, v9, v10, *(_DWORD *)(a2 + 32));
      MmForceSectionClosed(v7[5], 1u);
      *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) |= 0x40u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL), 1u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6.QuadPart + 64), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v6.QuadPart + 68) & 1) != 0 )
        *(_WORD *)v6.QuadPart = 0;
      else
        ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)v6.QuadPart);
      ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(v4 + 112));
      *(_QWORD *)(v4 + 112) = 0LL;
    }
    *(_DWORD *)(v4 + 24) &= 0xFFFFCFFF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL));
    NtfsDecrementScbCloseCount((_WORD *)a2);
    CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    ObfDereferenceObject(FileObject);
  }
}
