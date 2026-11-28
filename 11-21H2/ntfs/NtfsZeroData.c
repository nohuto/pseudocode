/*
 * XREFs of NtfsZeroData @ 0x1C0152934
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     TxfRedoWriteFile @ 0x1C028785C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C0001D00 (NtfsZeroEndOfSectorCached.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002904 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0004B48 (NtfsAcquireRange.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C004737C (NtfsHasPagingResourceWaiters.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C01531E4 (NtfsUpdateVdlAndSnapshot.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 */

char NtfsZeroData(__int64 a1, __int64 a2, PFILE_OBJECT FileObject, __int64 a4, __int64 a5, __int64 a6, ...)
{
  __int64 v6; // r14
  PFILE_OBJECT v7; // r10
  char v10; // r15
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // r13
  int v14; // r9d
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rdx
  int v20; // eax
  BOOLEAN v21; // r15
  LARGE_INTEGER v22; // r8
  __int64 v23; // rax
  bool v24; // cc
  LARGE_INTEGER v25; // rax
  __int64 v26; // rcx
  char v27; // di
  int v28; // eax
  int v29; // eax
  PIRP TopLevelIrp; // rax
  __int64 v31; // r14
  LONGLONG QuadPart; // rax
  _FILE_OBJECT *v33; // r12
  BOOLEAN v34; // r13
  LONGLONG v35; // r14
  char v36; // di
  __int64 v37; // rdx
  __int64 v38; // rcx
  void *v39; // rcx
  char v41; // [rsp+41h] [rbp-A7h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-A0h] BYREF
  BOOLEAN Wait[8]; // [rsp+50h] [rbp-98h]
  LARGE_INTEGER v44; // [rsp+58h] [rbp-90h] BYREF
  LARGE_INTEGER v45; // [rsp+60h] [rbp-88h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+68h] [rbp-80h] BYREF
  __int64 v47; // [rsp+70h] [rbp-78h] BYREF
  __int64 v48; // [rsp+78h] [rbp-70h]
  int v49[8]; // [rsp+80h] [rbp-68h] BYREF
  LARGE_INTEGER v50; // [rsp+A0h] [rbp-48h]
  va_list va; // [rsp+120h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a4;
  v7 = FileObject;
  v45.QuadPart = 0LL;
  v10 = 0;
  v41 = 0;
  memset(v49, 0, sizeof(v49));
  v11 = *(_QWORD *)(a2 + 184);
  v48 = v11;
  StartOffset.QuadPart = 0LL;
  v44.QuadPart = 0LL;
  EndOffset.QuadPart = 0LL;
  v12 = *(_DWORD *)(a2 + 436);
  LODWORD(v47) = 0;
  v13 = 0x1000000LL;
  if ( byte_1C00A3CFA != 1 )
    v13 = 0x2000000LL;
  v14 = *(_DWORD *)(a1 + 12) & 1;
  *(_DWORD *)Wait = v14;
  v15 = *(_DWORD *)(v11 + 364);
  v16 = v6 + v15 - 1;
  v17 = -v15;
  v18 = v16 & v17;
  StartOffset.QuadPart = v16 & v17;
  v19 = a5;
  v44.QuadPart = v17 & (a5 + v16);
  if ( !v12 && v18 != v6 )
  {
    v28 = *(_DWORD *)(a2 + 192);
    if ( (v28 & 8) == 0 )
    {
      if ( (v28 & 0x20000) != 0
        || ((v29 = *(_DWORD *)(a1 + 420), (v29 & 0x80008) == 0) || (v29 & 0x40) != 0 || *(_QWORD *)(a1 + 104))
        && ((a1 != *(_QWORD *)(a1 + 136) || (TopLevelIrp = IoGetTopLevelIrp(), v7 = FileObject, !*(_BYTE *)TopLevelIrp))
         && *(_QWORD *)(a1 + 104)
         || !*((_QWORD *)v7 + 6)
         || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
      {
        if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
          NtfsZeroDaxRange(a1, a2, (PVOID)StartOffset.QuadPart, a6, (__int64)&v47, (__int64)va);
        else
          NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 104), a2, v6);
      }
      else
      {
        NtfsZeroEndOfSectorCached(v17, (__int64)v7, a2, v6);
      }
      v7 = FileObject;
      LOBYTE(v14) = Wait[0];
      v19 = a5;
    }
  }
  v20 = *(_DWORD *)(a2 + 192);
  if ( ((v20 & 0x80000) != 0 || *(__int16 *)(a2 + 444) < 0) && (v20 & 8) == 0 )
  {
    v31 = -v12;
    QuadPart = v44.QuadPart;
    if ( (v31 & (StartOffset.QuadPart + v12 - 1)) < v44.QuadPart )
      QuadPart = v31 & (StartOffset.QuadPart + v12 - 1);
    v45.QuadPart = QuadPart;
    if ( QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
      {
        v34 = Wait[0];
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v45.QuadPart - StartOffset.QuadPart,
          (4 * Wait[0]) | 0x10,
          (__int64)v49);
      }
      else
      {
        v34 = Wait[0];
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v48 + 488)) )
      {
        if ( (v49[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v49);
        v27 = 1;
        v33 = FileObject;
      }
      else
      {
        if ( (v49[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v49);
        v33 = FileObject;
        v27 = CcZeroData(FileObject, &StartOffset, &v45, v34);
      }
      if ( !v27 )
        goto LABEL_21;
      StartOffset = v45;
    }
    else
    {
      v33 = FileObject;
      v34 = Wait[0];
    }
    v35 = v44.QuadPart & v31;
    if ( v35 > StartOffset.QuadPart )
    {
      v36 = 1;
      v45.QuadPart = ((v35 + *(unsigned int *)(v48 + 480)) >> *(_BYTE *)(v48 + 488)) - 1;
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
      {
        v36 = 0;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        v41 = 1;
      }
      NtfsDeleteAllocation(
        a1,
        v33,
        (struct _CC_FILE_SIZES *)a2,
        (StartOffset.QuadPart + *(unsigned int *)(v48 + 480)) >> *(_BYTE *)(v48 + 488),
        v45.QuadPart,
        1u,
        1);
      if ( *(_BYTE *)(a2 + 444) )
        *(_QWORD *)(a2 + 448) = v35;
      NtfsCheckpointCurrentTransaction(a1);
      NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 176));
      if ( v36 )
      {
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        while ( 1 )
        {
          v37 = *(_QWORD *)(a1 + 144);
          if ( v37 == a1 + 144 )
            break;
          NtfsReleaseFcbEx(a1, v37 - 80, 0);
        }
        v41 = 0;
      }
      if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 0x40000000u;
      }
      StartOffset.QuadPart = v35;
    }
    if ( v44.QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
      {
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v44.QuadPart - StartOffset.QuadPart,
          (4 * v34) | 0x10,
          (__int64)v49);
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, v44.QuadPart >> *(_BYTE *)(v48 + 488)) )
      {
        v27 = 1;
      }
      else
      {
        if ( (v49[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v49);
        v27 = CcZeroData(v33, &StartOffset, &v44, v34);
      }
      if ( !v27 )
        goto LABEL_21;
      NtfsUpdateVdlAndSnapshot(v38, a2, a5 + a4);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v27 = 1;
LABEL_21:
    v10 = v41;
    goto LABEL_107;
  }
  if ( StartOffset.QuadPart != v44.QuadPart )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 4u;
    v21 = 1;
LABEL_9:
    v22 = StartOffset;
    while ( 1 )
    {
      v23 = v44.QuadPart - v22.QuadPart;
      if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
      {
        v39 = (void *)(v22.QuadPart + 0x40000000);
        if ( v23 <= 0x40000000 )
          v39 = (void *)v44.QuadPart;
        EndOffset.QuadPart = (LONGLONG)v39;
        if ( (__int64)v39 > v6 + v19 )
          v39 = (void *)(v6 + v19);
        NtfsZeroDaxRange(a1, a2, v39, a6, (__int64)&v47, (__int64)va);
      }
      else
      {
        v24 = v23 <= v13;
        v25.QuadPart = v22.QuadPart + v13;
        if ( v24 )
          v25 = v44;
        EndOffset = v25;
        v21 = CcZeroData(v7, &StartOffset, &EndOffset, v14);
      }
      if ( !v21 )
        break;
      v22 = EndOffset;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v44.QuadPart )
        goto LABEL_16;
      if ( (*(_DWORD *)(v48 + 24) & 0x40000) != 0 )
      {
        v7 = FileObject;
        LOBYTE(v14) = Wait[0];
        v19 = a5;
        if ( a1 != *(_QWORD *)(a1 + 136) )
          continue;
      }
      if ( NtfsHasPagingResourceWaiters(a2) )
        break;
      FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
      if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) == a2)
        && *(_QWORD *)(a2 + 120) != a2 + 120 )
      {
        FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
        v6 = a4;
        break;
      }
      FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
      v6 = a4;
      v7 = FileObject;
      LOBYTE(v14) = Wait[0];
      v19 = a5;
      goto LABEL_9;
    }
    v22 = StartOffset;
LABEL_16:
    v27 = 0;
    if ( v22.QuadPart != v18 )
    {
      v50.QuadPart = 0LL;
      v27 = v22.QuadPart == v44.QuadPart;
      if ( v22.QuadPart > v6 + a5 )
        v22.QuadPart = v6 + a5;
      v50 = v22;
      if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
      {
        if ( v22.QuadPart > *(_QWORD *)(a2 + 32) )
          v22 = *(LARGE_INTEGER *)(a2 + 32);
        v50 = v22;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v26, a2, (LARGE_INTEGER)v22.QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
    goto LABEL_21;
  }
  v27 = 1;
LABEL_107:
  if ( (v49[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v49);
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~4u;
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  return v27;
}
