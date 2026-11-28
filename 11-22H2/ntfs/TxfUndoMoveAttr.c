/*
 * XREFs of TxfUndoMoveAttr @ 0x1C029C984
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C028D2EC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0062A50 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C0069A38 (TxfAlreadyWroteClr.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00E2D08 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCE0 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0190120 (TxfCreateTxfScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x1C027A0B8 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027B1C0 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027BA0C (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C027DEEC (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C028DBFC (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0294968 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C029738C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  CLFS_LSN *v7; // r15
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v14; // r15
  BOOLEAN v15; // al
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r8d
  BOOLEAN v22; // al
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  WCHAR *v28; // rax
  CLFS_LSN v29; // rbx
  __int64 v30; // rbx
  BOOLEAN v31; // r15
  unsigned int i; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  const CLFS_LSN *v36; // rcx
  CLFS_LSN *v37; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  CLFS_LSN v39; // rax
  char v40; // al
  unsigned int j; // eax
  __int64 v42; // rcx
  unsigned int k; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // ecx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  unsigned __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  char v52; // dl
  unsigned int m; // eax
  __int64 v54; // rcx
  unsigned int n; // eax
  __int64 v56; // rcx
  __int16 *v57; // rax
  __int16 *v58; // rbx
  __int64 v59; // rax
  __int16 *v60; // r15
  __int64 v61; // rcx
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 *v64; // r12
  __int64 v65; // rcx
  int *v66; // r15
  __int64 v67; // rdx
  int v68; // eax
  BOOLEAN v69; // al
  __int64 v70; // r8
  __int64 v71; // r9
  BOOLEAN v72; // al
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rdx
  __int64 v76; // rax
  __int64 v77; // rsi
  __int16 *v78; // rax
  __int16 *v79; // r8
  __int64 *v80; // rcx
  _DWORD *v81; // r10
  int v82; // eax
  __int64 *v83; // r11
  __int64 v84; // r9
  bool v85; // zf
  __int64 v86; // r9
  bool v87; // zf
  __int64 ii; // rsi
  __int64 v89; // rax
  unsigned __int64 v90; // rax
  __int64 v91; // rdx
  unsigned __int64 v92; // rax
  __int64 v93; // rdx
  int v94; // eax
  PFILE_OBJECT v95; // rcx
  __int64 v96; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1D8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-1D8h]
  char v99; // [rsp+70h] [rbp-188h]
  char v100; // [rsp+71h] [rbp-187h] BYREF
  char v101; // [rsp+72h] [rbp-186h]
  char v102; // [rsp+73h] [rbp-185h] BYREF
  char v103; // [rsp+74h] [rbp-184h]
  char v104; // [rsp+75h] [rbp-183h]
  BOOLEAN v105; // [rsp+76h] [rbp-182h]
  char v106; // [rsp+77h] [rbp-181h]
  char v107; // [rsp+78h] [rbp-180h]
  char v108; // [rsp+79h] [rbp-17Fh]
  __int16 *v109; // [rsp+80h] [rbp-178h]
  CLFS_LSN *v110; // [rsp+88h] [rbp-170h]
  CLFS_LSN v111; // [rsp+90h] [rbp-168h] BYREF
  __int64 v112; // [rsp+98h] [rbp-160h]
  int v113; // [rsp+A0h] [rbp-158h]
  UNICODE_STRING v114; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v115; // [rsp+B8h] [rbp-140h]
  unsigned int v116; // [rsp+BCh] [rbp-13Ch]
  unsigned int v117; // [rsp+C0h] [rbp-138h]
  unsigned int v118; // [rsp+C4h] [rbp-134h]
  unsigned int v119; // [rsp+C8h] [rbp-130h]
  __int64 v120; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v121; // [rsp+D8h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-118h] BYREF
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-110h]
  CLFS_LSN *v124; // [rsp+F0h] [rbp-108h]
  __int64 v125; // [rsp+F8h] [rbp-100h] BYREF
  __int64 v126; // [rsp+108h] [rbp-F0h]
  CLFS_LSN v127; // [rsp+110h] [rbp-E8h]
  int v128; // [rsp+118h] [rbp-E0h]
  __int64 v129; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v130[3]; // [rsp+128h] [rbp-D0h] BYREF
  __int64 v131[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v132; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = (CLFS_LSN *)a2;
  v110 = (CLFS_LSN *)a2;
  v130[2] = a1;
  v124 = a5;
  v127 = a2[26];
  v130[1] = v127.ullOffset;
  v9 = 0LL;
  v112 = 0LL;
  v129 = 0LL;
  v130[0] = 0LL;
  v125 = 0LL;
  v120 = 0LL;
  memset(v131, 0, 0x58uLL);
  v99 = 0;
  v114 = 0LL;
  FileObject = 0LL;
  v104 = 0;
  v106 = 0;
  v100 = 0;
  v101 = 0;
  v107 = 0;
  v132 = 0LL;
  v111.ullOffset = 0LL;
  v108 = 0;
  v113 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  *(_QWORD *)&v132 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)v7, a3, (__int64 *)&v132, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v129, &v125);
  v11 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)v7,
          a3,
          (__int64 *)(a3 + 88),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          v130,
          &v120);
  v128 = v11;
  if ( v11 == -1072103368 )
    goto LABEL_277;
  v12 = v125;
  if ( v125 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v125 + 24) + 176LL);
    v121 = v13;
  }
  else
  {
    v13 = 0LL;
    v121 = 0LL;
  }
  v14 = v120;
  if ( v120 )
    v9 = *(_QWORD *)(*(_QWORD *)(v120 + 24) + 176LL);
  v112 = v9;
  v10 = 0LL;
  if ( !v125 )
    goto LABEL_51;
  if ( !v120 )
  {
    v15 = ClfsLsnLess((const CLFS_LSN *)(v13 + 232), plsn2);
    v10 = 0LL;
    if ( v15 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20243, "Status", v11);
      if ( v11 == -1073741801
        || (v16 = (unsigned int)(v11 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v18 = (unsigned int)(v11 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v10 = 0LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v21 = 3231508;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
LABEL_30:
      v7 = v110;
      goto LABEL_277;
    }
  }
  if ( !v12 )
  {
LABEL_51:
    if ( v14 )
    {
      v22 = ClfsLsnLess((const CLFS_LSN *)(v9 + 232), plsn2);
      v10 = 0LL;
      if ( v22 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20257, "Status", v11);
        if ( v11 == -1073741801
          || (v23 = (unsigned int)(v11 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v11 == -1072037845
               || v11 == -1073741202
               || v11 == -1073741435
               || v11 == -1073741496
               || (v25 = (unsigned int)(v11 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v11 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v11 + 1073741811))
               || v11 == -2147483626
               || v11 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v10 = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v21 = 3231522;
        goto LABEL_29;
      }
    }
    if ( !v12 )
      goto LABEL_259;
  }
  if ( !v14 )
  {
LABEL_259:
    v7 = v110;
    if ( (v110[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20274, "Status", v11);
      if ( v11 == -1073741801
        || (v90 = (unsigned int)(v11 + 1073741697), (unsigned int)v90 <= 0x22)
        && (v91 = 0x408000001LL, _bittest64(&v91, v90)) )
      {
        v10 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v92 = (unsigned int)(v11 + 1073741667), (unsigned int)v92 <= 0x23)
             && (v93 = 0x800000041LL, _bittest64(&v93, v92))
             || (v10 = (unsigned int)(v11 + 1073741811), (unsigned int)v10 <= 0x15)
             && (v94 = 2097219, _bittest(&v94, v10))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        v10 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314F33u);
    }
    goto LABEL_277;
  }
  v114.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v114.Length = v114.MaximumLength;
  if ( v114.MaximumLength )
    v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v28 = 0LL;
  v114.Buffer = v28;
  v29 = v127;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v127.ullOffset + 16), 0);
  v104 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v29.ullOffset + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314F53u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231571LL);
  }
  if ( *(_DWORD *)(a3 + 108) != 128 )
    goto LABEL_85;
  if ( !*(_QWORD *)(v9 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v9, 0);
    NtfsReleaseFcbEx(a1, v9, 0);
  }
  v30 = 0LL;
  v31 = 0;
  v105 = 0;
  if ( *(_WORD *)v9 == 1794 )
  {
    v30 = v9;
  }
  else if ( *(_QWORD *)(v9 + 16) )
  {
    v30 = *(_QWORD *)(v9 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v30 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v30 + 96) + 2160LL)) )
    {
      if ( v31 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
        v105 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v30 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_76;
    }
    if ( v31 )
      break;
LABEL_76:
    v31 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v30 + 112), 1u);
    v105 = v31;
    if ( !v31 )
      goto LABEL_84;
  }
  v115 = 0;
  for ( i = 0; ; ++i )
  {
    v115 = i;
    if ( i >= 2 )
      break;
    v33 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v33 || v33 == v9 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v9;
      break;
    }
  }
LABEL_84:
  v14 = v120;
LABEL_85:
  NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
  if ( (v110[2].offset.idxRecord & 0x1000) != 0 )
  {
    v107 = 1;
    v35 = *(_QWORD *)(v14 + 24);
    v7 = v110;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      a1,
      (__int64)v110,
      *(_QWORD *)(v12 + 24),
      v35,
      (__int64)&v114,
      &v100,
      &v102);
    goto LABEL_277;
  }
  if ( a6 )
  {
    v7 = v110;
    if ( !TxfAlreadyWroteClr(a1, v110, 15, 1) )
    {
      memset(v131, 0, 0x58uLL);
      v99 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0);
          NtfsReleaseFcbEx(a1, v13, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        v116 = 0;
        for ( j = 0; ; ++j )
        {
          v116 = j;
          if ( j >= 2 )
            break;
          v42 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v42 || v42 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v13;
            break;
          }
        }
        v100 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      v106 = 1;
      v102 = 1;
      v103 = NtfsLookupInFileRecord(
               a1,
               v13,
               (_DWORD *)(v13 + 8),
               *(_DWORD *)(a3 + 108),
               &v114,
               0LL,
               0,
               0LL,
               0,
               (unsigned __int64)v131);
      if ( !v103 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20475, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315001u);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord(a1, (LONGLONG)v7, 0LL, 0LL, 0LL, a3);
    }
    v39 = v7[37];
LABEL_111:
    v111 = v39;
    v40 = 1;
    v101 = 1;
  }
  else
  {
    v36 = (const CLFS_LSN *)(v13 + 232);
    v37 = v124;
    if ( v124 )
    {
      ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                            (__int64)v36,
                                            v34,
                                            (const CLFS_LSN *)(v13 + 232),
                                            plsn2,
                                            v124);
    }
    else
    {
      v37 = plsn2;
      ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v36, plsn2);
    }
    v7 = v110;
    if ( ShouldProcessRedoCancelBasedOnLsn )
    {
      v39 = *v37;
      goto LABEL_111;
    }
    v40 = v101;
  }
  if ( v40 )
  {
    if ( !v106 )
    {
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0);
          NtfsReleaseFcbEx(a1, v13, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        v117 = 0;
        for ( k = 0; ; ++k )
        {
          v117 = k;
          if ( k >= 2 )
            break;
          v44 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v44 || v44 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = v13;
            break;
          }
        }
        v100 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      v102 = 1;
    }
    v45 = *(unsigned int *)(a3 + 108);
    if ( *(_DWORD *)(a3 + 108) != 128 )
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21107, "Status", v45);
        v46 = *(_DWORD *)(a3 + 108);
        if ( v46 == -1073741801
          || (v47 = (unsigned int)(v46 + 1073741697), (unsigned int)v47 <= 0x22)
          && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v46 == -1072037845
               || v46 == -1073741202
               || v46 == -1073741435
               || v46 == -1073741496
               || (v49 = (unsigned int)(v46 + 1073741667), (unsigned int)v49 <= 0x23)
               && (v50 = 0x800000041LL, _bittest64(&v50, v49))
               || (unsigned int)(v46 + 1073741811) <= 0x15 && (v51 = 2097219, _bittest(&v51, v46 + 1073741811))
               || v46 == -2147483626
               || v46 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x315274u);
        ExRaiseStatus(-1072103376);
      }
      if ( v99 )
      {
        NtfsCleanupAttributeContext(v45, v131);
        v99 = 0;
      }
      TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, v13, v9, v111.ullOffset);
      goto LABEL_277;
    }
    if ( v99 )
      NtfsCleanupAttributeContext(v45, v131);
    memset(v131, 0, 0x58uLL);
    v99 = 1;
    v52 = NtfsLookupInFileRecord(
            a1,
            v13,
            (_DWORD *)(v13 + 8),
            *(_DWORD *)(a3 + 108),
            &v114,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v131);
    v103 = v52;
    if ( v52 && !v114.Length )
    {
      if ( *(_BYTE *)(v131[0] + 8) )
      {
        LOBYTE(v10) = *(_QWORD *)(v131[0] + 40) != 0LL ? v52 : 0;
        v52 = v10;
        v103 = v10;
      }
      else if ( !*(_DWORD *)(v131[0] + 16) )
      {
        v52 = 0;
        v103 = 0;
      }
    }
    if ( v52 )
    {
      NtfsReleaseFcbEx(a1, v13, 0);
      v102 = 0;
      if ( v100 )
      {
        if ( a1 )
        {
          v118 = 0;
          for ( m = 0; ; ++m )
          {
            v118 = m;
            if ( m >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v13 )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        v54 = v13;
        if ( *(_WORD *)v13 != 1794 )
          v54 = *(_QWORD *)(v13 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v54 + 112));
        v100 = 0;
      }
      NtfsFlushFcb(a1, v9, 0);
      if ( *(_QWORD *)(v13 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        v119 = 0;
        for ( n = 0; ; ++n )
        {
          v119 = n;
          if ( n >= 2 )
            break;
          v56 = *(_QWORD *)(a1 + 8LL * n + 40);
          if ( !v56 || v56 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * n + 40) = v13;
            break;
          }
        }
        v100 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      v102 = 1;
      v57 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v114, 1, 0LL, 0LL);
      v58 = v57;
      v109 = v57;
      if ( v57 )
      {
        v59 = *((_QWORD *)v57 + 64);
        if ( v59 )
          *(_DWORD *)(v59 + 24) = *(_DWORD *)(v59 + 24);
      }
      v60 = NtfsCreateScb(a1, v13, *(_DWORD *)(a3 + 108), &v114, 0, 0LL, 0LL);
      v124 = (CLFS_LSN *)v60;
      NtfsCleanupAttributeContext(v61, v131);
      memset(v131, 0, 0x58uLL);
      v99 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v60 + 22),
              (_DWORD *)(*((_QWORD *)v60 + 22) + 8LL),
              *((_DWORD *)v60 + 62),
              (PCUNICODE_STRING)v60 + 16,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v131)
        && (*((_DWORD *)v60 + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          3231981,
          v62,
          (_DWORD *)(*((_QWORD *)v60 + 22) + 8LL),
          *((_QWORD *)v60 + 22),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003150EDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3150EDu);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v60 + 22) + 8, *((_QWORD *)v60 + 22), 3231981LL);
      }
      TxfPrepareToMoveAttribute(a1, v13, v9, v131, 0);
      TxfMoveAttrInternal(a1, v13, v63, v9, v131, 0, &FileObject);
      v64 = (__int64 *)(v9 + 96);
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 4504LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v9);
      v65 = *(unsigned int *)(*(_QWORD *)(v13 + 96) + 4504LL);
      if ( (v65 & 0x10) != 0 )
        NtfsFixupQuota(a1, v13);
      if ( !v58 )
      {
        v58 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v114, 1, 0LL, 0LL);
        v109 = v58;
      }
      v66 = (int *)(v9 + 176);
      v113 = *(_DWORD *)(v9 + 176);
      v108 = 1;
      v67 = v9;
      if ( !v114.Length )
      {
        v65 = *(unsigned int *)(v9 + 176);
        if ( *((_BYTE *)v58 + 444) )
          LODWORD(v65) = v65 | 0x800;
        else
          LODWORD(v65) = v65 & 0xFFFFF7FF;
        *(_DWORD *)(v9 + 176) = v65;
        *(_DWORD *)(v9 + 184) |= 4u;
        v13 = v121;
        v58 = v109;
        v9 = v112;
      }
      v68 = *(_DWORD *)(v67 + 176);
      if ( v58[222] < 0 )
      {
        *v66 = v68 | 0x200;
        goto LABEL_200;
      }
      if ( (v68 & 0x200) != 0 )
      {
        NtfsCleanupAttributeContext(v65, v131);
        v99 = 0;
        if ( !NtfsIsSparseStreamRemaining(a1, v9) )
        {
          *v66 &= ~0x200u;
LABEL_200:
          *(_DWORD *)(v112 + 184) |= 4u;
          v13 = v121;
          v58 = v109;
          v9 = v112;
        }
      }
      if ( *v66 != v113 )
        NtfsUpdateStandardInformation(a1, v9, 0LL);
      if ( ClfsLsnLess((const CLFS_LSN *)(v9 + 232), &v111) )
      {
        v69 = ClfsLsnLess((const CLFS_LSN *)(v9 + 232), &v111);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v9,
          v70,
          v71,
          (__int64)Timeout,
          0,
          (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
          &v111,
          (_QWORD *)((unsigned __int64)&v111 & -(__int64)(v69 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
        v72 = ClfsLsnLess((const CLFS_LSN *)(v13 + 232), &v111);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v13,
          v73,
          v74,
          (__int64)Timeouta,
          0,
          (*(_DWORD *)(v13 + 4) & 0x100000) == 0,
          &v111,
          (_QWORD *)((unsigned __int64)&v111 & -(__int64)(v72 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v75 = *(_QWORD *)(v9 + 320);
      if ( v75 )
      {
        v126 = 0LL;
        v76 = TxfCreateTxfScb(*v64, v75, *(_DWORD *)(a3 + 108), &v114, 1, 1);
        v77 = v76;
        v126 = v76;
        if ( v76 )
        {
          v78 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v114, 1, v76, 0LL);
          v79 = v78;
          if ( v78 )
          {
            if ( v78 != v58 )
            {
              v80 = (__int64 *)(v58 + 224);
              *((_QWORD *)v58 + 56) = 0LL;
              *((_QWORD *)v58 + 3) = 0LL;
              v81 = v58 + 96;
              v82 = *((_DWORD *)v58 + 48);
              if ( (v82 & 0x20000) != 0 && *((__int64 *)v58 + 4) < 0 )
              {
                v83 = (__int64 *)(v58 + 20);
                if ( *((__int64 *)v58 + 5) < 0 )
                {
                  if ( (v82 & 0x200) != 0 )
                    v58 = v109;
                  if ( (*v81 & 0x20000) != 0 )
                  {
                    v84 = *v80;
                    if ( *v80 < 0 )
                      goto LABEL_216;
                    if ( *v83 > 0 )
                    {
                      if ( *(_QWORD *)(*((_QWORD *)v58 + 35) + 16LL) )
                      {
                        if ( v84 > 0 )
                        {
LABEL_216:
                          v85 = (*v81 & 0x200) == 0;
LABEL_223:
                          if ( !v85 )
                            v58 = v109;
                          goto LABEL_225;
                        }
                      }
                      else
                      {
                        if ( (*v81 & 0x200) != 0 )
                        {
                          v85 = v84 == 0;
                          goto LABEL_223;
                        }
LABEL_225:
                        *v80 = 0LL;
                      }
                    }
                  }
                  *v83 = 0LL;
                }
              }
              *((_QWORD *)v58 + 4) = 0LL;
              if ( (*v81 & 0x200) != 0 )
                v58 = v109;
              if ( (*v81 & 0x20000) != 0 )
              {
                v86 = *v80;
                if ( *v80 < 0 )
                  goto LABEL_231;
                if ( *((__int64 *)v58 + 5) > 0 )
                {
                  if ( *(_QWORD *)(*((_QWORD *)v58 + 35) + 16LL) )
                  {
                    if ( v86 > 0 )
                    {
LABEL_231:
                      v87 = (*v81 & 0x200) == 0;
LABEL_238:
                      if ( !v87 )
                        v58 = v109;
                      goto LABEL_240;
                    }
                  }
                  else
                  {
                    if ( (*v81 & 0x200) != 0 )
                    {
                      v87 = v86 == 0;
                      goto LABEL_238;
                    }
LABEL_240:
                    *v80 = 0LL;
                  }
                }
              }
              *((_QWORD *)v58 + 5) = 0LL;
              *((_DWORD *)v58 + 62) = 0;
              *((_DWORD *)v58 + 124) |= 0x40u;
            }
            v58 = v79;
            v109 = v79;
            *((_DWORD *)v79 + 62) = 128;
            *((_DWORD *)v79 + 124) &= ~0x200000u;
            *(_DWORD *)(v77 + 24) &= 0xFFFFFFF9;
          }
          TxfDereferenceTxfScb((_QWORD *)v77, 0);
          ClearFlagInterlocked((_DWORD *)v58 + 48, 268960303);
          *((_DWORD *)v58 + 124) &= 0xFFFEFFBF;
          NtfsUpdateScbFromAttribute(a1, (__int64)v58, 0LL);
        }
        else
        {
          v77 = *((_QWORD *)v58 + 64);
          v126 = v77;
        }
        if ( v77 )
        {
          for ( ii = *(_QWORD *)(v77 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
          {
            if ( *(_QWORD *)(ii + 120) && *(CLFS_LSN **)(ii + 112) == v124 )
            {
              TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
              v89 = *(_QWORD *)(ii + 40);
              while ( v89 )
              {
                _InterlockedOr((volatile signed __int32 *)(v89 + 8), 0x800u);
                v89 = *(_QWORD *)(v89 + 40);
                v58 = v109;
              }
            }
          }
        }
      }
      if ( v58 )
      {
        v10 = *((_QWORD *)v58 + 64);
        if ( v10 )
        {
          *(_QWORD *)(v10 + 96) = *((_QWORD *)v58 + 5);
          *(_QWORD *)(*((_QWORD *)v58 + 64) + 104LL) = *((_QWORD *)v58 + 4);
          v10 = *((_QWORD *)v58 + 64);
          *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
        }
      }
      v7 = v110;
    }
  }
LABEL_277:
  if ( v104 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v127.ullOffset + 16));
  if ( v99 )
    NtfsCleanupAttributeContext(v10, v131);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v95 = FileObject;
    v96 = *((_QWORD *)FileObject + 3);
    if ( v96 && (*(_DWORD *)(v96 + 192) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v95 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v107 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21171, "Status", -1073741823);
}
