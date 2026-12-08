/*
 * XREFs of NtfsZeroData
 * Callers:
 *     NtfsChangeAttributeValue
 *     NtfsCommonWrite
 *     NtfsQueryDaxExtentsInternal
 *     NtfsZeroRangeInStream
 *     TxfRedoWriteFile
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireRange
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocation
 *     NtfsFreeSnapshotsForFcb
 *     NtfsHasPagingResourceWaiters
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseRangeInternal
 *     NtfsUpdateVdlAndSnapshot
 *     NtfsZeroDaxRange
 *     NtfsZeroEndOfSectorCached
 *     NtfsZeroEndOfSectorNonCached
 */

char NtfsZeroData(__int64 a1, __int64 a2, PFILE_OBJECT FileObject, char *a4, __int64 a5, __int64 a6, ...)
{
  PFILE_OBJECT v7; // r14
  char v10; // r15
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // r9
  int v14; // r10d
  int v15; // edx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  char *v18; // r13
  __int64 v19; // rdx
  int v20; // eax
  BOOLEAN v21; // r15
  char *v22; // r12
  char *QuadPart; // r8
  __int64 v24; // rax
  bool v25; // cc
  LARGE_INTEGER v26; // rax
  __int64 v27; // rcx
  char v28; // di
  int v29; // eax
  int v30; // eax
  __int64 v31; // r14
  LARGE_INTEGER v32; // rax
  _FILE_OBJECT *v33; // r13
  LONGLONG v34; // r14
  char v35; // di
  __int64 v36; // rdx
  BOOLEAN v37; // di
  BOOLEAN v38; // di
  __int64 v39; // rcx
  char *v40; // rcx
  LARGE_INTEGER v41; // rax
  char v43; // [rsp+41h] [rbp-A7h]
  BOOLEAN v44; // [rsp+44h] [rbp-A4h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-A0h] BYREF
  LARGE_INTEGER v46; // [rsp+50h] [rbp-98h] BYREF
  LARGE_INTEGER v47; // [rsp+58h] [rbp-90h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+60h] [rbp-88h] BYREF
  __int64 v49; // [rsp+68h] [rbp-80h] BYREF
  __int64 v50; // [rsp+70h] [rbp-78h]
  __int64 v51; // [rsp+78h] [rbp-70h]
  int v52[8]; // [rsp+80h] [rbp-68h] BYREF
  char *v53; // [rsp+A0h] [rbp-48h]
  va_list va; // [rsp+120h] [rbp+38h] BYREF

  va_start(va, a6);
  v7 = FileObject;
  v47.QuadPart = 0LL;
  v10 = 0;
  v43 = 0;
  memset(v52, 0, sizeof(v52));
  v11 = *(_QWORD *)(a2 + 184);
  v50 = v11;
  StartOffset.QuadPart = 0LL;
  v46.QuadPart = 0LL;
  EndOffset.QuadPart = 0LL;
  v12 = *(_DWORD *)(a2 + 436);
  LODWORD(v49) = 0;
  v13 = 0x1000000LL;
  if ( byte_1C00A7CDA != 1 )
  {
    v13 = 0x2000000LL;
  }
  v51 = v13;
  v14 = *(_DWORD *)(a1 + 12) & 1;
  v44 = v14;
  v15 = *(_DWORD *)(v11 + 364);
  v16 = (unsigned __int64)&a4[v15 - 1];
  v17 = -v15;
  v18 = (char *)(v16 & v17);
  StartOffset.QuadPart = v16 & v17;
  v19 = a5;
  v46.QuadPart = v17 & (a5 + v16);
  if ( !v12 && v18 != a4 )
  {
    v29 = *(_DWORD *)(a2 + 192);
    if ( (v29 & 8) == 0 )
    {
      if ( (v29 & 0x20000) != 0
        || ((v30 = *(_DWORD *)(a1 + 428), (v30 & 0x80008) == 0) || (v30 & 0x40) != 0 || *(_QWORD *)(a1 + 104))
        && ((a1 != *(_QWORD *)(a1 + 136) || !LOBYTE(IoGetTopLevelIrp()->Type)) && *(_QWORD *)(a1 + 104)
         || !v7->PrivateCacheMap
         || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
      {
        if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
        {
          NtfsZeroDaxRange(a1, a2, (__int64)v7, a4, (char *)StartOffset.QuadPart, a6, (int *)&v49, (__int64 *)va);
        }
        else
        {
          NtfsZeroEndOfSectorNonCached(a1, *(_IRP **)(a1 + 104), a2, (__int64)a4);
        }
      }
      else
      {
        NtfsZeroEndOfSectorCached(v17, v7, a2, a4);
      }
      v13 = v51;
      LOBYTE(v14) = v44;
      v19 = a5;
    }
  }
  v20 = *(_DWORD *)(a2 + 192);
  if ( ((v20 & 0x80000) != 0 || *(__int16 *)(a2 + 444) < 0) && (v20 & 8) == 0 )
  {
    v31 = -v12;
    v32 = v46;
    if ( (v31 & (StartOffset.QuadPart + v12 - 1)) < v46.QuadPart )
    {
      v32.QuadPart = v31 & (StartOffset.QuadPart + v12 - 1);
    }
    v47 = v32;
    if ( v32.QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
      {
        v37 = v44;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v47.QuadPart - StartOffset.QuadPart,
          (4 * v44) | 0x10,
          (__int64)v52);
      }
      else
      {
        v37 = v44;
      }
      if ( NtfsIsCompressionUnitFullySparse((_LIST_ENTRY *)a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v50 + 488)) )
      {
        if ( (v52[0] & 3) != 0 )
        {
          NtfsReleaseRangeInternal(v52);
        }
        v28 = 1;
        v33 = FileObject;
      }
      else
      {
        if ( (v52[0] & 3) != 0 )
        {
          NtfsReleaseRangeInternal(v52);
        }
        v33 = FileObject;
        v28 = CcZeroData(FileObject, &StartOffset, &v47, v37);
      }
      if ( !v28 )
      {
        goto LABEL_21;
      }
      StartOffset = v47;
    }
    else
    {
      v33 = FileObject;
    }
    v34 = v46.QuadPart & v31;
    if ( v34 > StartOffset.QuadPart )
    {
      v35 = 1;
      v47.QuadPart = ((v34 + *(unsigned int *)(v50 + 480)) >> *(_BYTE *)(v50 + 488)) - 1;
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
      {
        v35 = 0;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        v43 = 1;
      }
      NtfsDeleteAllocation(
        (_QWORD *)a1,
        v33,
        (_CC_FILE_SIZES *)a2,
        (StartOffset.QuadPart + *(unsigned int *)(v50 + 480)) >> *(_BYTE *)(v50 + 488),
        v47.QuadPart,
        1u,
        1);
      if ( *(_BYTE *)(a2 + 444) )
      {
        *(_QWORD *)(a2 + 448) = v34;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 176));
      if ( v35 )
      {
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        while ( 1 )
        {
          v36 = *(_QWORD *)(a1 + 144);
          if ( v36 == a1 + 144 )
          {
            break;
          }
          NtfsReleaseFcbEx(a1, v36 - 80, 0);
        }
        v43 = 0;
      }
      if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 0x40000000u;
      }
      StartOffset.QuadPart = v34;
    }
    if ( v46.QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL)) )
      {
        v38 = v44;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
        {
          NtfsAcquireRange(
            a1,
            a2,
            StartOffset.QuadPart,
            v46.QuadPart - StartOffset.QuadPart,
            (4 * v44) | 0x10,
            (__int64)v52);
        }
      }
      else
      {
        v38 = v44;
      }
      if ( NtfsIsCompressionUnitFullySparse((_LIST_ENTRY *)a1, a2, v46.QuadPart >> *(_BYTE *)(v50 + 488)) )
      {
        v28 = 1;
      }
      else
      {
        if ( (v52[0] & 3) != 0 )
        {
          NtfsReleaseRangeInternal(v52);
        }
        v28 = CcZeroData(v33, &StartOffset, &v46, v38);
      }
      if ( !v28 )
      {
        goto LABEL_21;
      }
      NtfsUpdateVdlAndSnapshot(v39, a2, (signed __int64)&a4[a5]);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v28 = 1;
