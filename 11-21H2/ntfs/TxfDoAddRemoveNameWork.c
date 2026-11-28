/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C027C5E0
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002870C (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C0066D0C (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C0066E20 (TxfShortNameConflict.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0106D0C (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     TxfLookupIsoName @ 0x1C0107F00 (TxfLookupIsoName.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02757D8 (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0275A28 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C027F7D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0288C7C (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0288DC4 (TxfResolveShortNameConflict.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11)
{
  __int64 v13; // rbx
  int v14; // r15d
  __int64 v15; // r13
  char v16; // si
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int8 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r9
  char v23; // al
  __int64 v24; // r15
  char v25; // r8
  __int64 v26; // rdx
  char v27; // cl
  bool v28; // zf
  unsigned __int16 v29; // r14
  const void *v30; // r15
  __int16 v31; // si
  unsigned __int16 v32; // si
  const void *v33; // r12
  _QWORD *PoolWithTag; // rax
  void *v35; // rcx
  _BYTE *v36; // rcx
  _BYTE *v37; // rcx
  char *v38; // rax
  __int16 v39; // ax
  char *v40; // rax
  __int16 *v41; // r12
  __int64 v42; // rdx
  _DWORD *v43; // r14
  _SLIST_ENTRY *v44; // r8
  PSLIST_ENTRY v45; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 *v48; // r14
  int v49; // eax
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // r8
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rdx
  int v60; // eax
  __int64 v61; // r15
  _QWORD *v62; // r14
  char v63; // al
  unsigned int *v64; // r15
  __int64 v65; // rcx
  unsigned int *v66; // r14
  __int64 v67; // rcx
  _QWORD *v68; // rax
  __int64 v69; // r14
  __int64 v70; // r14
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rcx
  int v74; // eax
  __int64 v75; // r15
  __int16 *v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rsi
  __int16 *v79; // rax
  __int64 v80; // r14
  __int64 v81; // rax
  __int64 v82; // r14
  __int16 *v83; // rax
  __int16 *v84; // rsi
  __int16 v85; // dx
  __int64 v86; // r10
  __int64 v87; // rcx
  __int64 v88; // r9
  int v89; // r8d
  __int64 v90; // rcx
  struct _ERESOURCE *v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rsi
  __int16 *v94; // rax
  _OWORD *v95; // rdi
  __int64 v96; // rax
  _QWORD *v97; // rdx
  PVOID v98; // rcx
  __int64 v99; // [rsp+20h] [rbp-2E8h]
  __int64 v100; // [rsp+20h] [rbp-2E8h]
  __int64 v101; // [rsp+20h] [rbp-2E8h]
  __int64 v102; // [rsp+20h] [rbp-2E8h]
  size_t Size; // [rsp+38h] [rbp-2D0h]
  size_t v104; // [rsp+40h] [rbp-2C8h]
  size_t v105; // [rsp+40h] [rbp-2C8h]
  bool v106; // [rsp+70h] [rbp-298h]
  char v107; // [rsp+70h] [rbp-298h]
  char v108; // [rsp+71h] [rbp-297h]
  char v109; // [rsp+72h] [rbp-296h] BYREF
  char v110; // [rsp+73h] [rbp-295h]
  __int16 *v111; // [rsp+78h] [rbp-290h] BYREF
  _WORD *v112; // [rsp+80h] [rbp-288h] BYREF
  char *v113; // [rsp+88h] [rbp-280h]
  __int64 v114; // [rsp+90h] [rbp-278h]
  _QWORD *MatchingLcbPair; // [rsp+98h] [rbp-270h]
  PVOID v116; // [rsp+A0h] [rbp-268h]
  char v117; // [rsp+A8h] [rbp-260h]
  bool v118; // [rsp+A9h] [rbp-25Fh]
  int v119; // [rsp+ACh] [rbp-25Ch]
  __int64 v120; // [rsp+B0h] [rbp-258h]
  __int64 v121; // [rsp+B8h] [rbp-250h]
  __int64 v122; // [rsp+C0h] [rbp-248h]
  __int64 v123; // [rsp+C8h] [rbp-240h]
  __int64 v124; // [rsp+D0h] [rbp-238h]
  __int64 v125; // [rsp+D8h] [rbp-230h] BYREF
  char *v126; // [rsp+E0h] [rbp-228h]
  __int64 v127; // [rsp+E8h] [rbp-220h] BYREF
  char *v128; // [rsp+F0h] [rbp-218h]
  char *v129; // [rsp+F8h] [rbp-210h]
  PVOID P; // [rsp+100h] [rbp-208h]
  __int64 v131; // [rsp+108h] [rbp-200h]
  __int128 v132; // [rsp+110h] [rbp-1F8h] BYREF
  _QWORD *Lcb; // [rsp+120h] [rbp-1E8h]
  __int64 *v134; // [rsp+128h] [rbp-1E0h]
  __int64 v135; // [rsp+130h] [rbp-1D8h] BYREF
  PVOID v136; // [rsp+138h] [rbp-1D0h]
  __int128 v137; // [rsp+140h] [rbp-1C8h]
  char *v138; // [rsp+150h] [rbp-1B8h]
  __int64 v139; // [rsp+158h] [rbp-1B0h]
  int v140; // [rsp+160h] [rbp-1A8h]
  __int64 v141; // [rsp+168h] [rbp-1A0h]
  __int64 v142; // [rsp+170h] [rbp-198h]
  __int64 v143; // [rsp+178h] [rbp-190h]
  __int64 v144[12]; // [rsp+180h] [rbp-188h] BYREF
  _OWORD v145[7]; // [rsp+1E0h] [rbp-128h] BYREF
  _QWORD v146[14]; // [rsp+250h] [rbp-B8h] BYREF

  v112 = a4;
  v120 = a3;
  v114 = a2;
  v143 = a1;
  v139 = a5;
  v134 = a7;
  v141 = a8;
  v124 = a9;
  v138 = a11;
  v131 = *(_QWORD *)(a10 + 24);
  v13 = *(_QWORD *)(v131 + 176);
  v14 = 0;
  if ( a8 )
    v123 = *(_QWORD *)(a8 + 24);
  else
    v123 = 0LL;
  if ( a9 )
    v15 = *(_QWORD *)(a9 + 24);
  else
    v15 = 0LL;
  v111 = *(__int16 **)(a2 + 208);
  v125 = 0LL;
  v126 = 0LL;
  v119 = 0;
  HIDWORD(v127) = 0;
  v129 = 0LL;
  v132 = 0LL;
  v137 = 0LL;
  v122 = *(_QWORD *)(*(_QWORD *)(a10 + 32) + 72LL);
  v142 = v122;
  v121 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  memset(v146, 0, 0x64uLL);
  Lcb = 0LL;
  v110 = 0;
  v16 = 0;
  v108 = 0;
  memset(v145, 0, sizeof(v145));
  v109 = 0;
  v116 = 0LL;
  v106 = 0;
  P = 0LL;
  v127 = 0LL;
  memset(v144, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v122);
  if ( *(_DWORD *)(v13 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0x80190031, 0x31612Fu);
    NtfsRaiseStatusInternal(a1, -2145845199, v13 + 8, v13, 3236143LL);
  }
  if ( !*(_QWORD *)(v13 + 320) )
    TxfRebuildTxfStructuresForRecovery(a1, v131, a2, 0LL);
  LODWORD(v104) = 0;
  v17 = NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 48, 0LL, 0LL, 0, 0LL, v104, (__int64)v144);
  while ( v17 )
  {
    v20 = (unsigned __int8 *)(v144[0] + *(unsigned __int16 *)(v144[0] + 20));
    v21 = *(_QWORD *)(*((_QWORD *)v111 + 10) + 176LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v14 || *(_WORD *)(v13 + 188) != 1 || *(_WORD *)(v13 + 190) != 1 || v108 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236200, v19, (int *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D00316168LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316168u);
        NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236200LL);
      }
      v108 = 1;
      v117 = 1;
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v106 = TxfPrimaryLinkConflict(v21, v120, a5, v20);
        v118 = v106;
        if ( v106 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v140 = ++v14;
    if ( v144[5] )
    {
      LODWORD(Size) = 0;
      v17 = NtfsLookupExternalAttribute(a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v144);
    }
    else
    {
      LODWORD(v105) = 0;
      v17 = NtfsLookupInFileRecord(a1, v13, 0LL, 48, 0LL, 0LL, 0, 0LL, v105, (__int64)v144);
    }
    v16 = v108;
    if ( v108 && v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236257, v19, (int *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E003161A1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3161A1u);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236257LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v144);
  memset(v144, 0, 0x58uLL);
  v22 = 0LL;
  if ( v15 )
  {
    if ( *(_WORD *)(a5 + 4) )
    {
      v23 = TxfShortNameConflict(a1, v120, a5, v15, &v127);
      v22 = 0LL;
      if ( v23 )
      {
        TxfResolveShortNameConflict(a1);
        v22 = 0LL;
      }
    }
  }
  if ( v106 )
  {
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
    v22 = 0LL;
  }
  if ( !v16 && (*(_DWORD *)(*(_QWORD *)(v13 + 320) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236345, 0LL, (int *)(v13 + 8), v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F003161F9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3161F9u);
    NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236345LL);
  }
  v24 = v123;
  if ( v123 && *(_WORD *)(v13 + 188) == 1 )
  {
    v25 = 1;
    v107 = 1;
  }
  else
  {
    v25 = 0;
    v107 = 0;
  }
  v26 = (__int64)v138;
  if ( v138 )
  {
    v27 = v25;
    if ( !v123 )
      v27 = v16;
    *v138 = v27;
  }
  if ( !v16 )
  {
    if ( !v25 )
      goto LABEL_61;
    if ( v15 )
    {
LABEL_62:
      v28 = 2 * *(_WORD *)a5 == 0;
      v29 = 2 * *(_WORD *)a5;
      WORD1(v132) = v29;
      LOWORD(v132) = v29;
      if ( v28 )
        v30 = 0LL;
      else
        v30 = (const void *)(v120 + *(unsigned __int16 *)(a5 + 2));
      *((_QWORD *)&v132 + 1) = v30;
      v31 = *(_WORD *)(a5 + 4);
      v28 = 2 * v31 == 0;
      v32 = 2 * v31;
      WORD1(v137) = v32;
      LOWORD(v137) = v32;
      if ( v28 )
        v33 = 0LL;
      else
        v33 = (const void *)(v120 + *(unsigned __int16 *)(a5 + 6));
      *((_QWORD *)&v137 + 1) = v33;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v32 + 68LL + v29, 0x4B667854u);
      v116 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      v35 = (char *)PoolWithTag + 66;
      if ( v32 )
      {
        memmove(v35, v33, v32);
        v36 = v116;
        *((_BYTE *)v116 + 64) = v32 >> 1;
        v36[65] = 2;
      }
      else
      {
        memmove(v35, v30, v29);
        v37 = v116;
        *((_BYTE *)v116 + 64) = v29 >> 1;
        v37[65] = *(_BYTE *)(v139 + 64);
      }
      v145[0] = v137;
      v145[1] = v132;
      v24 = v123;
      v22 = 0LL;
      goto LABEL_74;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *((_QWORD *)v111 + 10), 0);
  LOWORD(v146[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v13 + 304), (__int64)&v146[8] + 2);
  v146[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 312) + 80LL) + 176LL) + 8LL);
  v22 = 0LL;
  v25 = v107;
LABEL_61:
  if ( v15 )
    goto LABEL_62;
  if ( v25 )
  {
    LODWORD(v145[0]) = 0;
    *((_QWORD *)&v145[0] + 1) = 0LL;
    LOWORD(v145[1]) = 2 * LOBYTE(v146[8]);
    WORD1(v145[1]) = v145[1];
    *((_QWORD *)&v145[1] + 1) = (char *)&v146[8] + 2;
    v132 = v145[1];
    v137 = *(unsigned __int64 *)&v145[0];
    v116 = v146;
    v15 = *(_QWORD *)(*(_QWORD *)(v13 + 312) + 80LL);
  }
LABEL_74:
  if ( v24 )
  {
    WORD1(v125) = 2 * *v112;
    LOWORD(v125) = WORD1(v125);
    v26 = v120;
    if ( WORD1(v125) )
      v38 = (char *)(v120 + (unsigned __int16)v112[1]);
    else
      v38 = 0LL;
    v126 = v38;
    v39 = v112[2];
    v119 = (unsigned __int16)(2 * v39);
    WORD1(v127) = 2 * v39;
    LOWORD(v127) = 2 * v39;
    if ( 2 * v39 )
      v40 = (char *)(v120 + (unsigned __int16)v112[3]);
    else
      v40 = 0LL;
    v129 = v40;
    v128 = v40;
    goto LABEL_82;
  }
  if ( !v108 )
  {
LABEL_82:
    v41 = v111;
    goto LABEL_83;
  }
  v41 = v111;
  v24 = *((_QWORD *)v111 + 10);
  v123 = v24;
  LOWORD(v125) = 2 * LOBYTE(v146[8]);
  WORD1(v125) = v125;
  v126 = (char *)&v146[8] + 2;
  v119 = 0;
  LODWORD(v127) = 0;
  v129 = 0LL;
  v128 = 0LL;
LABEL_83:
  if ( v24 )
  {
    v42 = v122;
    v43 = (_DWORD *)(v122 + 4);
    if ( (*(_DWORD *)(v122 + 4) & 1) != 0 )
    {
      ++*(_WORD *)(v13 + 188);
      v44 = *(_SLIST_ENTRY **)(v13 + 320);
      if ( v44 )
      {
        v45 = NtfsAddStructToRollbackList(a1, 1828, v44, 1);
        ++*((_DWORD *)&v45[2].Next + 2);
        HIDWORD(v45->Next) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v13 + 320) + 20LL);
      }
      ClearFlagInterlocked(v43, 1);
      v42 = v122;
    }
    if ( (*(_DWORD *)(a1 + 420) & 0x40) != 0
      && (*(_DWORD *)(v114 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v13 + 320) + 152LL) != v22 )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v114, v13, v24, (__int64)&v125, v42);
    }
    NtfsRemoveLink(a1, v13, v24, (const void **)&v125, 0LL, 0LL);
    v48 = v134;
    if ( !v134 || (v49 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v49 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v46, v47, v99, 0, v49, v134, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v24 != *((_QWORD *)v41 + 10) )
    {
      if ( !v48 || (v52 = *(_QWORD *)(v24 + 176), (*(_DWORD *)(v52 + 4) & 0x200000) != 0) )
      {
        v53 = 0;
        v52 = *(_QWORD *)(v24 + 176);
      }
      else
      {
        v53 = 2;
      }
      TxfUpdateTxfDataAttributeMembers(a1, v52, v50, v51, v100, 0, v53, 0LL, 0LL, v48, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v48 = v134;
  }
  if ( v15 )
  {
    LOBYTE(v26) = *((_BYTE *)v116 + 65) != 0;
    NtfsAddLink(a1, v26, 1, v15, v13, (__int64)v116, 0LL, &v109, 0LL, 0LL, (__int64)v145, 0LL);
    if ( !v48 || (v56 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v56 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v54, v55, v101, 0, v56, v48, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v15 != *((_QWORD *)v41 + 10) )
    {
      if ( !v48 || (v59 = *(_QWORD *)(v15 + 176), (*(_DWORD *)(v59 + 4) & 0x200000) != 0) )
      {
        v60 = 0;
        v59 = *(_QWORD *)(v15 + 176);
      }
      else
      {
        v60 = 2;
      }
      TxfUpdateTxfDataAttributeMembers(a1, v59, v57, v58, v102, 0, v60, 0LL, 0LL, v48, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v131, v15, (unsigned int)&v132, 1, (__int64)&v135);
    v61 = v122;
    SetFlagInterlocked((unsigned int *)(v122 + 4), 2u);
    v62 = MatchingLcbPair;
    if ( MatchingLcbPair )
      SetFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2u);
    v63 = 1;
    v110 = 1;
    if ( v109 != 2 )
      v63 = v109;
    Lcb = NtfsCreateLcb(a1, v15, *(_QWORD *)(v131 + 176), (const void **)&v132, v63, 0LL);
  }
  else
  {
    v62 = MatchingLcbPair;
    v61 = v122;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v116 && (*((_BYTE *)v116 + 65) & 3) != 0 )
    *(_DWORD *)(v13 + 4) &= ~0x20u;
  Lcb = 0LL;
  v110 = 0;
  v64 = (unsigned int *)(v61 + 4);
  ClearFlagInterlocked(v64, 2);
  if ( v62 )
  {
    v66 = (unsigned int *)v62 + 1;
    ClearFlagInterlocked(v66, 2);
    NtfsRemovePrefix(v67, (__int64)MatchingLcbPair);
    if ( (*v66 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        (_DWORD *)(*(_QWORD *)(MatchingLcbPair[6] + 96LL) + 4992LL),
        *((_DWORD *)MatchingLcbPair + 46),
        (__int64)MatchingLcbPair);
      *((_DWORD *)MatchingLcbPair + 46) = 0;
      ClearFlagInterlocked(v66, 32);
    }
    SetFlagInterlocked(v66, 2u);
    v68 = MatchingLcbPair;
    v65 = 0LL;
    *((_DWORD *)MatchingLcbPair + 45) = 0;
    *((_DWORD *)v68 + 39) = 0;
  }
  v69 = v122;
  NtfsRemovePrefix(v65, v122);
  if ( (*v64 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 48) + 96LL) + 4992LL), *(_DWORD *)(v69 + 184), v69);
    *(_DWORD *)(v69 + 184) = 0;
    ClearFlagInterlocked(v64, 32);
  }
  SetFlagInterlocked(v64, 2u);
  *(_DWORD *)(v69 + 180) = 0;
  *(_DWORD *)(v69 + 156) = 0;
  if ( v15 && (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v131, v15, (unsigned int)&v132, 0, (__int64)&v135);
  v70 = v123;
  if ( v123 )
  {
    if ( !v15 )
    {
      --*(_WORD *)(v13 + 188);
      --*(_WORD *)(v13 + 190);
      goto LABEL_140;
    }
  }
  else if ( !v15 )
  {
    goto LABEL_140;
  }
  if ( !v123 )
  {
    ++*(_WORD *)(v13 + 188);
    ++*(_WORD *)(v13 + 190);
  }
LABEL_140:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL), 1u);
  v71 = *(_QWORD *)(v13 + 320);
  v72 = v124;
  if ( !*(_QWORD *)(v71 + 24) )
    goto LABEL_146;
  *(_DWORD *)(v71 + 4) |= 4u;
  if ( !v107 )
    goto LABEL_146;
  if ( !v72 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 320) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 420) & 0x40) != 0 && (*(_DWORD *)(v114 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v13 + 320) + 4LL) |= 0x800000u;
