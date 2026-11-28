/*
 * XREFs of TxfRedoWriteFile @ 0x1C0294D1C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C0066D3C (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C0066E84 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C0069DF8 (TxfIoSetInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C019D254 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C025695C (NtfsAcquireScbPagingResourceShared.c)
 *     TxfOpenFileCheckId @ 0x1C0281360 (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0284040 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C0284688 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E44C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  const CLFS_LSN *v4; // r12
  __int64 v7; // rsi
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
  __int64 v42; // rdi
  __int64 *v43; // r12
  __int64 v44; // rax
  __int64 v45; // r9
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
  __int64 v57; // rdx
  __int64 j; // rcx
  __int64 v59; // rax
  char v60; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v61; // [rsp+52h] [rbp-166h]
  _BYTE Timeout[13]; // [rsp+53h] [rbp-165h] BYREF
  NTSTATUS Status[2]; // [rsp+60h] [rbp-158h]
  __int64 v64; // [rsp+68h] [rbp-150h]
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
  __int64 v81; // [rsp+D8h] [rbp-E0h] BYREF
  ULONG DeleteCount; // [rsp+E0h] [rbp-D8h] BYREF
  const CLFS_LSN *v83; // [rsp+E8h] [rbp-D0h]
  PVOID v84[2]; // [rsp+F0h] [rbp-C8h] BYREF
  unsigned __int64 v85; // [rsp+100h] [rbp-B8h]
  PRTL_AVL_TABLE Table; // [rsp+108h] [rbp-B0h]
  __int64 v87; // [rsp+110h] [rbp-A8h]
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
  *(_WORD *)Timeout = 0;
  v7 = 0LL;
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
    goto LABEL_107;
  v7 = *((_QWORD *)v79 + 3);
  v64 = v7;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v11 = *(const CLFS_LSN **)(v7 + 176);
  if ( v60 )
  {
    if ( !ClfsLsnLess(v4, v11 + 29) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317507u);
      v7 = v64;
    }
    goto LABEL_107;
  }
  if ( ClfsLsnLess(v4, v11 + 31) )
    goto LABEL_107;
  TxfRebuildTxfStructuresForRecovery(a1, v7, v89, 0LL);
  v81 = v7 + 512;
  v12 = *(_QWORD *)(v7 + 512);
  v66 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v7;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 176), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    if ( *(_QWORD *)(v7 + 32) < v10 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(v4, (const CLFS_LSN *)(*(_QWORD *)(v7 + 176) + 232LL)) )
      {
        v15 = *(_QWORD *)(a3 + 104);
        v16 = *(_QWORD *)(v7 + 32);
        if ( v15 >= v16 )
          goto LABEL_106;
        if ( v15 + v10 > v16 )
        {
          LODWORD(v10) = v16 - v15;
          v68 = v16 - v15;
          v90 = v16 - v15;
        }
      }
      if ( *(_QWORD *)(v7 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
      {
        v80 = *(_QWORD *)(a3 + 104) + (unsigned int)v10;
        Status[0] = TxfIoSetInformation(a1, v79, v13, v14, &v80);
        if ( Status[0] )
        {
          v17 = Status[0];
          if ( NtfsStatusDebugFlags
            && (((Status[0] - 294) & 0xFFFFFFFA) != 0 || Status[0] == 295)
            && Status[0] < 0xFFFFFFED
            && Status[0] != -1073741608
            && Status[0] != -1073741802
            && Status[0] != -1073741807
            && (unsigned int)(Status[0] + 2147483643) > 1
            && Status[0] != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Status[0], 0x317590u);
          }
          ExRaiseStatus(v17);
        }
      }
    }
    v8 = v67;
  }
  v71 = NtfsAcquireScbPagingResourceExclusive(a1, v7, 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  Timeout[0] = 1;
  v61 = NtfsAcquireScbPagingResourceShared(a1, *(_QWORD *)v9);
  v75 = 0;
  for ( i = 0; ; ++i )
  {
    v75 = i;
    if ( i >= 2 )
      break;
    v19 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v19 || v19 == *(_QWORD *)(*(_QWORD *)v9 + 176LL) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*(_QWORD *)v9 + 176LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_72:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_106;
    v36 = v67;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v67 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 120LL) = *v4;
      v37 = *(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 104LL;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37
        || *v39 != v37
        || (*v39 = v38,
            *(_QWORD *)(v38 + 8) = v39,
            v40 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 104LL),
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
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 136LL));
    v70 = 0;
    v42 = v81;
    *(_DWORD *)(*(_QWORD *)v81 + 24LL) = *(_DWORD *)(*(_QWORD *)v81 + 24LL);
    v43 = (__int64 *)(a3 + 104);
    v85 = v7 + 40;
    v44 = *(_QWORD *)(a3 + 104);
    v45 = *(_QWORD *)(v7 + 40);
    if ( v44 > v45 )
    {
      if ( !NtfsZeroData(a1, v7, *(PFILE_OBJECT *)(v7 + 272), v45, v44 - v45, 0LL, 0LL) )
      {
        *(_DWORD *)(*(_QWORD *)v42 + 24LL) = *(_DWORD *)(*(_QWORD *)v42 + 24LL);
        *(_QWORD *)(*(_QWORD *)(v7 + 512) + 96LL) = *(_QWORD *)(v7 + 40);
        *(_QWORD *)(*(_QWORD *)(v7 + 512) + 104LL) = *(_QWORD *)(v7 + 32);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3241898LL);
      }
      *(_QWORD *)(*(_QWORD *)(v7 + 512) + 96LL) = *(_QWORD *)(v7 + 40);
      *(_QWORD *)(*(_QWORD *)(v7 + 512) + 104LL) = *(_QWORD *)(v7 + 32);
    }
    Table = (PRTL_AVL_TABLE)(unsigned int)v10;
    v46 = *v43;
    if ( ((*v43 ^ (*v43 + (unsigned int)v10 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v47 = 0x40000 - ((unsigned int)v46 & 0x3FFFF);
      v69 = 0x40000 - (v46 & 0x3FFFF);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 272), (PLARGE_INTEGER)(a3 + 104), v69, 0, 0x43u, v84, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v47);
    }
    else
    {
      v47 = v69;
    }
    *(_QWORD *)&Timeout[5] = v47 + *v43;
    v48 = v10 - v69;
    CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 272), (PLARGE_INTEGER)&Timeout[5], v48, 0, 0x43u, &v74, &Src);
    memmove(Src, (const void *)(a3 + v47 + *(unsigned int *)(a3 + 116)), v48);
    v49 = (char *)Table + *v43;
    *(_QWORD *)Status = v49;
    v50 = (_QWORD *)v85;
    v51 = *(_QWORD *)v85;
    if ( *(_QWORD *)v85 >= (__int64)v49 )
      goto LABEL_105;
    v52 = (int *)(v7 + 192);
    if ( _bittest((const signed __int32 *)(v7 + 192), 9u) )
    {
      v51 = *(_QWORD *)(v7 + 40);
      v7 = v64;
      v49 = *(char **)Status;
    }
    v53 = *v52;
    if ( (v53 & 0x20000) != 0 )
    {
      v54 = (signed __int64 *)(v7 + 448);
      v55 = *(char **)(v7 + 448);
      if ( (__int64)v55 < (__int64)v49 )
      {
        if ( (v53 & 0x200) == 0 )
        {
LABEL_103:
          *v54 = (signed __int64)v49;
          goto LABEL_104;
        }
LABEL_102:
        v7 = v64;
        v49 = *(char **)Status;
        goto LABEL_103;
      }
      if ( v51 > (__int64)v49 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 280) + 16LL) && v49 != (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          v56 = (unsigned __int64)(v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v56 < (__int64)v55 )
          {
            if ( (v53 & 0x200) != 0 )
            {
              v7 = v64;
              v49 = *(char **)Status;
            }
            *v54 = v56;
          }
          goto LABEL_104;
        }
        if ( (v53 & 0x200) == 0 || v55 == v49 )
          goto LABEL_103;
        goto LABEL_102;
      }
    }
LABEL_104:
    *v50 = v49;
    v57 = v81;
    *(_QWORD *)(*(_QWORD *)v81 + 96LL) = v49;
    *(_QWORD *)(*(_QWORD *)v57 + 104LL) = *(_QWORD *)(v7 + 32);
    *(_DWORD *)(*(_QWORD *)v57 + 24LL) = *(_DWORD *)(*(_QWORD *)v57 + 24LL);
LABEL_105:
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_106;
  }
  v80 = *(_QWORD *)(a3 + 136) << 12;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, v8, *(_DWORD *)(v9 + 40) + 64);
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
      break;
    v23 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 > (unsigned __int64)MatchData )
    {
      v25 = ((_DWORD)v23 << 12) - v65.LowPart;
      goto LABEL_48;
    }
    v24 = v22[6] + v23;
    if ( v24 >= (unsigned __int64)MatchData + DWORD2(v93) )
      goto LABEL_71;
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
        if ( *(_QWORD *)(v7 + 40) < (unsigned __int64)v25 + v65.QuadPart )
          goto LABEL_106;
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)v9 + 272LL), &FileOffset, Status[0], 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v7 + 272), &v65, v25, 0x41u, &v74, &Src);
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
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(Table, &MatchData, 16 * (DWORD2(v93) - 1) + 52, &Timeout[2]);
    v35 = (char *)&inserted[3].ullOffset + 6;
    if ( v60 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      *v35 |= 0x20u;
    }
    else
    {
      inserted[2] = *v83;
    }
    *v35 |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v66 + 256));
    Timeout[1] = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite((_DWORD *)a1, (__int64)v79, v65.QuadPart, v25);
    goto LABEL_69;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31766Du);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30318, "Status", -1073741566);
  v7 = v64;
LABEL_106:
  v8 = v67;
LABEL_107:
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v74 )
    CcUnpinData(v74);
  if ( v84[0] )
    CcUnpinData(v84[0]);
  if ( v71 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  if ( v61 )
  {
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v59 = *(_QWORD *)v9;
      if ( (unsigned int)j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8 * j + 40) == *(_QWORD *)(v59 + 176) )
        *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v59 + 16));
  }
  if ( Timeout[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 88));
  if ( Timeout[1] )
  {
    *(_QWORD *)&Timeout[5] = *((_QWORD *)&MatchData + 1) << 12;
    TxfFreeTopsRange(v8, v66, (unsigned __int64 *)&Timeout[5], DWORD2(v93) << 12, 14);
  }
}
