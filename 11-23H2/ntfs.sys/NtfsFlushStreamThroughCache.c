/*
 * XREFs of NtfsFlushStreamThroughCache
 * Callers:
 *     NtfsSetCompression
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckForReservedClusters
 *     NtfsCreateInternalAttributeStream
 *     NtfsFlushUserStream
 *     NtfsFreeReservedClusters
 *     NtfsGetAttributeListSize
 *     NtfsIsRangeAllocated
 *     NtfsLockFsRtlHeader
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // rbx
  _FILE_OBJECT *FileObject; // rcx
  __int64 *v11; // r13
  __int64 v12; // rsi
  _BYTE *v13; // r15
  int v14; // eax
  unsigned int v15; // r12d
  int v16; // eax
  __int64 v17; // r12
  LONGLONG QuadPart; // rdx
  LONGLONG v19; // rsi
  bool v20; // cc
  char v22; // cl
  LONGLONG v23; // r15
  LONGLONG v24; // r13
  char IsRangeAllocated; // al
  LONGLONG v26; // r8
  LONGLONG v27; // rcx
  LONGLONG v28; // r9
  int v29; // edx
  signed __int64 v30; // rcx
  signed __int64 v31; // r10
  unsigned __int64 v32; // rcx
  signed __int64 v33; // rcx
  signed __int64 v34; // rdx
  int v35; // r8d
  signed __int64 v36; // rcx
  signed __int64 v37; // r9
  LONGLONG v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  LONGLONG v41; // [rsp+30h] [rbp-78h] BYREF
  PMDL v42; // [rsp+38h] [rbp-70h] BYREF
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  __int64 v44; // [rsp+48h] [rbp-60h]
  __int64 *v45; // [rsp+50h] [rbp-58h]
  _FILE_OBJECT *v46; // [rsp+58h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+60h] [rbp-48h] BYREF

  v8 = a3;
  v42 = 0LL;
  MdlChain = 0LL;
  IoStatus = 0LL;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  v46 = FileObject;
  v11 = (__int64 *)(a3 + 176);
  v45 = (__int64 *)(a3 + 176);
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v44 = v12;
  v13 = a7;
  while ( 1 )
  {
    CcCanIWrite(FileObject, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v14 = *(_DWORD *)(v8 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      v15 = -1073741202;
      goto LABEL_37;
    }
    if ( (v14 & 0x1000000) != 0 )
    {
      break;
    }
    v15 = 0;
    if ( (v14 & 0x40) != 0 || !*(_WORD *)(*v11 + 188) )
    {
      v15 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1217A4u);
      }
      return v15;
    }
    v16 = *(_DWORD *)(v8 + 192);
    if ( (v16 & 8) != 0
      || (v16 & 0x80000) != 0 && (dword_1C00A81B8 & 0x200) == 0 && NtfsGetAttributeListSize(a1, *v11) > qword_1C00A8598 )
    {
      return v15;
    }
    if ( *(_DWORD *)(v8 + 436) )
    {
      a4->QuadPart &= -*(_DWORD *)(v12 + 4808);
    }
    if ( !*(_QWORD *)(v8 + 272) )
    {
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    }
    v17 = v44;
    do
    {
      QuadPart = a4->QuadPart;
      v19 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      v20 = v19 <= 0;
      if ( v19 <= 0 )
      {
        break;
      }
      if ( v19 + (QuadPart & 0x3FFFF) > 0x40000 )
      {
        v19 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      }
      if ( *(__int16 *)(v8 + 444) >= 0 )
      {
        goto LABEL_19;
      }
      v41 = 0LL;
      v22 = *(_BYTE *)(v17 + 488);
      v23 = QuadPart >> v22;
      v24 = (v19 + QuadPart + *(unsigned int *)(v17 + 480)) >> v22;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
      NtfsPreloadAllocationInternal(a1, v8, 0, v23, v24 - 1, 0LL);
      while ( 1 )
      {
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v23, v24, 1, &v41);
        v26 = (unsigned int)((_DWORD)v41 << *(_DWORD *)(v17 + 488));
        if ( IsRangeAllocated )
        {
          break;
        }
        v27 = a4->QuadPart;
        v28 = *(_QWORD *)(v8 + 40);
        if ( a4->QuadPart + (unsigned int)((_DWORD)v41 << *(_DWORD *)(v17 + 488)) > v28 && v27 <= v28 )
        {
          if ( (*(_DWORD *)(v8 + 192) & 0x200) != 0 )
          {
            v27 = a4->QuadPart;
            v28 = *(_QWORD *)(v8 + 40);
          }
          v29 = *(_DWORD *)(v8 + 192);
          if ( (v29 & 0x20000) != 0 )
          {
            v30 = v26 + v27;
            v31 = *(_QWORD *)(v8 + 448);
            if ( v31 < v30 )
            {
              goto LABEL_55;
            }
            if ( v28 <= v30 )
            {
              goto LABEL_57;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_55:
              v32 = v26 + a4->QuadPart;
LABEL_56:
              *(_QWORD *)(v8 + 448) = v32;
            }
            else if ( (__int64)((v30 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v31 )
            {
              v32 = (v26 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              goto LABEL_56;
            }
          }
LABEL_57:
          v33 = v26 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v33;
          v34 = *(_QWORD *)(v8 + 32);
          if ( v33 <= v34 )
          {
            goto LABEL_69;
          }
          if ( (*(_DWORD *)(v8 + 192) & 0x200) != 0 )
          {
            v34 = *(_QWORD *)(v8 + 32);
          }
          v35 = *(_DWORD *)(v8 + 192);
          v36 = v34;
          if ( (v35 & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v8 + 448);
            if ( v37 < v34 )
            {
              goto LABEL_67;
            }
            if ( *(_QWORD *)(v8 + 40) > v34 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) && v34 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v34 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v37 )
                {
                  v36 = *(_QWORD *)(v8 + 32);
                  *(_QWORD *)(v8 + 448) = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_68;
              }
LABEL_67:
              v36 = *(_QWORD *)(v8 + 32);
              *(_QWORD *)(v8 + 448) = v36;
            }
          }
LABEL_68:
          *(_QWORD *)(v8 + 40) = v36;
        }
LABEL_69:
        if ( v24 - v23 <= v41 )
        {
          v19 = 0LL;
          a4->QuadPart += (v24 - v23) << *(_BYTE *)(v17 + 488);
          goto LABEL_80;
        }
        if ( NtfsCheckForReservedClusters(v8, v23, &v41) && v41 < *(unsigned int *)(v17 + 4812) )
        {
          v38 = *(unsigned int *)(v17 + 4808);
          if ( v19 > v38 )
          {
            v19 = (unsigned int)v38;
          }
          goto LABEL_80;
        }
        v23 += v41;
        v39 = (unsigned int)((_DWORD)v41 << *(_DWORD *)(v17 + 488));
        a4->QuadPart += v39;
        v19 -= v39;
        if ( !v19 )
        {
          goto LABEL_80;
        }
      }
      if ( v19 <= v26 )
      {
        v26 = v19;
      }
      v19 = v26;
LABEL_80:
      v11 = v45;
      NtfsReleaseFcbEx(a1, *v45, 0);
LABEL_19:
      v20 = v19 <= 0;
    }
    while ( !v19 );
    v15 = 0;
    if ( v20 )
    {
      return v15;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( *(_DWORD *)(v8 + 436) && !NtfsReserveClusters((_LIST_ENTRY *)a1, v8, a4->QuadPart, v19, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 384) = 9;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x12189Du);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000188, 0LL, 0LL, 1185949LL);
      }
      NtfsAllocateDiskFullContext(a1, v19);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x1218A7u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000007F, 0LL, 0LL, 1185959LL);
    }
    MdlChain = 0LL;
    v42 = 0LL;
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
    FsRtlMdlReadEx(*(PFILE_OBJECT *)(v8 + 272), a4, v19, 0, &MdlChain, &IoStatus);
    if ( IoStatus.Status >= 0 )
    {
      FsRtlPrepareMdlWriteEx(*(PFILE_OBJECT *)(v8 + 272), a4, v19, 0, &v42, &IoStatus);
    }
    if ( v42 )
    {
      CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 272), a4, v42);
    }
    if ( MdlChain )
    {
      CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 272), MdlChain);
    }
    *(_DWORD *)(a1 + 12) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    a2->IoStatus.Status = NtfsFlushUserStream(a1, v8, a4, v19, 0);
    if ( *(_DWORD *)(a1 + 20) == -1073741432 )
    {
      *(_DWORD *)(a1 + 384) = 13;
    }
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
    if ( *(_DWORD *)(v8 + 436) )
    {
      NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v19, 1);
    }
    a4->QuadPart += v19;
    if ( a4->QuadPart == *(_QWORD *)(v8 + 32) )
    {
      return v15;
    }
    NtfsUnlockFsRtlHeader(a1, v8);
    v40 = v8;
    if ( *(_WORD *)v8 != 1794 )
    {
      v40 = *v11;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
    v13 = a7;
    *a7 = 0;
    v12 = v44;
    FileObject = v46;
  }
  v15 = -1073741816;
LABEL_37:
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v15, 0x121793u);
  }
  NtfsUnlockFsRtlHeader(a1, v8);
  if ( *(_WORD *)v8 != 1794 )
  {
    v8 = *v11;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
  *v13 = 0;
  return v15;
}