LABEL_146:
    if ( !v72 )
      goto LABEL_149;
  }
  v73 = *(_QWORD *)(v13 + 320);
  v74 = *(_DWORD *)(v73 + 4);
  if ( (v74 & 0x200000) != 0 )
    *(_DWORD *)(v73 + 4) = v74 & 0xFF5FFFFF;
LABEL_149:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
  if ( (*(_DWORD *)(a1 + 420) & 0x40) == 0 )
  {
    v80 = v121;
    v81 = v124;
LABEL_175:
    v93 = v114;
    goto LABEL_176;
  }
  v112 = 0LL;
  LODWORD(v113) = 0;
  v111 = 0LL;
  if ( v141 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v13 + 320) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v70 + 512) + 64LL) + 136LL), 1u);
    v75 = *(_QWORD *)(*(_QWORD *)(v70 + 512) + 64LL);
    v121 = v75;
    LOWORD(v112) = 0;
    WORD1(v112) = (unsigned __int8)((unsigned __int16)v125 >> 1);
    v113 = v126;
    v76 = TxfLookupIsoName(*(_QWORD *)(v70 + 512), &v112, 0, 0LL, &v111);
    v77 = v114;
    if ( (*(_DWORD *)(v114 + 16) & 8) == 0 )
      *v76 &= ~0x10u;
    v78 = v123;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v123 + 512),
      v77,
      (__int64)v76,
      ((*((_DWORD *)v111 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v119 && (*(_DWORD *)(v114 + 16) & 8) == 0 )
    {
      LOWORD(v112) = 0;
      WORD1(v112) = (unsigned __int8)((unsigned __int16)v119 >> 1);
      v113 = v129;
      v79 = TxfLookupIsoName(*(_QWORD *)(v78 + 512), &v112, 0, 0LL, &v111);
      *v79 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
    v121 = 0LL;
  }
  v80 = 0LL;
  v121 = 0LL;
  v81 = v124;
  if ( !v124 )
    goto LABEL_175;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v13 + 320) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL), 1u);
  v82 = *(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL);
  v121 = v82;
  LOWORD(v112) = 0;
  WORD1(v112) = (unsigned __int8)(LOWORD(v145[1]) >> 1);
  v113 = (char *)*((_QWORD *)&v145[1] + 1);
  v83 = TxfLookupIsoName(*(_QWORD *)(v15 + 512), &v112, 0, 0LL, &v111);
  v84 = v83;
  v85 = *v83;
  v86 = v114;
  v87 = *(unsigned int *)(v114 + 16);
  if ( (v87 & 8) == 0 )
  {
    v85 |= 0x10u;
    *v83 = v85;
  }
  if ( (v85 & 0x60) == 0x60 )
  {
    v88 = *(_QWORD *)(v13 + 320);
    v89 = *(_DWORD *)(v88 + 4);
    if ( (v89 & 0x80000) != 0 )
    {
      v87 = *(unsigned int *)(v13 + 8);
      if ( *((_DWORD *)v111 + 4) == (_DWORD)v87 )
      {
        v87 = *(unsigned int *)(*(_QWORD *)(v15 + 176) + 8LL);
        if ( *(_DWORD *)(*(_QWORD *)(v88 + 48) + 48LL) == (_DWORD)v87 )
        {
          *(_DWORD *)(v88 + 4) = v89 & 0xFFF7FFFF;
          v87 = *(_QWORD *)(*(_QWORD *)(v13 + 320) + 48LL);
          *(_QWORD *)(v87 + 48) = 0LL;
        }
      }
    }
  }
  LOBYTE(v87) = (*(_BYTE *)(v86 + 16) & 8) == 0 && (*(_DWORD *)(v13 + 176) & 0x400) != 0;
  if ( ((unsigned __int8)v87 & ((*(_BYTE *)(a1 + 420) & 0x40) != 0)) != 0 )
  {
    NtfsAcquireResourceExclusive(v87, *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL), 1u);
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v13 + 96), 1, v114, *(_DWORD *)(v13 + 180), *(_QWORD *)(v13 + 8), 0);
    v90 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL);
    if ( *(_WORD *)v90 == 1794 )
      v91 = (struct _ERESOURCE *)(*(_QWORD *)(v90 + 104) + 64LL);
    else
      v91 = *(struct _ERESOURCE **)(v90 + 8);
    ExReleaseResourceLite(v91);
  }
  v92 = (__int64)v84;
  v93 = v114;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v15 + 512), v114, v92, ((*((_DWORD *)v111 + 23) & 0x10000000) != 0) + 1, 1);
  if ( LOWORD(v145[0]) && (*(_DWORD *)(v93 + 16) & 8) == 0 )
  {
    LOWORD(v112) = 0;
    WORD1(v112) = (unsigned __int8)(LOWORD(v145[0]) >> 1);
    v113 = (char *)*((_QWORD *)&v145[0] + 1);
    v94 = TxfLookupIsoName(*(_QWORD *)(v15 + 512), &v112, 0, 0LL, &v111);
    *v94 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v82 + 136));
  v80 = 0LL;
  v121 = 0LL;
  v81 = v124;