LABEL_21:
    v10 = v43;
    goto LABEL_108;
  }
  if ( StartOffset.QuadPart != v46.QuadPart )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 4u;
    v21 = 1;
    v22 = &a4[v19];
LABEL_9:
    QuadPart = (char *)StartOffset.QuadPart;
    while ( 1 )
    {
      v24 = v46.QuadPart - (_QWORD)QuadPart;
      if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
      {
        v40 = v22;
        v25 = v24 <= 0x40000000;
        v41.QuadPart = (LONGLONG)(QuadPart + 0x40000000);
        if ( v25 )
        {
          v41 = v46;
        }
        EndOffset = v41;
        if ( v41.QuadPart <= (__int64)v22 )
        {
          v40 = (char *)v41.QuadPart;
        }
        NtfsZeroDaxRange(a1, a2, (__int64)v7, QuadPart, v40, a6, (int *)&v49, (__int64 *)va);
      }
      else
      {
        v25 = v24 <= v13;
        v26.QuadPart = (LONGLONG)&QuadPart[v13];
        if ( v25 )
        {
          v26 = v46;
        }
        EndOffset = v26;
        v21 = CcZeroData(v7, &StartOffset, &EndOffset, v14);
      }
      if ( !v21 )
      {
        break;
      }
      QuadPart = (char *)EndOffset.QuadPart;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v46.QuadPart )
      {
        goto LABEL_16;
      }
      if ( (*(_DWORD *)(v50 + 24) & 0x40000) != 0 )
      {
        v13 = v51;
        LOBYTE(v14) = v44;
        if ( a1 != *(_QWORD *)(a1 + 136) )
        {
          continue;
        }
      }
      if ( NtfsHasPagingResourceWaiters(a2) )
      {
        break;
      }
      FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
      if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) == a2)
        && *(_QWORD *)(a2 + 120) != a2 + 120 )
      {
        FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
        break;
      }
      FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
      v13 = v51;
      v7 = FileObject;
      LOBYTE(v14) = v44;
      goto LABEL_9;
    }
    QuadPart = (char *)StartOffset.QuadPart;
LABEL_16:
    v28 = 0;
    if ( QuadPart != v18 )
    {
      v53 = 0LL;
      v28 = QuadPart == (char *)v46.QuadPart;
      if ( (__int64)QuadPart > (__int64)v22 )
      {
        QuadPart = v22;
      }
      v53 = QuadPart;
      if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
      {
        if ( (__int64)QuadPart > *(_QWORD *)(a2 + 32) )
        {
          QuadPart = *(char **)(a2 + 32);
        }
        v53 = QuadPart;
      }
      NtfsUpdateVdlAndSnapshot(v27, a2, (signed __int64)QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
    goto LABEL_21;
  }
  v28 = 1;
LABEL_108:
  if ( (v52[0] & 3) != 0 )
  {
    NtfsReleaseRangeInternal(v52);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~4u;
  if ( v10 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  }
  return v28;
}
