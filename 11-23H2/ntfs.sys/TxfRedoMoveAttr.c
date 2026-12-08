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
  __int64 FsContext; // rcx
  int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r8d
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // r15
  WCHAR *v27; // rax
  int v28; // ebx
  __int64 v29; // r13
  BOOLEAN v30; // dl
  unsigned int i; // eax
  __int64 v32; // rcx
  __int64 j; // rax
  __int64 v34; // rcx
  int v35; // ecx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // eax
  char v41; // dl
  __int16 *v42; // r15
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  CLFS_LSN *v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // eax
  char v51; // al
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  unsigned int k; // eax
  unsigned int m; // eax
  int v57; // eax
  int v58; // esi
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  int v63; // eax
  _FILE_OBJECT *v64; // r14
  _QWORD *v65; // rsi
  __int64 v66; // rdx
  unsigned __int32 v67; // eax
  __int64 v68; // rdx
  __int64 v69; // rdx
  unsigned __int64 v70; // rax
  __int64 v71; // rdx
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  int v74; // eax
  PFILE_OBJECT v75; // rcx
  _DWORD *v76; // rax
  int Timeout; // [rsp+20h] [rbp-188h]
  int Timeouta; // [rsp+20h] [rbp-188h]
  BOOLEAN v79; // [rsp+70h] [rbp-138h]
  char v80; // [rsp+71h] [rbp-137h]
  char v81; // [rsp+72h] [rbp-136h]
  __int64 v82; // [rsp+78h] [rbp-130h]
  unsigned int Statusa; // [rsp+80h] [rbp-128h]
  NTSTATUS Statusb; // [rsp+80h] [rbp-128h]
  PFILE_OBJECT v86; // [rsp+98h] [rbp-110h] BYREF
  __int64 FileInformation; // [rsp+A0h] [rbp-108h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v89; // [rsp+B0h] [rbp-F8h] BYREF
  UNICODE_STRING v90; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v92; // [rsp+D0h] [rbp-D8h]
  __int64 v93; // [rsp+D8h] [rbp-D0h]
  __int64 v94; // [rsp+E0h] [rbp-C8h]
  int *v95[12]; // [rsp+F0h] [rbp-B8h] BYREF
  __int128 v96; // [rsp+150h] [rbp-58h] BYREF

  v92 = a3;
  v94 = a1;
  v8 = *(_QWORD *)(a2 + 208);
  v82 = v8;
  v93 = v8;
  v9 = 0LL;
  v89 = 0LL;
  v91 = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v96 = 0LL;
  v80 = 0;
  memset(v95, 0, 0x58uLL);
  v81 = 0;
  v90 = 0LL;
  v86 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure();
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
                       &v89,
                       &FileObject) != -1072103368 )
  {
    *(_QWORD *)&v96 = *(_QWORD *)(a3 + 80);
    v11 = TxfOpenFileCheckId(
            (_LIST_ENTRY *)a1,
            (PRTL_AVL_TABLE *)a2,
            a3,
            (__int64 *)&v96,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            &v91,
            &FileInformation);
    v9 = FileObject;
    if ( FileObject )
    {
      FsContext = (__int64)FileObject->FsContext;
      v12 = *(_QWORD *)(FsContext + 176);
    }
    else
    {
      v12 = 0LL;
    }
    v13 = FileInformation;
    if ( FileInformation )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(FileInformation + 24) + 176LL);
    }
    else
    {
      v14 = 0LL;
    }
    if ( !FileObject )
    {
      goto LABEL_51;
    }
    if ( !FileInformation && ClfsLsnLess((const CLFS_LSN *)(v12 + 240), a4) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19603, "Status", v11);
      if ( v11 == -1073741801
        || (v15 = (unsigned int)(v11 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v17 = (unsigned int)(v11 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (FsContext = (unsigned int)(v11 + 1073741811), (unsigned int)FsContext <= 0x15)
             && (v19 = 2097219, _bittest(&v19, FsContext))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      v9 = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_218;
      }
      v20 = 3230868;
      goto LABEL_30;
    }
    if ( !v9 )
    {
LABEL_51:
      if ( v13 && ClfsLsnLess((const CLFS_LSN *)(v14 + 240), a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19617, "Status", v11);
        if ( v11 == -1073741801
          || (v21 = (unsigned int)(v11 + 1073741697), (unsigned int)v21 <= 0x22)
          && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
        {
          FsContext = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v11 == -1072037845
               || v11 == -1073741202
               || v11 == -1073741435
               || v11 == -1073741496
               || (v23 = (unsigned int)(v11 + 1073741667), (unsigned int)v23 <= 0x23)
               && (v24 = 0x800000041LL, _bittest64(&v24, v23))
               || (FsContext = (unsigned int)(v11 + 1073741811), (unsigned int)FsContext <= 0x15)
               && (v25 = 2097219, _bittest(&v25, FsContext))
               || v11 == -2147483626
               || v11 == -1072037841 )
        {
          FsContext = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 4);
        }
        v9 = 0LL;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_218;
        }
        v20 = 3230882;
        goto LABEL_30;
      }
      if ( !v9 )
      {
        goto LABEL_215;
      }
    }
    v9 = 0LL;
    if ( !v13 )
    {
LABEL_215:
      if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
      {
        goto LABEL_218;
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19634, "Status", v11);
      if ( v11 == -1073741801
        || (v70 = (unsigned int)(v11 + 1073741697), (unsigned int)v70 <= 0x22)
        && (v71 = 0x408000001LL, _bittest64(&v71, v70)) )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v72 = (unsigned int)(v11 + 1073741667), (unsigned int)v72 <= 0x23)
             && (v73 = 0x800000041LL, _bittest64(&v73, v72))
             || (FsContext = (unsigned int)(v11 + 1073741811), (unsigned int)FsContext <= 0x15)
             && (v74 = 2097219, _bittest(&v74, FsContext))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        FsContext = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_218;
      }
      v20 = 3230899;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v20);
      goto LABEL_218;
    }
    v26 = v92;
    v90.MaximumLength = 2 * *(_WORD *)(v92 + 104);
    v90.Length = v90.MaximumLength;
    if ( v90.MaximumLength )
    {
      v27 = (WCHAR *)(v92 + *(unsigned __int16 *)(v92 + 106));
    }
    else
    {
      v27 = 0LL;
    }
    v90.Buffer = v27;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v82 + 16), 0);
    v28 = 1;
    v80 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v82 + 16) + 4LL) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314CD0u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230928LL);
    }
    if ( *(_DWORD *)(v26 + 108) != 128 )
    {
      goto LABEL_85;
    }
    if ( !*(_QWORD *)(v12 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v12, 0);
      NtfsReleaseFcbEx(a1, v12, 0);
    }
    v29 = 0LL;
    v30 = 0;
    v79 = 0;
    if ( *(_WORD *)v12 == 1794 )
    {
      v29 = v12;
    }
    else if ( *(_QWORD *)(v12 + 16) )
    {
      v29 = *(_QWORD *)(v12 + 176);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v29 + 16) & 0x200) != 0
        && (!a1
         || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0) )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v29 + 96) + 2160LL)) )
        {
          if ( v79 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v29 + 112));
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v29 + 96) + 10752LL), Executive, 0, 0, 0LL);
          goto LABEL_77;
        }
        v30 = v79;
      }
      if ( v30 )
      {
        for ( i = 0; i < 2; ++i )
        {
          v32 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v32 || v32 == v12 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v12;
            break;
          }
        }
