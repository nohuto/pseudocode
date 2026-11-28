/*
 * XREFs of TxfRedoWriteFile @ 0x1C028785C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C00639C8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C0063B10 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C0066AC8 (TxfIoSetInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0193EA0 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C024EE20 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0276DC4 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C0277404 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(_QWORD *a1, char **a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rdi
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  NTSTATUS v17; // ebx
  __int64 i; // rcx
  __int64 v19; // rdx
  int v20; // ebx
  __int64 v21; // r12
  unsigned int *v22; // rdi
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  ULONG v25; // edi
  ULONG v26; // r12d
  __int64 v27; // r10
  unsigned __int64 v28; // rax
  unsigned __int64 j; // rdx
  unsigned __int64 k; // rax
  __int64 v31; // rdx
  unsigned __int64 m; // rcx
  ULONG v33; // r9d
  __int64 v34; // r12
  CLFS_LSN *inserted; // rax
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rdx
  __int64 v42; // r12
  LARGE_INTEGER *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  ULONG v46; // ebx
  __int64 v47; // rdi
  ULONG v48; // ebx
  char *v49; // rcx
  char **v50; // r11
  __int64 v51; // rax
  int v52; // edx
  signed __int64 *v53; // r8
  signed __int64 v54; // r10
  bool v55; // zf
  signed __int64 v56; // r9
  __int64 n; // rcx
  __int64 v58; // rax
  char v59; // [rsp+51h] [rbp-147h] BYREF
  BOOLEAN v60; // [rsp+52h] [rbp-146h]
  _BYTE Timeout[13]; // [rsp+53h] [rbp-145h] BYREF
  __int64 v62; // [rsp+60h] [rbp-138h]
  __int64 v63; // [rsp+68h] [rbp-130h]
  int v64; // [rsp+70h] [rbp-128h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-120h] BYREF
  int v66; // [rsp+80h] [rbp-118h]
  NTSTATUS Status[2]; // [rsp+88h] [rbp-110h] BYREF
  char *v68; // [rsp+90h] [rbp-108h]
  __int64 v69; // [rsp+98h] [rbp-100h]
  PVOID Src; // [rsp+A0h] [rbp-F8h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-F0h] BYREF
  PVOID v72; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-E0h] BYREF
  int v74; // [rsp+C0h] [rbp-D8h]
  int v75; // [rsp+C4h] [rbp-D4h]
  PVOID v76; // [rsp+C8h] [rbp-D0h] BYREF
  _FILE_OBJECT *v77; // [rsp+D0h] [rbp-C8h] BYREF
  char **v78; // [rsp+D8h] [rbp-C0h]
  CLFS_LSN *v79; // [rsp+E0h] [rbp-B8h]
  ULONG DeleteCount; // [rsp+E8h] [rbp-B0h] BYREF
  PVOID v81[2]; // [rsp+F0h] [rbp-A8h] BYREF
  PVOID RestartKey; // [rsp+100h] [rbp-98h] BYREF
  int v83; // [rsp+108h] [rbp-90h]
  int v84; // [rsp+10Ch] [rbp-8Ch]
  _QWORD *v85; // [rsp+110h] [rbp-88h]
  __int64 v86; // [rsp+118h] [rbp-80h]
  __int128 MatchData; // [rsp+120h] [rbp-78h] BYREF
  __int128 v88; // [rsp+130h] [rbp-68h]
  __int128 v89; // [rsp+140h] [rbp-58h]
  int v90; // [rsp+150h] [rbp-48h]

  v79 = (CLFS_LSN *)a4;
  v78 = a2;
  v85 = a1;
  v73 = 0LL;
  v77 = 0LL;
  Src = 0LL;
  v76 = 0LL;
  Bcb = 0LL;
  v72 = 0LL;
  v81[0] = 0LL;
  v66 = 0;
  v60 = 0;
  *(_WORD *)Timeout = 0;
  v7 = 0LL;
  v62 = 0LL;
  v8 = (__int64)a2[26];
  v63 = v8;
  v86 = v8;
  v9 = v8 + 280;
  v81[1] = (PVOID)(v8 + 280);
  DeleteCount = 0;
  RestartKey = 0LL;
  FileOffset.QuadPart = 0LL;
  *(_QWORD *)&Timeout[5] = 0LL;
  v69 = 0LL;
  v10 = *(unsigned int *)(a3 + 112);
  v64 = *(_DWORD *)(a3 + 112);
  LODWORD(v68) = 0;
  MatchData = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0;
  v59 = 0;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (__int64)a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              0,
              &v59,
              &v73,
              &v77) < 0 )
    goto LABEL_108;
  v7 = *((_QWORD *)v77 + 3);
  v62 = v7;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v11 = *(const CLFS_LSN **)(v7 + 176);
  if ( v59 )
  {
    if ( !ClfsLsnLess(a4, v11 + 29) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31750Au);
      v7 = v62;
    }
    goto LABEL_108;
  }
  if ( ClfsLsnLess(a4, v11 + 31) )
    goto LABEL_108;
  TxfRebuildTxfStructuresForRecovery((__int64)a1, v7, (__int64)v78, 0LL);
  v12 = *(_QWORD *)(v7 + 512);
  v69 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v7;
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v7 + 176), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    if ( *(_QWORD *)(v7 + 32) < v10 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v7 + 176) + 232LL)) )
      {
        v15 = *(_QWORD *)(a3 + 104);
        v16 = *(_QWORD *)(v7 + 32);
        if ( v15 >= v16 )
          goto LABEL_107;
        if ( v15 + v10 > v16 )
        {
          LODWORD(v10) = v16 - v15;
          v64 = v16 - v15;
          v83 = v16 - v15;
        }
      }
      if ( *(_QWORD *)(v7 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
      {
        v73 = *(_QWORD *)(a3 + 104) + (unsigned int)v10;
        Status[0] = TxfIoSetInformation((__int64)a1, v77, v13, v14, &v73);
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
            NtfsStatusTraceAndDebugInternal((__int64)a1, Status[0], 0x317593u);
          }
          ExRaiseStatus(v17);
        }
      }
    }
    v8 = v63;
  }
  v66 = NtfsAcquireScbPagingResourceExclusive((__int64)a1, v7, 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  Timeout[0] = 1;
  v60 = NtfsAcquireScbPagingResourceShared((__int64)a1, *(_QWORD *)v9);
  v74 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v74 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v19 = a1[i + 5];
    if ( !v19 || v19 == *(_QWORD *)(*(_QWORD *)v9 + 176LL) )
    {
      a1[(unsigned int)i + 5] = *(_QWORD *)(*(_QWORD *)v9 + 176LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream((__int64)a1, v7, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_72:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_107;
    v36 = v63;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v63 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) + 120LL) = *v79;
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
    v84 = 0;
    v42 = v7 + 512;
    *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL);
    v43 = (LARGE_INTEGER *)(a3 + 104);
    v78 = (char **)(v7 + 40);
    v44 = *(_QWORD *)(a3 + 104);
    v45 = *(_QWORD *)(v7 + 40);
    if ( v44 > v45 )
    {
      if ( !NtfsZeroData((__int64)a1, v7, *(PFILE_OBJECT *)(v7 + 272), v45, v44 - v45, 0LL, 0LL) )
      {
        *(_DWORD *)(*(_QWORD *)v42 + 24LL) = *(_DWORD *)(*(_QWORD *)v42 + 24LL);
        *(_QWORD *)(*(_QWORD *)(v7 + 512) + 96LL) = *(_QWORD *)(v7 + 40);
        *(_QWORD *)(*(_QWORD *)(v7 + 512) + 104LL) = *(_QWORD *)(v7 + 32);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 3241901LL);
      }
      *(_QWORD *)(*(_QWORD *)(v7 + 512) + 96LL) = *(_QWORD *)(v7 + 40);
      *(_QWORD *)(*(_QWORD *)(v7 + 512) + 104LL) = *(_QWORD *)(v7 + 32);
      v44 = *(_QWORD *)(a3 + 104);
      v43 = (LARGE_INTEGER *)(a3 + 104);
    }
    v79 = (CLFS_LSN *)(unsigned int)v10;
    if ( ((v44 ^ (v44 + (unsigned int)v10 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v46 = 0x40000 - (v43->LowPart & 0x3FFFF);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 272), v43, v46, 0, 0x43u, v81, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), v46);
      v44 = *(_QWORD *)(a3 + 104);
    }
    else
    {
      v46 = (unsigned int)v68;
    }
    v47 = v46;
    *(_QWORD *)&Timeout[5] = v46 + v44;
    v48 = v64 - v46;
    CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 272), (PLARGE_INTEGER)&Timeout[5], v48, 0, 0x43u, &v72, &Src);
    memmove(Src, (const void *)(a3 + v47 + *(unsigned int *)(a3 + 116)), v48);
    v49 = (char *)v79 + *(_QWORD *)(a3 + 104);
    v68 = v49;
    v50 = v78;
    v51 = (__int64)*v78;
    if ( (__int64)*v78 >= (__int64)v49 )
      goto LABEL_106;
    v52 = *(_DWORD *)(v7 + 192);
    if ( (v52 & 0x200) != 0 )
    {
      v52 = *(_DWORD *)(v7 + 192);
      v51 = *(_QWORD *)(v7 + 40);
      v7 = v62;
      v49 = v68;
    }
    if ( (v52 & 0x20000) != 0 )
    {
      v53 = (signed __int64 *)(v7 + 448);
      v54 = *(_QWORD *)(v7 + 448);
      if ( v54 < (__int64)v49 )
      {
        v55 = (v52 & 0x200) == 0;
        goto LABEL_102;
      }
      if ( v51 > (__int64)v49 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 280) + 16LL) && v49 != (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          v56 = (unsigned __int64)(v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v56 < v54 )
          {
            if ( (v52 & 0x200) != 0 )
            {
              v7 = v62;
              v49 = v68;
            }
            *v53 = v56;
          }
          goto LABEL_105;
        }
        if ( (v52 & 0x200) == 0 )
          goto LABEL_104;
        v55 = v54 == (_QWORD)v49;
LABEL_102:
        if ( !v55 )
        {
          v7 = v62;
          v49 = v68;
        }
LABEL_104:
        *v53 = (signed __int64)v49;
      }
    }
LABEL_105:
    *v50 = v49;
    *(_QWORD *)(*(_QWORD *)v42 + 96LL) = v49;
    *(_QWORD *)(*(_QWORD *)v42 + 104LL) = *(_QWORD *)(v7 + 32);
    *(_DWORD *)(*(_QWORD *)v42 + 24LL) = *(_DWORD *)(*(_QWORD *)v42 + 24LL);
LABEL_106:
    NtfsCheckpointCurrentTransaction((__int64)a1);
    goto LABEL_107;
  }
  v73 = *(_QWORD *)(a3 + 136) << 12;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, v8, *(_DWORD *)(v9 + 40) + 64);
  v20 = *(_DWORD *)(a3 + 160);
  v75 = v20;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    *(_QWORD *)&MatchData = (unsigned __int64)FileOffset.QuadPart >> 12;
    DWORD2(v88) = (unsigned int)(v20 + 4095) >> 12;
    RestartKey = 0LL;
    v21 = v69;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v69 + 256));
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
      v25 = ((_DWORD)v23 << 12) - FileOffset.LowPart;
      goto LABEL_48;
    }
    v24 = v22[6] + v23;
    if ( v24 >= (unsigned __int64)MatchData + DWORD2(v88) )
      goto LABEL_71;
    FileOffset.QuadPart = v24 << 12;
    v20 = *(_DWORD *)(a3 + 160) + (*(_DWORD *)(a3 + 128) << 12) - ((_DWORD)v24 << 12);
LABEL_70:
    v75 = v20;
    if ( !v20 )
    {
LABEL_71:
      LODWORD(v10) = v64;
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
  *(_QWORD *)Status = 0LL;
  Timeout[2] = 0;
  v26 = (v25 + 4095) & 0xFFFFF000;
  *(_QWORD *)Status = FileOffset.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + v73;
  v27 = *(_QWORD *)(v63 + 280);
  if ( (signed __int64)(*(_QWORD *)Status + v26) <= *(_QWORD *)(v27 + 40) )
  {
    CcMapData(*(PFILE_OBJECT *)(v27 + 272), (PLARGE_INTEGER)Status, v26, 0x41u, &Bcb, &v76);
    v59 = 1;
    v28 = 0LL;
    *(_QWORD *)&Timeout[5] = 0LL;
    for ( j = 0LL; j < v25; j += 512LL )
    {
      if ( *((unsigned __int8 *)v76 + v28) != *(_WORD *)(a3 + 156) )
      {
        v59 = 0;
        if ( *(_QWORD *)(v7 + 40) < FileOffset.QuadPart + (unsigned __int64)v25 )
          goto LABEL_107;
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)(v63 + 280) + 272LL), (PLARGE_INTEGER)Status, v26, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v7 + 272), &FileOffset, v25, 0x41u, &v72, &Src);
        *(_QWORD *)&Timeout[5] = 0LL;
        for ( k = 0LL; k < v25; *(_QWORD *)&Timeout[5] = k )
          k += 512LL;
        memmove(v76, Src, v25);
        CcUnpinData(v72);
        v72 = 0LL;
        v31 = 0LL;
        for ( m = 0LL; ; m = *(_QWORD *)&Timeout[5] + 512LL )
        {
          *(_QWORD *)&Timeout[5] = v31;
          if ( m >= v26 )
            break;
          *(_WORD *)((char *)v76 + v31) = *(_WORD *)(a3 + 156);
          v31 = *(_QWORD *)&Timeout[5] + 512LL;
        }
        break;
      }
      v28 = j + 512;
      *(_QWORD *)&Timeout[5] = j + 512;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    *(_QWORD *)&MatchData = (unsigned __int64)FileOffset.QuadPart >> 12;
    DWORD2(v88) = v26 >> 12;
    *((_QWORD *)&MatchData + 1) = (unsigned int)(*(_QWORD *)Status >> 12);
    LODWORD(v89) = v25;
    WORD6(v88) = *(_WORD *)(a3 + 156);
    BYTE14(v88) = 4;
    v33 = v26 >> 12;
    v34 = v69;
    TxfDirectlyAllocateTopsRange((__int64)v78[26], v69, *(_QWORD *)Status >> 12, v33, Timeout[0]);
    Timeout[1] = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v34 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v34 + 152),
                             &MatchData,
                             16 * (DWORD2(v88) - 1) + 52,
                             &Timeout[2]);
    if ( v59 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2] = *v79;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v34 + 256));
    Timeout[1] = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, (__int64)v77, FileOffset.QuadPart, v25);
    goto LABEL_69;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317670u);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30321, "Status", -1073741566);
  v7 = v62;
LABEL_107:
  v8 = v63;
LABEL_108:
  a1[48] = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v72 )
    CcUnpinData(v72);
  if ( v81[0] )
    CcUnpinData(v81[0]);
  if ( v66 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  if ( v60 )
  {
    for ( n = 0LL; ; n = (unsigned int)(n + 1) )
    {
      v58 = *(_QWORD *)(v8 + 280);
      if ( (unsigned int)n >= 2 )
        break;
      if ( a1[n + 5] == *(_QWORD *)(v58 + 176) )
        a1[n + 5] = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v58 + 16));
  }
  if ( Timeout[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 368));
  if ( Timeout[1] )
  {
    *(_QWORD *)&Timeout[5] = *((_QWORD *)&MatchData + 1) << 12;
    TxfFreeTopsRange(v8, v69, (unsigned __int64 *)&Timeout[5], DWORD2(v88) << 12, 14);
  }
}
