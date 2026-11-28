/*
 * XREFs of NtfsCachedRead @ 0x1C0006EE4
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 * Callees:
 *     NtfsAsyncCachedReadRequest @ 0x1C0005D80 (NtfsAsyncCachedReadRequest.c)
 *     NtfsInitializeCacheMap @ 0x1C0006D8C (NtfsInitializeCacheMap.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028B0C (NtfsUnlockFsRtlHeader.c)
 *     NtfsFreeMdl @ 0x1C0028C28 (NtfsFreeMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00D7318 (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v13; // rdi
  __int64 v14; // r8
  _BYTE *v15; // rdi
  PMDL *v16; // r13
  PMDL v17; // rcx
  PVOID MappedSystemVa; // r12
  _DWORD *v19; // rsi
  bool v20; // dl
  unsigned int *v21; // rbx
  __int64 v23; // rax
  __int64 v24; // rax

  v8 = a8;
  v9 = a4;
  if ( *((_QWORD *)a2 + 6) )
    goto LABEL_9;
  if ( !a8
    || (*(_BYTE *)(a1 + 29) & 2) != 0
    || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v23 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v23 + 24) & 0x800) != 0 )
  {
    v13 = a4 + 152;
    FsRtlAcquireEofLock(a4 + 112, a4 + 152);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v9;
    if ( v8 )
      v14 = *(_QWORD *)(v8 + 264);
    else
      v14 = v9 + 24;
    NtfsInitializeCacheMap(a1, (__int64)a2, v14, 0, v9);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(v9 + 112, v13);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
LABEL_9:
    if ( !v8 )
      goto LABEL_10;
  }
  if ( !*(_QWORD *)(v9 + 272) )
  {
    NtfsLockFsRtlHeader(a1, v9);
    NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v9);
  }
LABEL_10:
  v15 = a7;
  if ( (*a7 & 4) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 176) + 112LL));
    *v15 &= ~4u;
  }
  v16 = (PMDL *)(a3 + 8);
  if ( (*(_BYTE *)(a1 + 29) & 2) != 0 )
  {
    v21 = (unsigned int *)(a3 + 48);
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    if ( v8 )
      *v15 |= 0x40u;
    return *v21;
  }
  v17 = *v16;
  if ( *v16 )
  {
    if ( (v17->MdlFlags & 5) != 0 )
      MappedSystemVa = v17->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(
                         v17,
                         0,
                         MmCached,
                         0LL,
                         0,
                         ((*(_DWORD *)(a3 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    if ( !MappedSystemVa )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787593LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    MappedSystemVa = *(PVOID *)(a3 + 112);
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 || (v24 = *(_QWORD *)(v9 + 512)) == 0 || (*(_DWORD *)(v24 + 24) & 0x800) == 0 )
    {
LABEL_21:
      v21 = (unsigned int *)(a3 + 48);
      return *v21;
    }
  }
  v19 = (_DWORD *)(a1 + 12);
  v20 = 1;
  if ( !(_BYTE)word_1C00A85D0 )
    v20 = (*v19 & 1) != 0;
  LOBYTE(a4) = v20;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, MappedSystemVa, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
    if ( v8 )
      *v15 |= 0x40u;
    goto LABEL_21;
  }
  if ( (*v19 & 0x40000) != 0 )
  {
    NtfsFreeMdl(*v16);
    *v16 = 0LL;
    *v19 &= ~0x40000u;
  }
  return NtfsAsyncCachedReadRequest(a1, (__int64)a2, a3, v9, FileOffset.QuadPart, Length, v15, (__int64)MappedSystemVa);
}
