/*
 * XREFs of TxfRedoWriteFile
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsZeroData
 *     TxfDirectlyAllocateTopsRange
 *     TxfExtendTopsStream
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfFreeTopsRange
 *     TxfIoSetInformation
 *     TxfOpenFileCheckId
 *     TxfRebuildTxfStructuresForRecovery
 */

void __fastcall TxfRedoWriteFile(_LIST_ENTRY *a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  const CLFS_LSN *v4; // r12
  char *FsContext; // rsi
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 v10; // rbx
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  NTSTATUS v17; // ebx
  unsigned int i; // ecx
  __int64 v19; // rdx
  int v20; // ebx
  __int64 v21; // r12
  unsigned int *v22; // rdi
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  ULONG v25; // edi
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // r8
  CLFS_LSN *inserted; // rax
  _BYTE *v35; // rdx
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rdx
  char *v42; // rdi
  __int64 *v43; // r12
  __int64 v44; // rax
  char *v45; // r9
  __int64 v46; // rax
  __int64 v47; // rdi
  ULONG v48; // ebx
  char *v49; // rcx
  _QWORD *v50; // r11
  __int64 v51; // r9
  int *v52; // rdx
  int v53; // edx
  signed __int64 *v54; // r8
  char *v55; // r10
  signed __int64 v56; // r9
  char *v57; // rdx
  __int64 j; // rcx
  __int64 v59; // rax
  char v60; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v61; // [rsp+52h] [rbp-166h]
  char Timeout[13]; // [rsp+53h] [rbp-165h] BYREF
  NTSTATUS Status[2]; // [rsp+60h] [rbp-158h]
  char *v64; // [rsp+68h] [rbp-150h]
  LARGE_INTEGER v65; // [rsp+70h] [rbp-148h] BYREF
  __int64 v66; // [rsp+78h] [rbp-140h]
  __int64 v67; // [rsp+80h] [rbp-138h]
  int v68; // [rsp+88h] [rbp-130h]
  ULONG v69; // [rsp+8Ch] [rbp-12Ch]
  int v70; // [rsp+90h] [rbp-128h]
  int v71; // [rsp+94h] [rbp-124h]
  PVOID Src; // [rsp+98h] [rbp-120h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-118h] BYREF
  PVOID v74; // [rsp+A8h] [rbp-110h] BYREF
  unsigned int v75; // [rsp+B0h] [rbp-108h]
  int v76; // [rsp+B4h] [rbp-104h]
  PVOID v77; // [rsp+B8h] [rbp-100h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-F8h] BYREF
  _FILE_OBJECT *v79; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v80; // [rsp+D0h] [rbp-E8h] BYREF
  char *v81; // [rsp+D8h] [rbp-E0h] BYREF
  ULONG DeleteCount; // [rsp+E0h] [rbp-D8h] BYREF
  const CLFS_LSN *v83; // [rsp+E8h] [rbp-D0h]
  PVOID v84[2]; // [rsp+F0h] [rbp-C8h] BYREF
  unsigned __int64 v85; // [rsp+100h] [rbp-B8h]
  PRTL_AVL_TABLE Table; // [rsp+108h] [rbp-B0h]
  _LIST_ENTRY *v87; // [rsp+110h] [rbp-A8h]
  PVOID RestartKey; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+120h] [rbp-98h]
  int v90; // [rsp+128h] [rbp-90h]
  __int64 v91; // [rsp+130h] [rbp-88h]
  __int128 MatchData; // [rsp+138h] [rbp-80h] BYREF
  __int128 v93; // [rsp+148h] [rbp-70h]
  __int128 v94; // [rsp+158h] [rbp-60h]
  int v95; // [rsp+168h] [rbp-50h]

  v4 = a4;
  v83 = a4;
  v89 = a2;
  v87 = a1;
  v81 = 0LL;
  v79 = 0LL;
  Src = 0LL;
  v77 = 0LL;
  Bcb = 0LL;
  v74 = 0LL;
  v84[0] = 0LL;
  v71 = 0;
  v61 = 0;
  Timeout[0] = 0;
  FsContext = 0LL;
  v64 = 0LL;
  v8 = *(_QWORD *)(a2 + 208);
  v67 = v8;
  v91 = v8;
  v9 = v8 + 280;
  v84[1] = (PVOID)(v8 + 280);
  DeleteCount = 0;
  RestartKey = 0LL;
  v65.QuadPart = 0LL;
  *(_QWORD *)&Timeout[5] = 0LL;
  v66 = 0LL;
  v10 = *(unsigned int *)(a3 + 112);
  v68 = *(_DWORD *)(a3 + 112);
  v69 = 0;
  MatchData = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0;
  Timeout[1] = 0;
  v70 = 0;
  v60 = 0;
  if ( (int)TxfOpenFileCheckId(
              a1,
              (PRTL_AVL_TABLE *)a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              0,
              &v60,
              &v81,
              &v79) < 0 )
  {
    goto LABEL_107;
  }
  FsContext = (char *)v79->FsContext;
  v64 = FsContext;
  NtfsAcquireExclusiveScbEx(a1, (__int64)FsContext, 0);
  v11 = (const CLFS_LSN *)*((_QWORD *)FsContext + 22);
  if ( v60 )
  {
    if ( !ClfsLsnLess(v4, v11 + 30) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317507u);
      }
      FsContext = v64;
    }
    goto LABEL_107;
  }
  if ( ClfsLsnLess(v4, v11 + 32) )
  {
    goto LABEL_107;
  }
  TxfRebuildTxfStructuresForRecovery((__int64)a1, (__int64)FsContext, v89, 0LL);
  v81 = FsContext + 512;
  v12 = *((_QWORD *)FsContext + 64);
  v66 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
  {
    *(_QWORD *)(v12 + 88) = FsContext;
  }
  NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)FsContext + 22), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    if ( *((_QWORD *)FsContext + 4) < v10 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(v4, (const CLFS_LSN *)(*((_QWORD *)FsContext + 22) + 240LL)) )
      {
        v15 = *(_QWORD *)(a3 + 104);
        v16 = *((_QWORD *)FsContext + 4);
        if ( v15 >= v16 )
        {
          goto LABEL_106;
        }
        if ( v15 + v10 > v16 )
        {
          LODWORD(v10) = v16 - v15;
          v68 = v16 - v15;
          v90 = v16 - v15;
        }
      }
      if ( *((_QWORD *)FsContext + 4) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
      {
        v80 = *(_QWORD *)(a3 + 104) + (unsigned int)v10;
        Status[0] = TxfIoSetInformation((__int64)a1, v79, v13, v14, &v80);
        if ( Status[0] )
        {
          v17 = Status[0];
          if ( NtfsStatusDebugFlags
            && (((Status[0] - 294) & 0xFFFFFFFA) != 0 || Status[0] == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
            && Status[0] < 0xFFFFFFED
            && Status[0] != STATUS_CANT_WAIT
            && Status[0] != STATUS_MORE_PROCESSING_REQUIRED
            && Status[0] != STATUS_END_OF_FILE
            && (unsigned int)(Status[0] + 2147483643) > 1
            && Status[0] != STATUS_PENDING )
          {
            NtfsStatusTraceAndDebugInternal(a1, Status[0], 0x317590u);
          }
          ExRaiseStatus(v17);
        }
      }
    }
    v8 = v67;
  }
  v71 = NtfsAcquireScbPagingResourceExclusive((__int64)a1, (__int64)FsContext, 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  Timeout[0] = 1;
  v61 = NtfsAcquireScbPagingResourceShared((__int64)a1, *(_QWORD *)v9);
  v75 = 0;
  for ( i = 0; ; ++i )
  {
    v75 = i;
    if ( i >= 2 )
    {
      break;
    }
    v19 = *((_QWORD *)&a1[2].Blink + i);
    if ( !v19 || v19 == *(_QWORD *)(*(_QWORD *)v9 + 176LL) )
    {
      *((_QWORD *)&a1[2].Blink + i) = *(_QWORD *)(*(_QWORD *)v9 + 176LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)FsContext, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_72:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
    {
      goto LABEL_106;
    }
    v36 = v67;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v67 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 22) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*((_QWORD *)FsContext + 22) + 328LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*((_QWORD *)FsContext + 22) + 328LL) + 120LL) = (CLFS_LSN)v4->Internal;
      v37 = *(_QWORD *)(*((_QWORD *)FsContext + 22) + 328LL) + 104LL;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)FsContext + 22) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37
        || *v39 != v37
        || (*v39 = v38,
            *(_QWORD *)(v38 + 8) = v39,
            v40 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 22) + 328LL) + 104LL),
            v41 = *(_QWORD **)(v36 + 640),
            *v41 != v36 + 632) )
      {
        __fastfail(3u);
      }
      *v40 = v36 + 632;
      v40[1] = v41;
      *v41 = v40;
      *(_QWORD *)(v36 + 640) = v40;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v36 + 24) + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 22) + 328LL) + 136LL));
    v70 = 0;
    v42 = v81;
    *(_DWORD *)(*(_QWORD *)v81 + 24LL) = *(_DWORD *)(*(_QWORD *)v81 + 24LL);
    v43 = (__int64 *)(a3 + 104);
    v85 = (unsigned __int64)(FsContext + 40);
    v44 = *(_QWORD *)(a3 + 104);
    v45 = (char *)*((_QWORD *)FsContext + 5);
    if ( v44 > (__int64)v45 )
    {
      if ( !NtfsZeroData(
              (__int64)a1,
              (__int64)FsContext,
              *((PFILE_OBJECT *)FsContext + 34),
              v45,
              v44 - (_QWORD)v45,
              0LL,
              0LL) )
      {
        *(_DWORD *)(*(_QWORD *)v42 + 24LL) = *(_DWORD *)(*(_QWORD *)v42 + 24LL);
        *(_QWORD *)(*((_QWORD *)FsContext + 64) + 96LL) = *((_QWORD *)FsContext + 5);
        *(_QWORD *)(*((_QWORD *)FsContext + 64) + 104LL) = *((_QWORD *)FsContext + 4);
        NtfsRaiseStatusInternal((__int64)a1, 0xC00000D8, 0LL, 0LL, 3241898LL);
      }
      *(_QWORD *)(*((_QWORD *)FsContext + 64) + 96LL) = *((_QWORD *)FsContext + 5);
      *(_QWORD *)(*((_QWORD *)FsContext + 64) + 104LL) = *((_QWORD *)FsContext + 4);
    }
    Table = (PRTL_AVL_TABLE)(unsigned int)v10;
    v46 = *v43;
    if ( ((*v43 ^ (*v43 + (unsigned int)v10 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v47 = 0x40000 - ((unsigned int)v46 & 0x3FFFF);
      v69 = 0x40000 - (v46 & 0x3FFFF);
      CcPreparePinWrite(*((PFILE_OBJECT *)FsContext + 34), (PLARGE_INTEGER)(a3 + 104), v69, 0, 0x43u, v84, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v47);
    }
    else
    {
      v47 = v69;
    }
    *(_QWORD *)&Timeout[5] = v47 + *v43;
    v48 = v10 - v69;
    CcPreparePinWrite(*((PFILE_OBJECT *)FsContext + 34), (PLARGE_INTEGER)&Timeout[5], v48, 0, 0x43u, &v74, &Src);
    memmove(Src, (const void *)(a3 + v47 + *(unsigned int *)(a3 + 116)), v48);
    v49 = (char *)Table + *v43;
    *(_QWORD *)Status = v49;
    v50 = (_QWORD *)v85;
    v51 = *(_QWORD *)v85;
    if ( *(_QWORD *)v85 >= (__int64)v49 )
    {
      goto LABEL_105;
    }
    v52 = (int *)(FsContext + 192);
    if ( _bittest((const signed __int32 *)FsContext + 48, 9u) )
    {
      v51 = *((_QWORD *)FsContext + 5);
      FsContext = v64;
      v49 = *(char **)Status;
    }
    v53 = *v52;
    if ( (v53 & 0x20000) != 0 )
    {
      v54 = (signed __int64 *)(FsContext + 448);
      v55 = (char *)*((_QWORD *)FsContext + 56);
      if ( (__int64)v55 < (__int64)v49 )
      {
        if ( (v53 & 0x200) == 0 )
        {
LABEL_103:
          *v54 = (signed __int64)v49;
          goto LABEL_104;
        }
LABEL_102:
        FsContext = v64;
        v49 = *(char **)Status;
        goto LABEL_103;
      }
      if ( v51 > (__int64)v49 )
      {
        if ( *(_QWORD *)(*((_QWORD *)FsContext + 35) + 16LL) && v49 != (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          v56 = (unsigned __int64)(v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v56 < (__int64)v55 )
          {
            if ( (v53 & 0x200) != 0 )
            {
              FsContext = v64;
              v49 = *(char **)Status;
            }
            *v54 = v56;
          }
          goto LABEL_104;
        }
        if ( (v53 & 0x200) == 0 || v55 == v49 )
        {
          goto LABEL_103;
        }
        goto LABEL_102;
      }
    }
LABEL_104:
    *v50 = v49;
    v57 = v81;
    *(_QWORD *)(*(_QWORD *)v81 + 96LL) = v49;
    *(_QWORD *)(*(_QWORD *)v57 + 104LL) = *((_QWORD *)FsContext + 4);
    *(_DWORD *)(*(_QWORD *)v57 + 24LL) = *(_DWORD *)(*(_QWORD *)v57 + 24LL);
LABEL_105:
    NtfsCheckpointCurrentTransaction((__int64)a1);
    goto LABEL_106;
  }
  v80 = *(_QWORD *)(a3 + 136) << 12;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
  {
    TxfExtendTopsStream(a1, v8, *(_DWORD *)(v9 + 40) + 64);
  }
  v20 = *(_DWORD *)(a3 + 160);
  v76 = v20;
  v65.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    *(_QWORD *)&MatchData = (unsigned __int64)v65.QuadPart >> 12;
    DWORD2(v93) = (unsigned int)(v20 + 4095) >> 12;
    RestartKey = 0LL;
    v21 = v66;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v66 + 256));
    Table = (PRTL_AVL_TABLE)(v21 + 152);
    v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v21 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            &RestartKey,
                            &DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v21 + 256));
    if ( !v22 )
    {
      break;
    }
    v23 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 > (unsigned __int64)MatchData )
    {
      v25 = ((_DWORD)v23 << 12) - v65.LowPart;
      goto LABEL_48;
    }
    v24 = v22[6] + v23;
    if ( v24 >= (unsigned __int64)MatchData + DWORD2(v93) )
    {
      goto LABEL_71;
    }
    v65.QuadPart = v24 << 12;
    v20 = *(_DWORD *)(a3 + 160) + (*(_DWORD *)(a3 + 128) << 12) - ((_DWORD)v24 << 12);