LABEL_176:
  if ( v107 && !v81 )
  {
    v95 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    *v95 = 0LL;
    v95[1] = 0LL;
    *((_QWORD *)v95 + 4) = 0LL;
    *((_QWORD *)v95 + 3) = *(_QWORD *)(v13 + 304);
    v96 = *(_QWORD *)(v13 + 320);
    if ( v96 )
    {
      *((_QWORD *)v95 + 4) = v96;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v96 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(*((_QWORD *)v95 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v95 + 4) + 40LL) + 16LL) + 6240LL));
    }
    if ( *(_DWORD *)(v120 + 4) == 3 && (*(_BYTE *)v120 & 1) != 0 )
      *((_QWORD *)v95 + 2) = *v134;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v93 + 24) + 80LL), 1u);
    v97 = *(_QWORD **)(v93 + 184);
    if ( *v97 != v93 + 176 )
      __fastfail(3u);
    *(_QWORD *)v95 = v93 + 176;
    *((_QWORD *)v95 + 1) = v97;
    *v97 = v95;
    *(_QWORD *)(v93 + 184) = v95;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v93 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v98 = v136;
  if ( v136 )
    ExFreePoolWithTag(v136, 0);
  NtfsCleanupAttributeContext((__int64)v98, v144);
  if ( v116 && v116 != v146 )
    ExFreePoolWithTag(v116, 0);
  if ( v80 )
    ExReleaseResourceLite(*(PERESOURCE *)(v80 + 136));
}
