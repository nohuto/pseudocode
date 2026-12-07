/*
 * XREFs of TxfUndoMoveAttr
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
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
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfAlreadyWroteClr
 *     TxfCreateTxfScb
 *     TxfDereferenceTxfScb
 *     TxfDetachBackupAttributeFromTxfVscb
 *     TxfMoveAttrInternal
 *     TxfOpenFileCheckId
 *     TxfPrepareToMoveAttribute
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoUndoMoveReparsePoint
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteMoveAttrLogRecord
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  CLFS_LSN *v7; // r15
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r12
  __int64 v14; // rsi
  __int64 v15; // r15
  BOOLEAN v16; // al
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // r8d
  BOOLEAN v23; // al
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  int v28; // eax
  WCHAR *v29; // rax
  ULONGLONG v30; // rbx
  __int64 v31; // rbx
  BOOLEAN v32; // r15
  unsigned int i; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  const CLFS_LSN *v37; // rcx
  CLFS_LSN *v38; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  ULONGLONG v40; // rax
  char v41; // al
  unsigned int j; // eax
  __int64 v43; // rcx
  unsigned int k; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // ecx
  unsigned __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int64 v50; // rax
  __int64 v51; // rdx
  int v52; // eax
  char v53; // dl
  unsigned int m; // eax
  __int64 v55; // rcx
  unsigned int n; // eax
  __int64 v57; // rcx
  __int16 *v58; // rax
  __int16 *v59; // rbx
  __int64 v60; // rax
  __int16 *v61; // r15
  __int64 v62; // rcx
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 *v65; // r12
  __int64 v66; // rcx
  int *v67; // r15
  __int64 v68; // rdx
  int v69; // eax
  BOOLEAN v70; // al
  __int64 v71; // r8
  __int64 v72; // r9
  BOOLEAN v73; // al
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  _DWORD *v77; // rax
  _DWORD *v78; // rsi
  __int16 *v79; // rax
  __int16 *v80; // r8
  __int64 *v81; // rcx
  _DWORD *v82; // r10
  int v83; // eax
  __int64 *v84; // r11
  __int64 v85; // r9
  bool v86; // zf
  __int64 v87; // r9
  bool v88; // zf
  __int64 ii; // rsi
  __int64 v90; // rax
  unsigned __int64 v91; // rax
  __int64 v92; // rdx
  unsigned __int64 v93; // rax
  __int64 v94; // rdx
  int v95; // eax
  PFILE_OBJECT v96; // rcx
  _DWORD *FsContext; // rax
  int Timeout; // [rsp+20h] [rbp-1D8h]
  int Timeouta; // [rsp+20h] [rbp-1D8h]
  char v100; // [rsp+70h] [rbp-188h]
  char v101; // [rsp+71h] [rbp-187h] BYREF
  char v102; // [rsp+72h] [rbp-186h]
  char v103; // [rsp+73h] [rbp-185h] BYREF
  char v104; // [rsp+74h] [rbp-184h]
  char v105; // [rsp+75h] [rbp-183h]
  BOOLEAN v106; // [rsp+76h] [rbp-182h]
  char v107; // [rsp+77h] [rbp-181h]
  char v108; // [rsp+78h] [rbp-180h]
  char v109; // [rsp+79h] [rbp-17Fh]
  __int16 *v110; // [rsp+80h] [rbp-178h]
  CLFS_LSN *v111; // [rsp+88h] [rbp-170h]
  CLFS_LSN v112; // [rsp+90h] [rbp-168h] BYREF
  __int64 v113; // [rsp+98h] [rbp-160h]
  int v114; // [rsp+A0h] [rbp-158h]
  UNICODE_STRING v115; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v116; // [rsp+B8h] [rbp-140h]
  unsigned int v117; // [rsp+BCh] [rbp-13Ch]
  unsigned int v118; // [rsp+C0h] [rbp-138h]
  unsigned int v119; // [rsp+C4h] [rbp-134h]
  unsigned int v120; // [rsp+C8h] [rbp-130h]
  __int64 v121; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v122; // [rsp+D8h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-118h] BYREF
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-110h]
  CLFS_LSN *v125; // [rsp+F0h] [rbp-108h]
  __int64 v126; // [rsp+F8h] [rbp-100h] BYREF
  _DWORD *v127; // [rsp+108h] [rbp-F0h]
  ULONGLONG Internal; // [rsp+110h] [rbp-E8h]
  int v129; // [rsp+118h] [rbp-E0h]
  __int64 v130; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v131[3]; // [rsp+128h] [rbp-D0h] BYREF
  int *v132[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v133; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = (CLFS_LSN *)a2;
  v111 = (CLFS_LSN *)a2;
  v131[2] = a1;
  v125 = a5;
  Internal = a2[26].Internal;
  v131[1] = Internal;
  v9 = 0LL;
  v113 = 0LL;
  v130 = 0LL;
  v131[0] = 0LL;
  v126 = 0LL;
  v121 = 0LL;
  memset(v132, 0, 0x58uLL);
  v100 = 0;
  v115 = 0LL;
  FileObject = 0LL;
  v105 = 0;
  v107 = 0;
  v101 = 0;
  v102 = 0;
  v108 = 0;
  v133 = 0LL;
  v112.Internal = 0LL;
  v109 = 0;
  v114 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure(v10);
  }
  *(_QWORD *)&v133 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(
    (_LIST_ENTRY *)a1,
    (PRTL_AVL_TABLE *)v7,
    a3,
    (__int64 *)&v133,
    0LL,
    2,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    &v130,
    &v126);
  v12 = TxfOpenFileCheckId(
          (_LIST_ENTRY *)a1,
          (PRTL_AVL_TABLE *)v7,
          a3,
          (__int64 *)(a3 + 88),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          v131,
          &v121);
  v129 = v12;
  if ( v12 == -1072103368 )
  {
    goto LABEL_277;
  }
  v13 = v126;
  if ( v126 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(v126 + 24) + 176LL);
    v122 = v14;
  }
  else
  {
    v14 = 0LL;
    v122 = 0LL;
  }
  v15 = v121;
  if ( v121 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v121 + 24) + 176LL);
  }
  v113 = v9;
  v11 = 0LL;
  if ( !v126 )
  {
    goto LABEL_51;
  }
  if ( !v121 )
  {
    v16 = ClfsLsnLess((const CLFS_LSN *)(v14 + 240), plsn2);
    v11 = 0LL;
    if ( v16 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20243, "Status", v12);
      if ( v12 == -1073741801
        || (v17 = (unsigned int)(v12 + 1073741697), (unsigned int)v17 <= 0x22)
        && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v19 = (unsigned int)(v12 + 1073741667), (unsigned int)v19 <= 0x23)
             && (v20 = 0x800000041LL, _bittest64(&v20, v19))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v11 = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_30;
      }
      v22 = 3231508;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v22);
LABEL_30:
      v7 = v111;
      goto LABEL_277;
    }
  }
  if ( !v13 )
  {
LABEL_51:
    if ( v15 )
    {
      v23 = ClfsLsnLess((const CLFS_LSN *)(v9 + 240), plsn2);
      v11 = 0LL;
      if ( v23 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20257, "Status", v12);
        if ( v12 == -1073741801
          || (v24 = (unsigned int)(v12 + 1073741697), (unsigned int)v24 <= 0x22)
          && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v26 = (unsigned int)(v12 + 1073741667), (unsigned int)v26 <= 0x23)
               && (v27 = 0x800000041LL, _bittest64(&v27, v26))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v11 = 0LL;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_30;
        }
        v22 = 3231522;
        goto LABEL_29;
      }
    }
    if ( !v13 )
    {
      goto LABEL_259;
    }
  }
  if ( !v15 )
  {
LABEL_259:
    v7 = v111;
    if ( (v111[2].Internal & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20274, "Status", v12);
      if ( v12 == -1073741801
        || (v91 = (unsigned int)(v12 + 1073741697), (unsigned int)v91 <= 0x22)
        && (v92 = 0x408000001LL, _bittest64(&v92, v91)) )
      {
        v11 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v93 = (unsigned int)(v12 + 1073741667), (unsigned int)v93 <= 0x23)
             && (v94 = 0x800000041LL, _bittest64(&v94, v93))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v95 = 2097219, _bittest(&v95, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        v11 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314F33u);
      }
    }
    goto LABEL_277;
  }
  v115.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v115.Length = v115.MaximumLength;
  if ( v115.MaximumLength )
  {
    v29 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  }
  else
  {
    v29 = 0LL;
  }
  v115.Buffer = v29;
  v30 = Internal;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(Internal + 16), 0);
  v105 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v30 + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314F53u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3231571LL);
  }
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    goto LABEL_85;
  }
  if ( !*(_QWORD *)(v9 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v9, 0);
    NtfsReleaseFcbEx(a1, v9, 0);
  }
  v31 = 0LL;
  v32 = 0;
  v106 = 0;
  if ( *(_WORD *)v9 == 1794 )
  {
    v31 = v9;
  }
  else if ( *(_QWORD *)(v9 + 16) )
  {
    v31 = *(_QWORD *)(v9 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v31 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v31 + 96) + 2160LL)) )
    {
      if ( v32 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
        v106 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v31 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_76;
    }
    if ( v32 )
    {
      break;
    }
LABEL_76:
    v32 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v31 + 112), 1u);
    v106 = v32;
    if ( !v32 )
    {
      goto LABEL_84;
    }
  }
  v116 = 0;
  for ( i = 0; ; ++i )
  {
    v116 = i;
    if ( i >= 2 )
    {
      break;
    }
    v34 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v34 || v34 == v9 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v9;
      break;
    }
  }
LABEL_84:
  v15 = v121;
LABEL_85:
  NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
  if ( (v111[2].Internal & 0x1000) != 0 )
  {
    v108 = 1;
    v36 = *(_QWORD *)(v15 + 24);
    v7 = v111;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      a1,
      (__int64)v111,
      *(_QWORD *)(v13 + 24),
      v36,
      (__int64)&v115,
      &v101,
      &v103);
    goto LABEL_277;
  }
  if ( a6 )
  {
    v7 = v111;
    if ( !TxfAlreadyWroteClr(a1, v111, 15, 1) )
    {
      memset(v132, 0, 0x58uLL);
      v100 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v14 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v14, 0);
          NtfsReleaseFcbEx(a1, v14, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
        v117 = 0;
        for ( j = 0; ; ++j )
        {
          v117 = j;
          if ( j >= 2 )
          {
            break;
          }
          v43 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v43 || v43 == v14 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v14;
            break;
          }
        }
        v101 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
      v107 = 1;
      v103 = 1;
      v104 = NtfsLookupInFileRecord(
               (_LIST_ENTRY *)a1,
               v14,
               (int *)(v14 + 8),
               *(unsigned int *)(a3 + 108),
               &v115,
               0LL,
               0,
               0LL,
               0,
               (unsigned __int64)v132);
      if ( !v104 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20475, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x315001u);
        }
        ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
      }
      TxfWriteMoveAttrLogRecord(a1, (LONGLONG)v7, 0LL, 0LL, 0LL, a3);
    }
    v40 = v7[37].Internal;
LABEL_111:
    v112.Internal = v40;
    v41 = 1;
    v102 = 1;
  }
  else
  {
    v37 = (const CLFS_LSN *)(v14 + 240);
    v38 = v125;
    if ( v125 )
    {
      ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                            (__int64)v37,
                                            v35,
                                            (const CLFS_LSN *)(v14 + 240),
                                            plsn2,
                                            v125);
    }
    else
    {
      v38 = plsn2;
      ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v37, plsn2);
    }
    v7 = v111;
    if ( ShouldProcessRedoCancelBasedOnLsn )
    {
      v40 = v38->Internal;
      goto LABEL_111;
    }
    v41 = v102;
  }
  if ( v41 )
  {
    if ( !v107 )
    {
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v14 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v14, 0);
          NtfsReleaseFcbEx(a1, v14, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
        v118 = 0;
        for ( k = 0; ; ++k )
        {
          v118 = k;
          if ( k >= 2 )
          {
            break;
          }
          v45 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v45 || v45 == v14 )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = v14;
            break;
          }
        }
        v101 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
      v103 = 1;
    }
    v46 = *(unsigned int *)(a3 + 108);
    if ( *(_DWORD *)(a3 + 108) != 128 )
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21107, "Status", v46);
        v47 = *(_DWORD *)(a3 + 108);
        if ( v47 == -1073741801
          || (v48 = (unsigned int)(v47 + 1073741697), (unsigned int)v48 <= 0x22)
          && (v49 = 0x408000001LL, _bittest64(&v49, v48)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v47 == -1072037845
               || v47 == -1073741202
               || v47 == -1073741435
               || v47 == -1073741496
               || (v50 = (unsigned int)(v47 + 1073741667), (unsigned int)v50 <= 0x23)
               && (v51 = 0x800000041LL, _bittest64(&v51, v50))
               || (unsigned int)(v47 + 1073741811) <= 0x15 && (v52 = 2097219, _bittest(&v52, v47 + 1073741811))
               || v47 == -2147483626
               || v47 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x315274u);
        }
        ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
      }
      if ( v100 )
      {
        NtfsCleanupAttributeContext(v46, v132);
        v100 = 0;
      }
      TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, v14, v9, v112.Internal);
      goto LABEL_277;
    }
    if ( v100 )
    {
      NtfsCleanupAttributeContext(v46, v132);
    }
    memset(v132, 0, 0x58uLL);
    v100 = 1;
    v53 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v14,
            (int *)(v14 + 8),
            *(unsigned int *)(a3 + 108),
            &v115,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v132);
    v104 = v53;
    if ( v53 && !v115.Length )
    {
      if ( *((_BYTE *)v132[0] + 8) )
      {
        LOBYTE(v11) = *((_QWORD *)v132[0] + 5) != 0LL ? v53 : 0;
        v53 = v11;
        v104 = v11;
      }
      else if ( !v132[0][4] )
      {
        v53 = 0;
        v104 = 0;
      }
    }
    if ( v53 )
    {
      NtfsReleaseFcbEx(a1, v14, 0);
      v103 = 0;
      if ( v101 )
      {
        if ( a1 )
        {
          v119 = 0;
          for ( m = 0; ; ++m )
          {
            v119 = m;
            if ( m >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v14 )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        v55 = v14;
        if ( *(_WORD *)v14 != 1794 )
        {
          v55 = *(_QWORD *)(v14 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
        v101 = 0;
      }
      NtfsFlushFcb((_LIST_ENTRY *)a1, v9, 0);
      if ( *(_QWORD *)(v14 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
        v120 = 0;
        for ( n = 0; ; ++n )
        {
          v120 = n;
          if ( n >= 2 )
          {
            break;
          }
          v57 = *(_QWORD *)(a1 + 8LL * n + 40);
          if ( !v57 || v57 == v14 )
          {
            *(_QWORD *)(a1 + 8LL * n + 40) = v14;
            break;
          }
        }
        v101 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
      v103 = 1;
      v58 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v115, 1, 0LL, 0LL);
      v59 = v58;
      v110 = v58;
      if ( v58 )
      {
        v60 = *((_QWORD *)v58 + 64);
        if ( v60 )
        {
          *(_DWORD *)(v60 + 24) = *(_DWORD *)(v60 + 24);
        }
      }
      v61 = NtfsCreateScb(a1, v14, *(_DWORD *)(a3 + 108), &v115, 0, 0LL, 0LL);
      v125 = (CLFS_LSN *)v61;
      NtfsCleanupAttributeContext(v62, v132);
      memset(v132, 0, 0x58uLL);
      v100 = 1;
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *((_QWORD *)v61 + 22),
              (int *)(*((_QWORD *)v61 + 22) + 8LL),
              *((unsigned int *)v61 + 62),
              (PCUNICODE_STRING)v61 + 16,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v132)
        && (*((_DWORD *)v61 + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9003150EDLL,
          v63,
          (_DWORD *)(*((_QWORD *)v61 + 22) + 8LL),
          *((_QWORD *)v61 + 22),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003150EDLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3150EDu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*((_QWORD *)v61 + 22) + 8LL),
          *((_QWORD *)v61 + 22),
          3231981LL);
      }
      TxfPrepareToMoveAttribute((_LIST_ENTRY *)a1, v14, v9, v132, 0);
      TxfMoveAttrInternal((_LIST_ENTRY *)a1, v14, v64, (_DWORD *)v9, (__int64 *)v132, 0, &FileObject);
      v65 = (__int64 *)(v9 + 96);
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 4504LL) & 0x10) != 0 )
      {
        NtfsFixupQuota((_LIST_ENTRY *)a1, v9);
      }
      v66 = *(unsigned int *)(*(_QWORD *)(v14 + 96) + 4504LL);
      if ( (v66 & 0x10) != 0 )
      {
        NtfsFixupQuota((_LIST_ENTRY *)a1, v14);
      }
      if ( !v59 )
      {
        v59 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v115, 1, 0LL, 0LL);
        v110 = v59;
      }
      v67 = (int *)(v9 + 176);
      v114 = *(_DWORD *)(v9 + 176);
      v109 = 1;
      v68 = v9;
      if ( !v115.Length )
      {
        v66 = *(unsigned int *)(v9 + 176);
        if ( *((_BYTE *)v59 + 444) )
        {
          LODWORD(v66) = v66 | 0x800;
        }
        else
        {
          LODWORD(v66) = v66 & 0xFFFFF7FF;
        }
        *(_DWORD *)(v9 + 176) = v66;
        *(_DWORD *)(v9 + 184) |= 4u;
        v14 = v122;
        v59 = v110;
        v9 = v113;
      }
      v69 = *(_DWORD *)(v68 + 176);
      if ( v59[222] < 0 )
      {
        *v67 = v69 | 0x200;
        goto LABEL_200;
      }
      if ( (v69 & 0x200) != 0 )
      {
        NtfsCleanupAttributeContext(v66, v132);
        v100 = 0;
        if ( !NtfsIsSparseStreamRemaining((_LIST_ENTRY *)a1, v9) )
        {
          *v67 &= ~0x200u;
LABEL_200:
          *(_DWORD *)(v113 + 184) |= 4u;
          v14 = v122;
          v59 = v110;
          v9 = v113;
        }
      }
      if ( *v67 != v114 )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v9, 0LL);
      }
      if ( ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v112) )
      {
        v70 = ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v112);
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          v9,
          v71,
          v72,
          Timeout,
          0,
          (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
          &v112,
          (_QWORD *)((unsigned __int64)&v112 & -(__int64)(v70 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
        v73 = ClfsLsnLess((const CLFS_LSN *)(v14 + 240), &v112);
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          v14,
          v74,
          v75,
          Timeouta,
          0,
          (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
          &v112,
          (_QWORD *)((unsigned __int64)&v112 & -(__int64)(v73 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v76 = *(_QWORD *)(v9 + 328);
      if ( v76 )
      {
        v127 = 0LL;
        v77 = TxfCreateTxfScb(*v65, v76, *(_DWORD *)(a3 + 108), &v115, 1, 1);
        v78 = v77;
        v127 = v77;
        if ( v77 )
        {
          v79 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v115, 1, (__int64)v77, 0LL);
          v80 = v79;
          if ( v79 )
          {
            if ( v79 != v59 )
            {
              v81 = (__int64 *)(v59 + 224);
              *((_QWORD *)v59 + 56) = 0LL;
              *((_QWORD *)v59 + 3) = 0LL;
              v82 = v59 + 96;
              v83 = *((_DWORD *)v59 + 48);
              if ( (v83 & 0x20000) != 0 && *((__int64 *)v59 + 4) < 0 )
              {
                v84 = (__int64 *)(v59 + 20);
                if ( *((__int64 *)v59 + 5) < 0 )
                {
                  if ( (v83 & 0x200) != 0 )
                  {
                    v59 = v110;
                  }
                  if ( (*v82 & 0x20000) != 0 )
                  {
                    v85 = *v81;
                    if ( *v81 < 0 )
                    {
                      goto LABEL_216;
                    }
                    if ( *v84 > 0 )
                    {
                      if ( *(_QWORD *)(*((_QWORD *)v59 + 35) + 16LL) )
                      {
                        if ( v85 > 0 )
                        {
LABEL_216:
                          v86 = (*v82 & 0x200) == 0;
LABEL_223:
                          if ( !v86 )
                          {
                            v59 = v110;
                          }
                          goto LABEL_225;
                        }
                      }
                      else
                      {
                        if ( (*v82 & 0x200) != 0 )
                        {
                          v86 = v85 == 0;
                          goto LABEL_223;
                        }
LABEL_225:
                        *v81 = 0LL;
                      }
                    }
                  }
                  *v84 = 0LL;
                }
              }
              *((_QWORD *)v59 + 4) = 0LL;
              if ( (*v82 & 0x200) != 0 )
              {
                v59 = v110;
              }
              if ( (*v82 & 0x20000) != 0 )
              {
                v87 = *v81;
                if ( *v81 < 0 )
                {
                  goto LABEL_231;
                }
                if ( *((__int64 *)v59 + 5) > 0 )
                {
                  if ( *(_QWORD *)(*((_QWORD *)v59 + 35) + 16LL) )
                  {
                    if ( v87 > 0 )
                    {
LABEL_231:
                      v88 = (*v82 & 0x200) == 0;
LABEL_238:
                      if ( !v88 )
                      {
                        v59 = v110;
                      }
                      goto LABEL_240;
                    }
                  }
                  else
                  {
                    if ( (*v82 & 0x200) != 0 )
                    {
                      v88 = v87 == 0;
                      goto LABEL_238;
                    }
LABEL_240:
                    *v81 = 0LL;
                  }
                }
              }
              *((_QWORD *)v59 + 5) = 0LL;
              *((_DWORD *)v59 + 62) = 0;
              *((_DWORD *)v59 + 124) |= 0x40u;
            }
            v59 = v80;
            v110 = v80;
            *((_DWORD *)v80 + 62) = 128;
            *((_DWORD *)v80 + 124) &= ~0x200000u;
            v78[6] &= 0xFFFFFFF9;
          }
          TxfDereferenceTxfScb(v78, 0);
          ClearFlagInterlocked((_DWORD *)v59 + 48, 268960303);
          *((_DWORD *)v59 + 124) &= 0xFFFEFFBF;
          NtfsUpdateScbFromAttribute(a1, (__int64)v59, 0LL);
        }
        else
        {
          v78 = (_DWORD *)*((_QWORD *)v59 + 64);
          v127 = v78;
        }
        if ( v78 )
        {
          for ( ii = *((_QWORD *)v78 + 7); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
          {
            if ( *(_QWORD *)(ii + 120) && *(CLFS_LSN **)(ii + 112) == v125 )
            {
              TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
              v90 = *(_QWORD *)(ii + 40);
              while ( v90 )
              {
                _InterlockedOr((volatile signed __int32 *)(v90 + 8), 0x800u);
                v90 = *(_QWORD *)(v90 + 40);
                v59 = v110;
              }
            }
          }
        }
      }
      if ( v59 )
      {
        v11 = *((_QWORD *)v59 + 64);
        if ( v11 )
        {
          *(_QWORD *)(v11 + 96) = *((_QWORD *)v59 + 5);
          *(_QWORD *)(*((_QWORD *)v59 + 64) + 104LL) = *((_QWORD *)v59 + 4);
          v11 = *((_QWORD *)v59 + 64);
          *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
        }
      }
      v7 = v111;
    }
  }
LABEL_277:
  if ( v105 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(Internal + 16));
  }
  if ( v100 )
  {
    NtfsCleanupAttributeContext(v11, v132);
  }
  if ( FileObject )
  {
    if ( FileObject->PrivateCacheMap )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    v96 = FileObject;
    FsContext = FileObject->FsContext;
    if ( FsContext && (FsContext[48] & 0x4000) == 0 )
    {
      *(_DWORD *)&FileObject->FileName.Length = 0;
      v96->FileName.Buffer = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].Internal & 0x1000) != 0 && !v108 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21171, "Status", -1073741823);
  }
}
