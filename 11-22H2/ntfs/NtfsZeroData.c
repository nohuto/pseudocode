/*
 * XREFs of NtfsZeroData @ 0x1C0165B78
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02226CC (NtfsQueryDaxExtentsInternal.c)
 *     TxfRedoWriteFile @ 0x1C0294F1C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C00014E4 (NtfsZeroEndOfSectorCached.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0021D04 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C0049F1C (NtfsHasPagingResourceWaiters.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C016640C (NtfsUpdateVdlAndSnapshot.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 */

char __fastcall NtfsZeroData(
        __int64 a1,
        __int64 a2,
        PFILE_OBJECT FileObject,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  PFILE_OBJECT v8; // r14
  char v11; // r15
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // r9
  int v15; // r10d
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // rdx
  int v21; // eax
  BOOLEAN v22; // r15
  void *v23; // r12
  LARGE_INTEGER v24; // r8
  __int64 v25; // rax
  bool v26; // cc
  LARGE_INTEGER v27; // rax
  __int64 v28; // rcx
  char v29; // di
  int v30; // eax
  int v31; // eax
  __int64 v32; // r14
  LARGE_INTEGER v33; // rax
  _FILE_OBJECT *v34; // r13
  LONGLONG v35; // r14
  char v36; // di
  __int64 v37; // rdx
  BOOLEAN v38; // di
  BOOLEAN v39; // di
  __int64 v40; // rcx
  void *QuadPart; // rcx
  LARGE_INTEGER v42; // rax
  char v44; // [rsp+41h] [rbp-A7h]
  BOOLEAN v45; // [rsp+44h] [rbp-A4h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-A0h] BYREF
  LARGE_INTEGER v47; // [rsp+50h] [rbp-98h] BYREF
  LARGE_INTEGER v48; // [rsp+58h] [rbp-90h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+60h] [rbp-88h] BYREF
  __int64 v50; // [rsp+68h] [rbp-80h] BYREF
  __int64 v51; // [rsp+70h] [rbp-78h]
  __int64 v52; // [rsp+78h] [rbp-70h]
  int v53[8]; // [rsp+80h] [rbp-68h] BYREF
  LARGE_INTEGER v54; // [rsp+A0h] [rbp-48h]

  v8 = FileObject;
  v48.QuadPart = 0LL;
  v11 = 0;
  v44 = 0;
  memset(v53, 0, sizeof(v53));
  v12 = *(_QWORD *)(a2 + 184);
  v51 = v12;
  StartOffset.QuadPart = 0LL;
  v47.QuadPart = 0LL;
  EndOffset.QuadPart = 0LL;
  v13 = *(_DWORD *)(a2 + 436);
  LODWORD(v50) = 0;
  v14 = 0x1000000LL;
  if ( byte_1C00A7CDA != 1 )
    v14 = 0x2000000LL;
  v52 = v14;
  v15 = *(_DWORD *)(a1 + 12) & 1;
  v45 = v15;
  v16 = *(_DWORD *)(v12 + 364);
  v17 = a4 + v16 - 1;
  v18 = -v16;
  v19 = v17 & v18;
  StartOffset.QuadPart = v17 & v18;
  v20 = a5;
  v47.QuadPart = v18 & (a5 + v17);
  if ( !v13 && v19 != a4 )
  {
    v30 = *(_DWORD *)(a2 + 192);
    if ( (v30 & 8) == 0 )
    {
      if ( (v30 & 0x20000) != 0
        || ((v31 = *(_DWORD *)(a1 + 428), (v31 & 0x80008) == 0) || (v31 & 0x40) != 0 || *(_QWORD *)(a1 + 104))
        && ((a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp()) && *(_QWORD *)(a1 + 104)
         || !*((_QWORD *)v8 + 6)
         || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
      {
        if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
          NtfsZeroDaxRange(a1, a2, (PVOID)StartOffset.QuadPart, a6, (__int64)&v50, (__int64)&a7);
        else
          NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 104), a2, a4);
      }
      else
      {
        NtfsZeroEndOfSectorCached(v18, (__int64)v8, a2, a4);
      }
      v14 = v52;
      LOBYTE(v15) = v45;
      v20 = a5;
    }
  }
  v21 = *(_DWORD *)(a2 + 192);
  if ( ((v21 & 0x80000) != 0 || *(__int16 *)(a2 + 444) < 0) && (v21 & 8) == 0 )
  {
    v32 = -v13;
    v33 = v47;
    if ( (v32 & (StartOffset.QuadPart + v13 - 1)) < v47.QuadPart )
      v33.QuadPart = v32 & (StartOffset.QuadPart + v13 - 1);
    v48 = v33;
    if ( v33.QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
      {
        v38 = v45;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v48.QuadPart - StartOffset.QuadPart,
          (4 * v45) | 0x10,
          (__int64)v53);
      }
      else
      {
        v38 = v45;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v51 + 488)) )
      {
        if ( (v53[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v53);
        v29 = 1;
        v34 = FileObject;
      }
      else
      {
        if ( (v53[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v53);
        v34 = FileObject;
        v29 = CcZeroData(FileObject, &StartOffset, &v48, v38);
      }
      if ( !v29 )
        goto LABEL_21;
      StartOffset = v48;
    }
    else
    {
      v34 = FileObject;
    }
    v35 = v47.QuadPart & v32;
    if ( v35 > StartOffset.QuadPart )
    {
      v36 = 1;
      v48.QuadPart = ((v35 + *(unsigned int *)(v51 + 480)) >> *(_BYTE *)(v51 + 488)) - 1;
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
      {
        v36 = 0;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v44 = 1;
      }
      NtfsDeleteAllocation(
        a1,
        v34,
        (struct _CC_FILE_SIZES *)a2,
        (StartOffset.QuadPart + *(unsigned int *)(v51 + 480)) >> *(_BYTE *)(v51 + 488),
        v48.QuadPart,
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
        v44 = 0;
      }
      if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 0x40000000u;
      }
      StartOffset.QuadPart = v35;
    }
    if ( v47.QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL)) )
      {
        v39 = v45;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
          NtfsAcquireRange(
            a1,
            a2,
            StartOffset.QuadPart,
            v47.QuadPart - StartOffset.QuadPart,
            (4 * v45) | 0x10,
            (__int64)v53);
      }
      else
      {
        v39 = v45;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, v47.QuadPart >> *(_BYTE *)(v51 + 488)) )
      {
        v29 = 1;
      }
      else
      {
        if ( (v53[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v53);
        v29 = CcZeroData(v34, &StartOffset, &v47, v39);
      }
      if ( !v29 )
        goto LABEL_21;
      NtfsUpdateVdlAndSnapshot(v40, a2, a4 + a5);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v29 = 1;
LABEL_21:
    v11 = v44;
    goto LABEL_108;
  }
  if ( StartOffset.QuadPart != v47.QuadPart )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 4u;
    v22 = 1;
    v23 = (void *)(v20 + a4);
LABEL_9:
    v24 = StartOffset;
    while ( 1 )
    {
      v25 = v47.QuadPart - v24.QuadPart;
      if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
      {
        QuadPart = v23;
        v26 = v25 <= 0x40000000;
        v42.QuadPart = v24.QuadPart + 0x40000000;
        if ( v26 )
          v42 = v47;
        EndOffset = v42;
        if ( v42.QuadPart <= (__int64)v23 )
          QuadPart = (void *)v42.QuadPart;
        NtfsZeroDaxRange(a1, a2, QuadPart, a6, (__int64)&v50, (__int64)&a7);
      }
      else
      {
        v26 = v25 <= v14;
        v27.QuadPart = v14 + v24.QuadPart;
        if ( v26 )
          v27 = v47;
        EndOffset = v27;
        v22 = CcZeroData(v8, &StartOffset, &EndOffset, v15);
      }
      if ( !v22 )
        break;
      v24 = EndOffset;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v47.QuadPart )
        goto LABEL_16;
      if ( (*(_DWORD *)(v51 + 24) & 0x40000) != 0 )
      {
        v14 = v52;
        LOBYTE(v15) = v45;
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
        break;
      }
      FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
      v14 = v52;
      v8 = FileObject;
      LOBYTE(v15) = v45;
      goto LABEL_9;
    }
    v24 = StartOffset;
LABEL_16:
    v29 = 0;
    if ( v24.QuadPart != v19 )
    {
      v54.QuadPart = 0LL;
      v29 = v24.QuadPart == v47.QuadPart;
      if ( v24.QuadPart > (__int64)v23 )
        v24.QuadPart = (LONGLONG)v23;
      v54 = v24;
      if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
      {
        if ( v24.QuadPart > *(_QWORD *)(a2 + 32) )
          v24 = *(LARGE_INTEGER *)(a2 + 32);
        v54 = v24;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v28, a2, (LARGE_INTEGER)v24.QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
    goto LABEL_21;
  }
  v29 = 1;
LABEL_108:
  if ( (v53[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v53);
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~4u;
  if ( v11 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  return v29;
}
