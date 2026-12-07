/*
 * XREFs of NtfsCachedRead
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCreateInternalAttributeStream
 *     NtfsFreeMdl
 *     NtfsInitializeCacheMap
 *     NtfsLockFsRtlHeader
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateBackingFileObject
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v13; // rdi
  _CC_FILE_SIZES *v14; // r8
  _BYTE *v15; // rdi
  PMDL *p_MdlAddress; // r13
  PMDL v17; // rcx
  PVOID Buffer; // r12
  _DWORD *v19; // rsi
  BOOLEAN v20; // dl
  IO_STATUS_BLOCK *p_IoStatus; // rbx
  __int64 v23; // rax
  __int64 v24; // rax

  v8 = a8;
  if ( a2->PrivateCacheMap )
  {
    goto LABEL_9;
  }
  if ( !a8
    || (*(_BYTE *)(a1 + 29) & 2) != 0
    || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v23 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v23 + 24) & 0x800) != 0 )
  {
    v13 = a4 + 152;
    FsRtlAcquireEofLock(a4 + 112, a4 + 152);
    if ( a1 )
    {
      *(_QWORD *)(a1 + 56) = a4;
    }
    if ( v8 )
    {
      v14 = *(_CC_FILE_SIZES **)(v8 + 264);
    }
    else
    {
      v14 = (_CC_FILE_SIZES *)(a4 + 24);
    }
    NtfsInitializeCacheMap(a1, a2, v14, 0, (_DWORD *)a4);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(a4 + 112, v13);
    if ( a1 )
    {
      *(_QWORD *)(a1 + 56) = 0LL;
    }
LABEL_9:
    if ( !v8 )
    {
      goto LABEL_10;
    }
  }
  if ( !*(_QWORD *)(a4 + 272) )
  {
    NtfsLockFsRtlHeader(a1, a4);
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, a4);
  }
LABEL_10:
  v15 = a7;
  if ( (*a7 & 4) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 176) + 112LL));
    *v15 &= ~4u;
  }
  p_MdlAddress = &a3->MdlAddress;
  if ( (*(_BYTE *)(a1 + 29) & 2) != 0 )
  {
    p_IoStatus = &a3->IoStatus;
    CcMdlRead(a2, &FileOffset, Length, &a3->MdlAddress, &a3->IoStatus);
    if ( v8 )
    {
      *v15 |= 0x40u;
    }
    return (unsigned int)p_IoStatus->Status;
  }
  v17 = *p_MdlAddress;
  if ( *p_MdlAddress )
  {
    if ( (v17->MdlFlags & 5) != 0 )
    {
      Buffer = v17->MappedSystemVa;
    }
    else
    {
      Buffer = MmMapLockedPagesSpecifyCache(v17, 0, MmCached, 0LL, 0, ((a3->Flags & 2) != 0 ? 32 : 16) | 0x40000000u);
    }
    if ( !Buffer )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0489u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
  }
  else
  {
    Buffer = a3->UserBuffer;
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(a4 + 4) & 0x20) == 0 || (v24 = *(_QWORD *)(a4 + 512)) == 0 || (*(_DWORD *)(v24 + 24) & 0x800) == 0 )
    {
LABEL_21:
      p_IoStatus = &a3->IoStatus;
      return (unsigned int)p_IoStatus->Status;
    }
  }
  v19 = (_DWORD *)(a1 + 12);
  v20 = 1;
  if ( !(_BYTE)word_1C00A85D0 )
  {
    v20 = (*v19 & 1) != 0;
  }
  if ( CcCopyReadEx(a2, &FileOffset, Length, v20, Buffer, &a3->IoStatus, a3->Tail.Overlay.Thread) )
  {
    if ( v8 )
    {
      *v15 |= 0x40u;
    }
    goto LABEL_21;
  }
  if ( (*v19 & 0x40000) != 0 )
  {
    NtfsFreeMdl(*p_MdlAddress);
    *p_MdlAddress = 0LL;
    *v19 &= ~0x40000u;
  }
  return NtfsAsyncCachedReadRequest(a1, a2, a3, a4, FileOffset, Length, v15, Buffer);
}