LABEL_85:
        NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
        if ( *(_DWORD *)(v26 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v14 + 112) )
          {
            NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v14, 0);
            NtfsReleaseFcbEx(a1, v14, 0);
          }
          NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
          for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
          {
            v34 = *(_QWORD *)(a1 + 8 * j + 40);
            if ( !v34 || v34 == v14 )
            {
              *(_QWORD *)(a1 + 8 * j + 40) = v14;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
        if ( *(_DWORD *)(v26 + 108) != 128 )
        {
          if ( *(_DWORD *)(v26 + 108) != 192 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              20039,
              "Status",
              *(_DWORD *)(v26 + 108));
            v35 = *(_DWORD *)(v26 + 108);
            if ( v35 == -1073741801
              || (v36 = (unsigned int)(v35 + 1073741697), (unsigned int)v36 <= 0x22)
              && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v35 == -1072037845
                   || v35 == -1073741202
                   || v35 == -1073741435
                   || v35 == -1073741496
                   || (v38 = (unsigned int)(v35 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                   || (unsigned int)(v35 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v35 + 1073741811))
                   || v35 == -2147483626
                   || v35 == -1072037841 )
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
          if ( ClfsLsnLess((const CLFS_LSN *)(v12 + 240), a4) )
          {
            TxfRedoUndoMoveReparsePoint(a1, a2, v12, v14, a4->Internal);
          }
          goto LABEL_218;
        }
        if ( !ClfsLsnLess((const CLFS_LSN *)(v12 + 240), a4) )
        {
          v9 = 0LL;
          goto LABEL_218;
        }
        memset(v95, 0, 0x58uLL);
        v81 = 1;
        v41 = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v14,
                (int *)(v14 + 8),
                *(unsigned int *)(v26 + 108),
                &v90,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v95);
        if ( v41 )
        {
          if ( *((_BYTE *)v95[0] + 8) )
          {
            v41 &= -(*((_QWORD *)v95[0] + 5) != 0LL);
          }
          else if ( !v95[0][4] )
          {
            v41 = 0;
          }
        }
        if ( !v41 )
        {
          v9 = 0LL;
          v42 = NtfsCreateScb(a1, v12, *(_DWORD *)(v26 + 108), &v90, 0, 0LL, 0LL);
          NtfsCleanupAttributeContext(v43, v95);
          memset(v95, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *((_QWORD *)v42 + 22),
                  (int *)(*((_QWORD *)v42 + 22) + 8LL),
                  *((unsigned int *)v42 + 62),
                  (PCUNICODE_STRING)v42 + 16,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v95)
            && (*((_DWORD *)v42 + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA900314D64LL,
              v44,
              (_DWORD *)(*((_QWORD *)v42 + 22) + 8LL),
              *((_QWORD *)v42 + 22),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314D64LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x314D64u);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*((_QWORD *)v42 + 22) + 8LL),
              *((_QWORD *)v42 + 22),
              3231076LL);
          }
          NtfsFlushFcb((_LIST_ENTRY *)a1, v12, 0);
          v45 = *((_QWORD *)v42 + 64);
          if ( v45 )
          {
            *(_DWORD *)(v45 + 24) = *(_DWORD *)(v45 + 24);
          }
          TxfPrepareToMoveAttribute((_LIST_ENTRY *)a1, v12, v14, v95, 0);
          TxfMoveAttrInternal((_LIST_ENTRY *)a1, v12, v46, (_DWORD *)v14, (__int64 *)v95, 0, &v86);
          if ( (*(_DWORD *)(*(_QWORD *)(v14 + 96) + 4504LL) & 0x10) != 0 )
          {
            NtfsFixupQuota((_LIST_ENTRY *)a1, v14);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4504LL) & 0x10) != 0 )
          {
            NtfsFixupQuota((_LIST_ENTRY *)a1, v12);
          }
          v47 = (CLFS_LSN *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v14 + 256), a4) != 0));
          if ( !a4 || (v50 = 1, (*(_DWORD *)(v14 + 4) & 0x100000) != 0) )
          {
            v50 = 0;
          }
          TxfUpdateTxfDataAttributeMembers(
            (_LIST_ENTRY *)a1,
            v14,
            v48,
            v49,
            Timeout,
            0,
            v50,
            a4,
            v47,
            0LL,
            0LL,
            0LL,
            0LL);
          v51 = -ClfsLsnLess((const CLFS_LSN *)(v12 + 256), a4);
          if ( !a4 || (*(_DWORD *)(v12 + 4) & 0x100000) != 0 )
          {
            v28 = 0;
          }
          TxfUpdateTxfDataAttributeMembers(
            (_LIST_ENTRY *)a1,
            v12,
            v52,
            v53,
            Timeouta,
            0,
            v28,
            a4,
            (CLFS_LSN *)((unsigned __int64)a4 & -(__int64)(v51 != 0)),
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          FsContext = *((_QWORD *)v42 + 64);
          v8 = v82;
          if ( FsContext )
          {
            *(_QWORD *)(FsContext + 96) = *((_QWORD *)v42 + 5);
            *(_QWORD *)(*((_QWORD *)v42 + 64) + 104LL) = *((_QWORD *)v42 + 4);
            FsContext = *((_QWORD *)v42 + 64);
            *(_DWORD *)(FsContext + 24) = *(_DWORD *)(FsContext + 24);
          }
          break;
        }
        FileInformation = 0LL;
        NtfsReleaseFcbEx(a1, v12, 0);
        v54 = v12;
        if ( *(_WORD *)v12 != 1794 )
        {
          v54 = *(_QWORD *)(v12 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v54 + 112));
        if ( a1 )
        {
          for ( k = 0; k < 2; ++k )
          {
            if ( *(_QWORD *)(a1 + 8LL * k + 40) == v12 )
            {
              *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx(a1, v14, 0);
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v14 )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        if ( *(_WORD *)v14 != 1794 )
        {
          v14 = *(_QWORD *)(v14 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
        NtfsReleaseVcb(a1, *(_QWORD *)(v82 + 16));
        v9 = 0LL;
        v80 = 0;
        v57 = TxfOpenFileCheckId(
                (_LIST_ENTRY *)a1,
                (PRTL_AVL_TABLE *)a2,
                v26,
                (__int64 *)(v26 + 88),
                (unsigned __int16 *)(v26 + 104),
                2,
                *(_BYTE *)(v26 + 74) & 8,
                0LL,
                &v89,
                &FileObject);
        v58 = v57;
        Statusa = v57;
        if ( v57 < 0 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19950, "Status", v57);
          if ( v58 == -1073741801
            || (v59 = (unsigned int)(v58 + 1073741697), (unsigned int)v59 <= 0x22)
            && (v60 = 0x408000001LL, _bittest64(&v60, v59)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v58 == -1072037845
                 || v58 == -1073741202
                 || v58 == -1073741435
                 || v58 == -1073741496
                 || (v61 = (unsigned int)(v58 + 1073741667), (unsigned int)v61 <= 0x23)
                 && (v62 = 0x800000041LL, _bittest64(&v62, v61))
                 || (unsigned int)(v58 + 1073741811) <= 0x15 && (v63 = 2097219, _bittest(&v63, v58 + 1073741811))
                 || v58 == -2147483626
                 || v58 == -1072037841 )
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
        v64 = FileObject;
        v65 = FileObject->FsContext;
        if ( v65[4] )
        {
          FileInformation = 0LL;
          v66 = v65[64];
          if ( v66 )
          {
            *(_DWORD *)(v66 + 24) = *(_DWORD *)(v66 + 24);
          }
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v67 = IoSetInformation(v64, FileEndOfFileInformation, 8u, &FileInformation);
          Statusb = v67;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v68 = v65[64];
          if ( v68 )
          {
            *(_QWORD *)(v68 + 96) = v65[5];
            *(_QWORD *)(v65[64] + 104LL) = v65[4];
            v69 = v65[64];
            FsContext = *(unsigned int *)(v69 + 24);
            *(_DWORD *)(v69 + 24) = FsContext;
          }
          if ( v67 )
          {
            if ( NtfsStatusDebugFlags
              && (((v67 - 294) & 0xFFFFFFFA) != 0 || v67 == 295)
              && v67 < 0xFFFFFFED
              && v67 != -1073741608
              && v67 != -1073741802
              && v67 != -1073741807
              && v67 + 2147483643 > 1
              && v67 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v67, 0x314E22u);
            }
            ExRaiseStatus(Statusb);
          }
        }
LABEL_218:
        v8 = v82;
        break;
      }
LABEL_77:
      v30 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v29 + 112), 1u);
      v79 = v30;
      if ( !v30 )
      {
        goto LABEL_85;
      }
    }
  }
  if ( v80 != (_BYTE)v9 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v8 + 16));
  }
  if ( v81 != (_BYTE)v9 )
  {
    NtfsCleanupAttributeContext(FsContext, v95);
  }
  if ( v86 )
  {
    if ( v86->PrivateCacheMap != v9 )
    {
      CcUninitializeCacheMap(v86, 0LL, 0LL);
    }
    v75 = v86;
    v76 = v86->FsContext;
    if ( v76 )
    {
      if ( (v76[48] & 0x4000) == 0 )
      {
        *(_DWORD *)&v86->FileName.Length = 0;
        v75->FileName.Buffer = (PWCH)v9;
      }
    }
    ObfDereferenceObject(v86);
  }
}
