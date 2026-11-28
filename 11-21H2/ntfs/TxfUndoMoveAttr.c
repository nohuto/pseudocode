/*
 * XREFs of TxfUndoMoveAttr @ 0x1C028F184
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C005F6E0 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTxfScb @ 0x1C0175D18 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C017F3C4 (TxfCreateTxfScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C026C7CC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0270430 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0280594 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0289C6C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v7; // r15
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
  int v52; // ebx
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
  int *v66; // r15
  __int64 v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  BOOLEAN v70; // al
  __int64 v71; // r8
  __int64 v72; // r9
  BOOLEAN v73; // al
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // rax
  __int64 v78; // rsi
  __int16 *v79; // rax
  __int64 *v80; // rcx
  int *v81; // r10
  int v82; // edx
  __int64 *v83; // r11
  __int64 v84; // r9
  bool v85; // zf
  int v86; // edx
  __int64 v87; // r9
  bool v88; // zf
  __int64 ii; // rdi
  __int64 v90; // rax
  unsigned __int64 v91; // rax
  __int64 v92; // rdx
  unsigned __int64 v93; // rax
  __int64 v94; // rdx
  int v95; // eax
  PFILE_OBJECT v96; // rcx
  __int64 v97; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1D8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-1D8h]
  size_t v100; // [rsp+40h] [rbp-1B8h]
  size_t v101; // [rsp+40h] [rbp-1B8h]
  char v102; // [rsp+70h] [rbp-188h]
  char v103; // [rsp+71h] [rbp-187h] BYREF
  char v104; // [rsp+72h] [rbp-186h]
  char v105; // [rsp+73h] [rbp-185h] BYREF
  char v106; // [rsp+74h] [rbp-184h]
  char v107; // [rsp+75h] [rbp-183h]
  BOOLEAN v108; // [rsp+76h] [rbp-182h]
  char v109; // [rsp+77h] [rbp-181h]
  char v110; // [rsp+78h] [rbp-180h]
  char v111; // [rsp+79h] [rbp-17Fh]
  __int16 *v112; // [rsp+80h] [rbp-178h]
  const CLFS_LSN *v113; // [rsp+88h] [rbp-170h]
  CLFS_LSN v114; // [rsp+90h] [rbp-168h] BYREF
  __int64 v115; // [rsp+98h] [rbp-160h]
  int v116; // [rsp+A0h] [rbp-158h]
  UNICODE_STRING v117; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v118; // [rsp+B8h] [rbp-140h]
  unsigned int v119; // [rsp+BCh] [rbp-13Ch]
  unsigned int v120; // [rsp+C0h] [rbp-138h]
  unsigned int v121; // [rsp+C4h] [rbp-134h]
  unsigned int v122; // [rsp+C8h] [rbp-130h]
  __int64 v123; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v124; // [rsp+D8h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-118h] BYREF
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-110h]
  CLFS_LSN *v127; // [rsp+F8h] [rbp-100h]
  __int64 v128; // [rsp+100h] [rbp-F8h] BYREF
  __int64 v129; // [rsp+108h] [rbp-F0h]
  CLFS_LSN v130; // [rsp+110h] [rbp-E8h]
  int v131; // [rsp+118h] [rbp-E0h]
  __int64 v132; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v133[3]; // [rsp+128h] [rbp-D0h] BYREF
  __int64 v134[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v135; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v113 = a2;
  v127 = a5;
  v130 = a2[26];
  v133[1] = v130.ullOffset;
  v9 = 0LL;
  v115 = 0LL;
  v132 = 0LL;
  v133[0] = 0LL;
  v128 = 0LL;
  v123 = 0LL;
  memset(v134, 0, 0x58uLL);
  v102 = 0;
  v117 = 0LL;
  FileObject = 0LL;
  v107 = 0;
  v109 = 0;
  v103 = 0;
  v104 = 0;
  v110 = 0;
  v135 = 0LL;
  v114.ullOffset = 0LL;
  v111 = 0;
  v116 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  *(_QWORD *)&v135 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(a1, (__int64)v7, a3, (__int64 *)&v135, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v132, &v128);
  v11 = TxfOpenFileCheckId(a1, (__int64)v7, a3, (__int64 *)(a3 + 88), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v133, &v123);
  v131 = v11;
  if ( v11 == -1072103368 )
    goto LABEL_277;
  v12 = v128;
  if ( v128 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v128 + 24) + 176LL);
    v124 = v13;
  }
  else
  {
    v13 = 0LL;
    v124 = 0LL;
  }
  v14 = v123;
  if ( v123 )
    v9 = *(_QWORD *)(*(_QWORD *)(v123 + 24) + 176LL);
  v115 = v9;
  v10 = 0LL;
  if ( !v128 )
    goto LABEL_51;
  if ( !v123 )
  {
    v15 = ClfsLsnLess((const CLFS_LSN *)(v13 + 232), plsn2);
    v10 = 0LL;
    if ( v15 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20246, "Status", v11);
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
      v21 = 3231511;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
LABEL_30:
      v7 = v113;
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
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20260, "Status", v11);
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
        v21 = 3231525;
        goto LABEL_29;
      }
    }
    if ( !v12 )
      goto LABEL_259;
  }
  if ( !v14 )
  {
LABEL_259:
    v7 = v113;
    if ( (v113[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20277, "Status", v11);
      if ( v11 == -1073741801
        || (v91 = (unsigned int)(v11 + 1073741697), (unsigned int)v91 <= 0x22)
        && (v92 = 0x408000001LL, _bittest64(&v92, v91)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v93 = (unsigned int)(v11 + 1073741667), (unsigned int)v93 <= 0x23)
             && (v94 = 0x800000041LL, _bittest64(&v94, v93))
             || (v10 = (unsigned int)(v11 + 1073741811), (unsigned int)v10 <= 0x15)
             && (v95 = 2097219, _bittest(&v95, v10))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314F36u);
    }
    goto LABEL_277;
  }
  v117.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v117.Length = v117.MaximumLength;
  if ( v117.MaximumLength )
    v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v28 = 0LL;
  v117.Buffer = v28;
  v29 = v130;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v130.ullOffset + 16), 0);
  v107 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v29.ullOffset + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314F56u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231574LL);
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
  v108 = 0;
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
        v108 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v30 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_76;
    }
    if ( v31 )
      break;
LABEL_76:
    v31 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v30 + 112), 1u);
    v108 = v31;
    if ( !v31 )
      goto LABEL_84;
  }
  v118 = 0;
  for ( i = 0; ; ++i )
  {
    v118 = i;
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
  v14 = v123;
LABEL_85:
  NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
  if ( (v113[2].offset.idxRecord & 0x1000) != 0 )
  {
    v110 = 1;
    v35 = *(_QWORD *)(v14 + 24);
    v7 = v113;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      a1,
      (__int64)v113,
      *(_QWORD *)(v12 + 24),
      v35,
      (__int64)&v117,
      &v103,
      &v105);
    goto LABEL_277;
  }
  if ( a6 )
  {
    v7 = v113;
    if ( !TxfAlreadyWroteClr(a1, v113, 15, 1) )
    {
      memset(v134, 0, 0x58uLL);
      v102 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0);
          NtfsReleaseFcbEx(a1, v13, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        v119 = 0;
        for ( j = 0; ; ++j )
        {
          v119 = j;
          if ( j >= 2 )
            break;
          v42 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v42 || v42 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v13;
            break;
          }
        }
        v103 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      v109 = 1;
      v105 = 1;
      LODWORD(v100) = 0;
      v106 = NtfsLookupInFileRecord(
               a1,
               v13,
               (_DWORD *)(v13 + 8),
               *(_DWORD *)(a3 + 108),
               &v117,
               0LL,
               0,
               0LL,
               v100,
               (__int64)v134);
      if ( !v106 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20478, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315004u);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord(a1, (LONGLONG)v7, 0LL, 0LL, 0LL, a3);
    }
    v39 = v7[37];
LABEL_111:
    v114 = v39;
    v40 = 1;
    v104 = 1;
  }
  else
  {
    v36 = (const CLFS_LSN *)(v13 + 232);
    v37 = v127;
    if ( v127 )
    {
      ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                            (__int64)v36,
                                            v34,
                                            (const CLFS_LSN *)(v13 + 232),
                                            plsn2,
                                            v127);
    }
    else
    {
      v37 = plsn2;
      ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v36, plsn2);
    }
    v7 = v113;
    if ( ShouldProcessRedoCancelBasedOnLsn )
    {
      v39 = *v37;
      goto LABEL_111;
    }
    v40 = v104;
  }
  if ( v40 )
  {
    if ( !v109 )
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
        v120 = 0;
        for ( k = 0; ; ++k )
        {
          v120 = k;
          if ( k >= 2 )
            break;
          v44 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v44 || v44 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = v13;
            break;
          }
        }
        v103 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      v105 = 1;
    }
    v45 = *(unsigned int *)(a3 + 108);
    if ( *(_DWORD *)(a3 + 108) != 128 )
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21110, "Status", v45);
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
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x315277u);
        ExRaiseStatus(-1072103376);
      }
      if ( v102 )
      {
        NtfsCleanupAttributeContext(v45, v134);
        v102 = 0;
      }
      TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, v13, v9, v114.ullOffset);
      goto LABEL_277;
    }
    v52 = 128;
    if ( v102 )
    {
      NtfsCleanupAttributeContext(v45, v134);
      v52 = *(_DWORD *)(a3 + 108);
    }
    memset(v134, 0, 0x58uLL);
    v102 = 1;
    LODWORD(v100) = 0;
    v53 = NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), v52, &v117, 0LL, 0, 0LL, v100, (__int64)v134);
    v106 = v53;
    if ( v53 && !v117.Length )
    {
      if ( *(_BYTE *)(v134[0] + 8) )
      {
        LOBYTE(v10) = *(_QWORD *)(v134[0] + 40) != 0LL ? v53 : 0;
        v53 = v10;
        v106 = v10;
      }
      else if ( !*(_DWORD *)(v134[0] + 16) )
      {
        v53 = 0;
        v106 = 0;
      }
    }
    if ( v53 )
    {
      NtfsReleaseFcbEx(a1, v13, 0);
      v105 = 0;
      if ( v103 )
      {
        if ( a1 )
        {
          v121 = 0;
          for ( m = 0; ; ++m )
          {
            v121 = m;
            if ( m >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v13 )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        v55 = v13;
        if ( *(_WORD *)v13 != 1794 )
          v55 = *(_QWORD *)(v13 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
        v103 = 0;
      }
      NtfsFlushFcb(a1, v9, 0);
      if ( *(_QWORD *)(v13 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        v122 = 0;
        for ( n = 0; ; ++n )
        {
          v122 = n;
          if ( n >= 2 )
            break;
          v57 = *(_QWORD *)(a1 + 8LL * n + 40);
          if ( !v57 || v57 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * n + 40) = v13;
            break;
          }
        }
        v103 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      v105 = 1;
      v58 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v117, 1, 0LL, 0LL);
      v59 = v58;
      v112 = v58;
      if ( v58 )
      {
        v60 = *((_QWORD *)v58 + 64);
        if ( v60 )
          *(_DWORD *)(v60 + 24) = *(_DWORD *)(v60 + 24);
      }
      v61 = NtfsCreateScb(a1, v13, *(_DWORD *)(a3 + 108), &v117, 0, 0LL, 0LL);
      v127 = (CLFS_LSN *)v61;
      NtfsCleanupAttributeContext(v62, v134);
      memset(v134, 0, 0x58uLL);
      v102 = 1;
      LODWORD(v101) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v61 + 22),
              (_DWORD *)(*((_QWORD *)v61 + 22) + 8LL),
              *((_DWORD *)v61 + 62),
              (PCUNICODE_STRING)v61 + 16,
              0LL,
              0,
              0LL,
              v101,
              (__int64)v134)
        && (*((_DWORD *)v61 + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          3231984,
          v63,
          (int *)(*((_QWORD *)v61 + 22) + 8LL),
          *((_QWORD *)v61 + 22),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003150F0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3150F0u);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v61 + 22) + 8, *((_QWORD *)v61 + 22), 3231984LL);
      }
      TxfPrepareToMoveAttribute(a1, v13, v9, v134, 0);
      TxfMoveAttrInternal(a1, v13, v64, v9, v134, 0, &FileObject);
      v65 = (__int64 *)(v9 + 96);
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 4488LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v9);
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4488LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v13);
      if ( !v59 )
      {
        v59 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v117, 1, 0LL, 0LL);
        v112 = v59;
      }
      v66 = (int *)(v9 + 176);
      v67 = *(unsigned int *)(v9 + 176);
      v116 = *(_DWORD *)(v9 + 176);
      v111 = 1;
      v68 = v9;
      if ( !v117.Length )
      {
        if ( *((_BYTE *)v59 + 444) )
          LODWORD(v67) = v67 | 0x800;
        else
          LODWORD(v67) = v67 & 0xFFFFF7FF;
        *(_DWORD *)(v9 + 176) = v67;
        *(_DWORD *)(v9 + 184) |= 4u;
        v9 = v115;
        v59 = v112;
        v13 = v124;
      }
      v69 = *(_DWORD *)(v68 + 176);
      if ( v59[222] < 0 )
      {
        *v66 = v69 | 0x200;
        goto LABEL_200;
      }
      if ( (v69 & 0x200) != 0 )
      {
        NtfsCleanupAttributeContext(v67, v134);
        v102 = 0;
        if ( !NtfsIsSparseStreamRemaining(a1, v9) )
        {
          *v66 &= ~0x200u;
LABEL_200:
          *(_DWORD *)(v115 + 184) |= 4u;
          v13 = v124;
          v59 = v112;
          v9 = v115;
        }
      }
      if ( *v66 != v116 )
        NtfsUpdateStandardInformation(a1, v9, 0LL);
      if ( ClfsLsnLess((const CLFS_LSN *)(v9 + 232), &v114) )
      {
        v70 = ClfsLsnLess((const CLFS_LSN *)(v9 + 232), &v114);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v9,
          v71,
          v72,
          (__int64)Timeout,
          0,
          (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
          (__int64 *)&v114,
          (__int64 *)((unsigned __int64)&v114 & -(__int64)(v70 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
        v73 = ClfsLsnLess((const CLFS_LSN *)(v13 + 232), &v114);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v13,
          v74,
          v75,
          (__int64)Timeouta,
          0,
          (*(_DWORD *)(v13 + 4) & 0x100000) == 0,
          (__int64 *)&v114,
          (__int64 *)((unsigned __int64)&v114 & -(__int64)(v73 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v76 = *(_QWORD *)(v9 + 320);
      if ( v76 )
      {
        v129 = 0LL;
        v77 = TxfCreateTxfScb(*v65, v76, *(_DWORD *)(a3 + 108), &v117, 1, 1);
        v78 = v77;
        v129 = v77;
        if ( v77 )
        {
          v79 = NtfsCreateScb(a1, v9, *(_DWORD *)(a3 + 108), &v117, 1, v77, 0LL);
          if ( v79 )
          {
            if ( v79 != v59 )
            {
              v80 = (__int64 *)(v59 + 224);
              *((_QWORD *)v59 + 56) = 0LL;
              *((_QWORD *)v59 + 3) = 0LL;
              v81 = (int *)(v59 + 96);
              v82 = *((_DWORD *)v59 + 48);
              if ( (v82 & 0x20000) != 0 && *((__int64 *)v59 + 4) < 0 )
              {
                v83 = (__int64 *)(v59 + 20);
                if ( *((__int64 *)v59 + 5) < 0 )
                {
                  if ( (v82 & 0x200) != 0 )
                  {
                    v82 = *v81;
                    v59 = v112;
                  }
                  if ( (v82 & 0x20000) != 0 )
                  {
                    v84 = *v80;
                    if ( *v80 < 0 )
                      goto LABEL_216;
                    if ( *v83 > 0 )
                    {
                      if ( *(_QWORD *)(*((_QWORD *)v59 + 35) + 16LL) )
                      {
                        if ( v84 > 0 )
                        {
LABEL_216:
                          v85 = (v82 & 0x200) == 0;
LABEL_223:
                          if ( !v85 )
                            v59 = v112;
                          goto LABEL_225;
                        }
                      }
                      else
                      {
                        if ( (v82 & 0x200) != 0 )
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
              *((_QWORD *)v59 + 4) = 0LL;
              v86 = *v81;
              if ( (*v81 & 0x200) != 0 )
              {
                v86 = *v81;
                v59 = v112;
              }
              if ( (v86 & 0x20000) != 0 )
              {
                v87 = *v80;
                if ( *v80 < 0 )
                  goto LABEL_231;
                if ( *((__int64 *)v59 + 5) > 0 )
                {
                  if ( *(_QWORD *)(*((_QWORD *)v59 + 35) + 16LL) )
                  {
                    if ( v87 > 0 )
                    {
LABEL_231:
                      v88 = (v86 & 0x200) == 0;
LABEL_238:
                      if ( !v88 )
                        v59 = v112;
                      goto LABEL_240;
                    }
                  }
                  else
                  {
                    if ( (v86 & 0x200) != 0 )
                    {
                      v88 = v87 == 0;
                      goto LABEL_238;
                    }
LABEL_240:
                    *v80 = 0LL;
                  }
                }
              }
              *((_QWORD *)v59 + 5) = 0LL;
              *((_DWORD *)v59 + 62) = 0;
              *((_DWORD *)v59 + 124) |= 0x40u;
            }
            v59 = v79;
            v112 = v79;
            *((_DWORD *)v79 + 62) = 128;
            *((_DWORD *)v79 + 124) &= ~0x200000u;
            *(_DWORD *)(v78 + 24) &= 0xFFFFFFF9;
          }
          TxfDereferenceTxfScb((_QWORD *)v78, 0);
          ClearFlagInterlocked((_DWORD *)v59 + 48, 268960303);
          *((_DWORD *)v59 + 124) &= 0xFFFEFFBF;
          NtfsUpdateScbFromAttribute(a1, (__int64)v59, 0LL);
        }
        else
        {
          v78 = *((_QWORD *)v59 + 64);
          v129 = v78;
        }
        if ( v78 )
        {
          for ( ii = *(_QWORD *)(v78 + 56); ii && (*(_DWORD *)(ii + 8) & 1) == 0; ii = *(_QWORD *)(ii + 32) )
          {
            if ( *(_QWORD *)(ii + 120) && *(CLFS_LSN **)(ii + 112) == v127 )
            {
              TxfDetachBackupAttributeFromTxfVscb((_QWORD *)ii);
              v90 = *(_QWORD *)(ii + 40);
              while ( v90 )
              {
                _InterlockedOr((volatile signed __int32 *)(v90 + 8), 0x800u);
                v90 = *(_QWORD *)(v90 + 40);
                v59 = v112;
              }
            }
          }
        }
      }
      if ( v59 )
      {
        v10 = *((_QWORD *)v59 + 64);
        if ( v10 )
        {
          *(_QWORD *)(v10 + 96) = *((_QWORD *)v59 + 5);
          *(_QWORD *)(*((_QWORD *)v59 + 64) + 104LL) = *((_QWORD *)v59 + 4);
          v10 = *((_QWORD *)v59 + 64);
          *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
        }
      }
      v7 = v113;
    }
  }
LABEL_277:
  if ( v107 )
    NtfsReleaseVcb(v10, *(_QWORD *)(v130.ullOffset + 16));
  if ( v102 )
    NtfsCleanupAttributeContext(v10, v134);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v96 = FileObject;
    v97 = *((_QWORD *)FileObject + 3);
    if ( v97 && (*(_DWORD *)(v97 + 192) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v96 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v110 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21174, "Status", -1073741823);
}