LABEL_70:
    v76 = v20;
    if ( !v20 )
    {
LABEL_71:
      v4 = v83;
      LODWORD(v10) = v68;
      goto LABEL_72;
    }
  }
  v25 = v20;
LABEL_48:
  if ( !v25 )
  {
LABEL_69:
    v20 -= v25;
    goto LABEL_70;
  }
  FileOffset.QuadPart = 0LL;
  Timeout[2] = 0;
  Status[0] = (v25 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v65.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + v80;
  v85 = (unsigned int)Status[0];
  if ( FileOffset.QuadPart + (unsigned int)Status[0] <= *(_QWORD *)(*(_QWORD *)v9 + 40LL) )
  {
    CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v9 + 272LL), &FileOffset, (v25 + 4095) & 0xFFFFF000, 0x41u, &Bcb, &v77);
    v60 = 1;
    *(_QWORD *)&Timeout[5] = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    while ( v26 < v25 )
    {
      if ( *((unsigned __int8 *)v77 + v28) != *(_WORD *)(a3 + 156) )
      {
        v60 = 0;
        if ( *((_QWORD *)FsContext + 5) < (unsigned __int64)v25 + v65.QuadPart )
        {
          goto LABEL_106;
        }
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)v9 + 272LL), &FileOffset, Status[0], 3u, &Bcb);
        CcMapData(*((PFILE_OBJECT *)FsContext + 34), &v65, v25, 0x41u, &v74, &Src);
        *(_QWORD *)&Timeout[5] = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        while ( v29 < v25 )
        {
          v29 = v30 + 512;
          *(_QWORD *)&Timeout[5] = v30 + 512;
          v30 += 512LL;
        }
        memmove(v77, Src, v25);
        CcUnpinData(v74);
        v74 = 0LL;
        *(_QWORD *)&Timeout[5] = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        v33 = (_QWORD *)v85;
        while ( v31 < (unsigned __int64)v33 )
        {
          *(_WORD *)((char *)v77 + v32) = *(_WORD *)(a3 + 156);
          v31 = *(_QWORD *)&Timeout[5] + 512LL;
          v32 = *(_QWORD *)&Timeout[5] + 512LL;
          *(_QWORD *)&Timeout[5] += 512LL;
        }
        break;
      }
      v26 = v27 + 512;
      v28 = v27 + 512;
      *(_QWORD *)&Timeout[5] = v27 + 512;
      v27 += 512LL;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    *(_QWORD *)&MatchData = (unsigned __int64)v65.QuadPart >> 12;
    DWORD2(v93) = (unsigned __int32)Status[0] >> 12;
    *((_QWORD *)&MatchData + 1) = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    LODWORD(v94) = v25;
    WORD6(v93) = *(_WORD *)(a3 + 156);
    BYTE14(v93) = 4;
    TxfDirectlyAllocateTopsRange(
      *(_QWORD *)(v89 + 208),
      v66,
      (unsigned __int64)FileOffset.QuadPart >> 12,
      (unsigned __int32)Status[0] >> 12,
      Timeout[0]);
    Timeout[1] = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v66 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             Table,
                             &MatchData,
                             16 * (DWORD2(v93) - 1) + 52,
                             (PBOOLEAN)&Timeout[2]);
    v35 = (char *)&inserted[3].Internal + 6;
    if ( v60 )
    {
      inserted[2].Internal = CLFS_LSN_INVALID_EXT.Internal;
      *v35 |= 0x20u;
    }
    else
    {
      inserted[2].Internal = v83->Internal;
    }
    *v35 |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v66 + 256));
    Timeout[1] = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
    {
      TxfFlushUndoPriorToDiskWrite((__int64)a1, (__int64)v79, v65.QuadPart, v25);
    }
    goto LABEL_69;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31766Du);
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30318, "Status", -1073741566);
  FsContext = v64;
LABEL_106:
  v8 = v67;
LABEL_107:
  a1[24].Blink = 0LL;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v74 )
  {
    CcUnpinData(v74);
  }
  if ( v84[0] )
  {
    CcUnpinData(v84[0]);
  }
  if ( v71 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
  }
  if ( v61 )
  {
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v59 = *(_QWORD *)v9;
      if ( (unsigned int)j >= 2 )
      {
        break;
      }
      if ( *((_QWORD *)&a1[2].Blink + j) == *(_QWORD *)(v59 + 176) )
      {
        *((_QWORD *)&a1[2].Blink + j) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v59 + 16));
  }
  if ( Timeout[0] )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 88));
  }
  if ( Timeout[1] )
  {
    *(_QWORD *)&Timeout[5] = *((_QWORD *)&MatchData + 1) << 12;
    TxfFreeTopsRange(v8, v66, (unsigned __int64 *)&Timeout[5], DWORD2(v93) << 12, 14);
  }
}
