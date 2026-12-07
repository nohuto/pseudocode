/*
 * XREFs of TxfRedoMoveAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsFixupQuota
 *     NtfsFlushFcb
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfMoveAttrInternal
 *     TxfOpenFileCheckId
 *     TxfPrepareToMoveAttribute
 *     TxfRaiseBoundsCheckFailure
 *     TxfRedoUndoMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // r14
  PFILE_OBJECT v9; // r13
  __int64 v10; // rcx
  __int64 FsContext; // rcx
  int v12; // ebx
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r8d
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // r15
  WCHAR *v28; // rax
  int v29; // ebx
  __int64 v30; // r13
  BOOLEAN v31; // dl
  unsigned int i; // eax
  __int64 v33; // rcx
  __int64 j; // rax
  __int64 v35; // rcx
  int v36; // ecx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // eax
  char v42; // dl
  __int16 *v43; // r15
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r8
  _QWORD *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  char v52; // al
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  unsigned int k; // eax
  unsigned int m; // eax
  int v58; // eax
  int v59; // esi
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  unsigned __int64 v62; // rax
  __int64 v63; // rdx
  int v64; // eax
  _FILE_OBJECT *v65; // r14
  _QWORD *v66; // rsi
  __int64 v67; // rdx
  unsigned __int32 v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // eax
  PFILE_OBJECT v76; // rcx
  _DWORD *v77; // rax
  int Timeout; // [rsp+20h] [rbp-188h]
  int Timeouta; // [rsp+20h] [rbp-188h]
  BOOLEAN v80; // [rsp+70h] [rbp-138h]
  char v81; // [rsp+71h] [rbp-137h]
  char v82; // [rsp+72h] [rbp-136h]
  __int64 v83; // [rsp+78h] [rbp-130h]
  unsigned int Statusa; // [rsp+80h] [rbp-128h]
  NTSTATUS Statusb; // [rsp+80h] [rbp-128h]
  PFILE_OBJECT v87; // [rsp+98h] [rbp-110h] BYREF
  __int64 FileInformation; // [rsp+A0h] [rbp-108h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v90; // [rsp+B0h] [rbp-F8h] BYREF
  UNICODE_STRING v91; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v92; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v93; // [rsp+D0h] [rbp-D8h]
  __int64 v94; // [rsp+D8h] [rbp-D0h]
  __int64 v95; // [rsp+E0h] [rbp-C8h]
  int *v96[12]; // [rsp+F0h] [rbp-B8h] BYREF
  __int128 v97; // [rsp+150h] [rbp-58h] BYREF

  v93 = a3;
  v95 = a1;
  v8 = *(_QWORD *)(a2 + 208);
  v83 = v8;
  v94 = v8;
  v9 = 0LL;
  v90 = 0LL;
  v92 = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v97 = 0LL;
  v81 = 0;
  memset(v96, 0, 0x58uLL);
  v82 = 0;
  v91 = 0LL;
  v87 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure(v10);
  }
  if ( (unsigned int)TxfOpenFileCheckId(
                       (_LIST_ENTRY *)a1,
                       (PRTL_AVL_TABLE *)a2,
                       a3,
                       (__int64 *)(a3 + 88),
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       &v90,
                       &FileObject) != -1072103368 )
  {
    *(_QWORD *)&v97 = *(_QWORD *)(a3 + 80);
    v12 = TxfOpenFileCheckId(
            (_LIST_ENTRY *)a1,
            (PRTL_AVL_TABLE *)a2,
            a3,
            (__int64 *)&v97,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            &v92,
            &FileInformation);
    v9 = FileObject;
    if ( FileObject )
    {
      FsContext = (__int64)FileObject->FsContext;
      v13 = *(_QWORD *)(FsContext + 176);
    }
    else
    {
      v13 = 0LL;
    }
    v14 = FileInformation;
    if ( FileInformation )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(FileInformation + 24) + 176LL);
    }
    else
    {
      v15 = 0LL;
    }
    if ( !FileObject )
    {
      goto LABEL_51;
    }
    if ( !FileInformation && ClfsLsnLess((const CLFS_LSN *)(v13 + 240), a4) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19603, "Status", v12);
      if ( v12 == -1073741801
        || (v16 = (unsigned int)(v12 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v18 = (unsigned int)(v12 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (FsContext = (unsigned int)(v12 + 1073741811), (unsigned int)FsContext <= 0x15)
             && (v20 = 2097219, _bittest(&v20, FsContext))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      v9 = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_218;
      }
      v21 = 3230868;
      goto LABEL_30;
    }
    if ( !v9 )
    {
LABEL_51:
      if ( v14 && ClfsLsnLess((const CLFS_LSN *)(v15 + 240), a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19617, "Status", v12);
        if ( v12 == -1073741801
          || (v22 = (unsigned int)(v12 + 1073741697), (unsigned int)v22 <= 0x22)
          && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
        {
          FsContext = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v24 = (unsigned int)(v12 + 1073741667), (unsigned int)v24 <= 0x23)
               && (v25 = 0x800000041LL, _bittest64(&v25, v24))
               || (FsContext = (unsigned int)(v12 + 1073741811), (unsigned int)FsContext <= 0x15)
               && (v26 = 2097219, _bittest(&v26, FsContext))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          FsContext = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 4);
        }
        v9 = 0LL;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_218;
        }
        v21 = 3230882;
        goto LABEL_30;
      }
      if ( !v9 )
      {
        goto LABEL_215;
      }
    }
    v9 = 0LL;
    if ( !v14 )
    {
LABEL_215:
      if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
      {
        goto LABEL_218;
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19634, "Status", v12);
      if ( v12 == -1073741801
        || (v71 = (unsigned int)(v12 + 1073741697), (unsigned int)v71 <= 0x22)
        && (v72 = 0x408000001LL, _bittest64(&v72, v71)) )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v73 = (unsigned int)(v12 + 1073741667), (unsigned int)v73 <= 0x23)
             && (v74 = 0x800000041LL, _bittest64(&v74, v73))
             || (FsContext = (unsigned int)(v12 + 1073741811), (unsigned int)FsContext <= 0x15)
             && (v75 = 2097219, _bittest(&v75, FsContext))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_218;
      }
      v21 = 3230899;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
      goto LABEL_218;
    }
    v27 = v93;
    v91.MaximumLength = 2 * *(_WORD *)(v93 + 104);
    v91.Length = v91.MaximumLength;
    if ( v91.MaximumLength )
    {
      v28 = (WCHAR *)(v93 + *(unsigned __int16 *)(v93 + 106));
    }
    else
    {
      v28 = 0LL;
    }
    v91.Buffer = v28;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v83 + 16), 0);
    v29 = 1;
    v81 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v83 + 16) + 4LL) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314CD0u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230928LL);
    }
    if ( *(_DWORD *)(v27 + 108) != 128 )
    {
      goto LABEL_85;
    }
    if ( !*(_QWORD *)(v13 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v13, 0);
      NtfsReleaseFcbEx(a1, v13, 0);
    }
    v30 = 0LL;
    v31 = 0;
    v80 = 0;
    if ( *(_WORD *)v13 == 1794 )
    {
      v30 = v13;
    }
    else if ( *(_QWORD *)(v13 + 16) )
    {
      v30 = *(_QWORD *)(v13 + 176);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v30 + 16) & 0x200) != 0
        && (!a1
         || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0) )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v30 + 96) + 2160LL)) )
        {
          if ( v80 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v30 + 96) + 10752LL), Executive, 0, 0, 0LL);
          goto LABEL_77;
        }
        v31 = v80;
      }
      if ( v31 )
      {
        for ( i = 0; i < 2; ++i )
        {
          v33 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v33 || v33 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v13;
            break;
          }
        }
LABEL_85:
        NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
        if ( *(_DWORD *)(v27 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v15 + 112) )
          {
            NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v15, 0);
            NtfsReleaseFcbEx(a1, v15, 0);
          }
          NtfsAcquirePagingResourceExclusive(0LL, v15, 1u);
          for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
          {
            v35 = *(_QWORD *)(a1 + 8 * j + 40);
            if ( !v35 || v35 == v15 )
            {
              *(_QWORD *)(a1 + 8 * j + 40) = v15;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
        if ( *(_DWORD *)(v27 + 108) != 128 )
        {
          if ( *(_DWORD *)(v27 + 108) != 192 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              20039,
              "Status",
              *(_DWORD *)(v27 + 108));
            v36 = *(_DWORD *)(v27 + 108);
            if ( v36 == -1073741801
              || (v37 = (unsigned int)(v36 + 1073741697), (unsigned int)v37 <= 0x22)
              && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v36 == -1072037845
                   || v36 == -1073741202
                   || v36 == -1073741435
                   || v36 == -1073741496
                   || (v39 = (unsigned int)(v36 + 1073741667), (unsigned int)v39 <= 0x23)
                   && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                   || (unsigned int)(v36 + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, v36 + 1073741811))
                   || v36 == -2147483626
                   || v36 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x314E48u);
            }
            ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
          }
          v9 = 0LL;
          if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 240), a4) )
          {
            TxfRedoUndoMoveReparsePoint(a1, a2, v13, v15, a4->Internal);
          }
          goto LABEL_218;
        }
        if ( !ClfsLsnLess((const CLFS_LSN *)(v13 + 240), a4) )
        {
          v9 = 0LL;
          goto LABEL_218;
        }
        memset(v96, 0, 0x58uLL);
        v82 = 1;
        v42 = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v15,
                (int *)(v15 + 8),
                *(unsigned int *)(v27 + 108),
                &v91,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v96);
        if ( v42 )
        {
          if ( *((_BYTE *)v96[0] + 8) )
          {
            v42 &= -(*((_QWORD *)v96[0] + 5) != 0LL);
          }
          else if ( !v96[0][4] )
          {
            v42 = 0;
          }
        }
        if ( !v42 )
        {
          v9 = 0LL;
          v43 = NtfsCreateScb(a1, v13, *(_DWORD *)(v27 + 108), &v91, 0, 0LL, 0LL);
          NtfsCleanupAttributeContext(v44, v96);
          memset(v96, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *((_QWORD *)v43 + 22),
                  (int *)(*((_QWORD *)v43 + 22) + 8LL),
                  *((unsigned int *)v43 + 62),
                  (PCUNICODE_STRING)v43 + 16,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v96)
            && (*((_DWORD *)v43 + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA900314D64LL,
              v45,
              (_DWORD *)(*((_QWORD *)v43 + 22) + 8LL),
              *((_QWORD *)v43 + 22),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314D64LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x314D64u);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*((_QWORD *)v43 + 22) + 8LL),
              *((_QWORD *)v43 + 22),
              3231076LL);
          }
          NtfsFlushFcb((_LIST_ENTRY *)a1, v13, 0);
          v46 = *((_QWORD *)v43 + 64);
          if ( v46 )
          {
            *(_DWORD *)(v46 + 24) = *(_DWORD *)(v46 + 24);
          }
          TxfPrepareToMoveAttribute((_LIST_ENTRY *)a1, v13, v15, v96, 0);
          TxfMoveAttrInternal((_LIST_ENTRY *)a1, v13, v47, (_DWORD *)v15, (__int64 *)v96, 0, &v87);
          if ( (*(_DWORD *)(*(_QWORD *)(v15 + 96) + 4504LL) & 0x10) != 0 )
          {
            NtfsFixupQuota((_LIST_ENTRY *)a1, v15);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4504LL) & 0x10) != 0 )
          {
            NtfsFixupQuota((_LIST_ENTRY *)a1, v13);
          }
          v48 = (_QWORD *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v15 + 256), a4) != 0));
          if ( !a4 || (v51 = 1, (*(_DWORD *)(v15 + 4) & 0x100000) != 0) )
          {
            v51 = 0;
          }
          TxfUpdateTxfDataAttributeMembers(
            (_LIST_ENTRY *)a1,
            v15,
            v49,
            v50,
            Timeout,
            0,
            v51,
            a4,
            v48,
            0LL,
            0LL,
            0LL,
            0LL);
          v52 = -ClfsLsnLess((const CLFS_LSN *)(v13 + 256), a4);
          if ( !a4 || (*(_DWORD *)(v13 + 4) & 0x100000) != 0 )
          {
            v29 = 0;
          }
          TxfUpdateTxfDataAttributeMembers(
            (_LIST_ENTRY *)a1,
            v13,
            v53,
            v54,
            Timeouta,
            0,
            v29,
            a4,
            (_QWORD *)((unsigned __int64)a4 & -(__int64)(v52 != 0)),
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          FsContext = *((_QWORD *)v43 + 64);
          v8 = v83;
          if ( FsContext )
          {
            *(_QWORD *)(FsContext + 96) = *((_QWORD *)v43 + 5);
            *(_QWORD *)(*((_QWORD *)v43 + 64) + 104LL) = *((_QWORD *)v43 + 4);
            FsContext = *((_QWORD *)v43 + 64);
            *(_DWORD *)(FsContext + 24) = *(_DWORD *)(FsContext + 24);
          }
          break;
        }
        FileInformation = 0LL;
        NtfsReleaseFcbEx(a1, v13, 0);
        v55 = v13;
        if ( *(_WORD *)v13 != 1794 )
        {
          v55 = *(_QWORD *)(v13 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
        if ( a1 )
        {
          for ( k = 0; k < 2; ++k )
          {
            if ( *(_QWORD *)(a1 + 8LL * k + 40) == v13 )
            {
              *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx(a1, v15, 0);
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v15 )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        if ( *(_WORD *)v15 != 1794 )
        {
          v15 = *(_QWORD *)(v15 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
        NtfsReleaseVcb(a1, *(_QWORD *)(v83 + 16));
        v9 = 0LL;
        v81 = 0;
        v58 = TxfOpenFileCheckId(
                (_LIST_ENTRY *)a1,
                (PRTL_AVL_TABLE *)a2,
                v27,
                (__int64 *)(v27 + 88),
                (unsigned __int16 *)(v27 + 104),
                2,
                *(_BYTE *)(v27 + 74) & 8,
                0LL,
                &v90,
                &FileObject);
        v59 = v58;
        Statusa = v58;
        if ( v58 < 0 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19950, "Status", v58);
          if ( v59 == -1073741801
            || (v60 = (unsigned int)(v59 + 1073741697), (unsigned int)v60 <= 0x22)
            && (v61 = 0x408000001LL, _bittest64(&v61, v60)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v59 == -1072037845
                 || v59 == -1073741202
                 || v59 == -1073741435
                 || v59 == -1073741496
                 || (v62 = (unsigned int)(v59 + 1073741667), (unsigned int)v62 <= 0x23)
                 && (v63 = 0x800000041LL, _bittest64(&v63, v62))
                 || (unsigned int)(v59 + 1073741811) <= 0x15 && (v64 = 2097219, _bittest(&v64, v59 + 1073741811))
                 || v59 == -2147483626
                 || v59 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags
            && Statusa < 0xFFFFFFED
            && Statusa != -1073741802
            && Statusa != -1073741807
            && Statusa + 2147483643 > 1
            && Statusa != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Statusa, 0x314DEFu);
          }
          ExRaiseStatus(Statusa);
        }
        v65 = FileObject;
        v66 = FileObject->FsContext;
        if ( v66[4] )
        {
          FileInformation = 0LL;
          v67 = v66[64];
          if ( v67 )
          {
            *(_DWORD *)(v67 + 24) = *(_DWORD *)(v67 + 24);
          }
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v68 = IoSetInformation(v65, FileEndOfFileInformation, 8u, &FileInformation);
          Statusb = v68;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v69 = v66[64];
          if ( v69 )
          {
            *(_QWORD *)(v69 + 96) = v66[5];
            *(_QWORD *)(v66[64] + 104LL) = v66[4];
            v70 = v66[64];
            FsContext = *(unsigned int *)(v70 + 24);
            *(_DWORD *)(v70 + 24) = FsContext;
          }
          if ( v68 )
          {
            if ( NtfsStatusDebugFlags
              && (((v68 - 294) & 0xFFFFFFFA) != 0 || v68 == 295)
              && v68 < 0xFFFFFFED
              && v68 != -1073741608
              && v68 != -1073741802
              && v68 != -1073741807
              && v68 + 2147483643 > 1
              && v68 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v68, 0x314E22u);
            }
            ExRaiseStatus(Statusb);
          }
        }
LABEL_218:
        v8 = v83;
        break;
      }
LABEL_77:
      v31 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v30 + 112), 1u);
      v80 = v31;
      if ( !v31 )
      {
        goto LABEL_85;
      }
    }
  }
  if ( v81 != (_BYTE)v9 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v8 + 16));
  }
  if ( v82 != (_BYTE)v9 )
  {
    NtfsCleanupAttributeContext(FsContext, v96);
  }
  if ( v87 )
  {
    if ( v87->PrivateCacheMap != v9 )
    {
      CcUninitializeCacheMap(v87, 0LL, 0LL);
    }
    v76 = v87;
    v77 = v87->FsContext;
    if ( v77 )
    {
      if ( (v77[48] & 0x4000) == 0 )
      {
        *(_DWORD *)&v87->FileName.Length = 0;
        v76->FileName.Buffer = (PWCH)v9;
      }
    }
    ObfDereferenceObject(v87);
  }
}
