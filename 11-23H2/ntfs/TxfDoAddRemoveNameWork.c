/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C02898A4
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02877E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00291EC (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C006A03C (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C006A154 (TxfShortNameConflict.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     TxfLookupIsoName @ 0x1C018268C (TxfLookupIsoName.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7BC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0282A3C (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0282C3C (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CC10 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E44C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0296168 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C02962B0 (TxfResolveShortNameConflict.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11)
{
  __int64 v12; // rbx
  bool v13; // r13
  __int64 v14; // r15
  char v15; // si
  int v16; // r14d
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int8 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r10
  char v24; // al
  __int64 v25; // r14
  char v26; // r9
  __int64 v27; // rdx
  char v28; // cl
  bool v29; // zf
  unsigned __int16 v30; // r14
  const void *v31; // r15
  __int16 v32; // si
  unsigned __int16 v33; // si
  const void *v34; // r12
  _QWORD *PoolWithTag; // rax
  void *v36; // rcx
  _BYTE *v37; // rcx
  _BYTE *v38; // rcx
  __int64 v39; // r12
  char *v40; // rax
  char *v41; // rax
  __int64 v42; // r14
  __int16 *v43; // rdx
  __int16 *v44; // r14
  __int64 v45; // r8
  _WORD *v46; // rax
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // eax
  __int64 v50; // r9
  __int64 *v51; // rdx
  int v52; // eax
  _QWORD *v53; // r12
  __int64 v54; // r8
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // r9
  __int64 *v58; // rdx
  int v59; // eax
  __int16 *v60; // r14
  __int64 v61; // r10
  char v62; // al
  __int64 v63; // rcx
  unsigned int *v64; // r15
  __int64 v65; // rcx
  __int64 v66; // r9
  __int64 v67; // r9
  __int16 *v68; // rax
  __int64 v69; // r14
  __int16 v70; // ax
  __int64 v71; // rcx
  __int64 v72; // rdx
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
  __int16 *v83; // rsi
  __int64 v84; // r10
  __int64 v85; // rcx
  __int64 v86; // r9
  int v87; // r8d
  __int64 v88; // rcx
  struct _ERESOURCE *v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rsi
  __int16 *v92; // rax
  _OWORD *v93; // rdi
  __int64 v94; // rax
  _QWORD *v95; // rdx
  PVOID v96; // rcx
  __int64 v97; // [rsp+20h] [rbp-2F8h]
  __int64 v98; // [rsp+20h] [rbp-2F8h]
  __int64 v99; // [rsp+20h] [rbp-2F8h]
  __int64 v100; // [rsp+20h] [rbp-2F8h]
  size_t v101; // [rsp+38h] [rbp-2E0h]
  char v102; // [rsp+70h] [rbp-2A8h]
  char v103; // [rsp+71h] [rbp-2A7h]
  char v104; // [rsp+72h] [rbp-2A6h] BYREF
  char v105; // [rsp+73h] [rbp-2A5h]
  __int16 *v106; // [rsp+78h] [rbp-2A0h] BYREF
  _WORD *v107; // [rsp+80h] [rbp-298h] BYREF
  char *v108; // [rsp+88h] [rbp-290h]
  __int64 v109; // [rsp+90h] [rbp-288h]
  __int64 v110; // [rsp+98h] [rbp-280h]
  PVOID v111; // [rsp+A0h] [rbp-278h]
  char v112; // [rsp+A8h] [rbp-270h]
  bool v113; // [rsp+A9h] [rbp-26Fh]
  int v114; // [rsp+ACh] [rbp-26Ch]
  __int64 v115; // [rsp+B0h] [rbp-268h]
  _QWORD *MatchingLcbPair; // [rsp+B8h] [rbp-260h]
  __int64 v117; // [rsp+C0h] [rbp-258h]
  __int64 v118; // [rsp+C8h] [rbp-250h]
  __int64 v119; // [rsp+D0h] [rbp-248h]
  __int64 v120; // [rsp+D8h] [rbp-240h]
  _QWORD *v121; // [rsp+E0h] [rbp-238h]
  const void *v122; // [rsp+E8h] [rbp-230h] BYREF
  char *v123; // [rsp+F0h] [rbp-228h]
  __int64 v124; // [rsp+F8h] [rbp-220h] BYREF
  char *v125; // [rsp+100h] [rbp-218h]
  __int64 v126; // [rsp+108h] [rbp-210h]
  char *v127; // [rsp+110h] [rbp-208h]
  PVOID P; // [rsp+118h] [rbp-200h]
  __int128 v129; // [rsp+120h] [rbp-1F8h] BYREF
  _QWORD *Lcb; // [rsp+130h] [rbp-1E8h]
  __int64 v131; // [rsp+138h] [rbp-1E0h] BYREF
  PVOID v132; // [rsp+140h] [rbp-1D8h]
  __int128 v133; // [rsp+148h] [rbp-1D0h]
  char *v134; // [rsp+158h] [rbp-1C0h]
  __int64 v135; // [rsp+160h] [rbp-1B8h]
  int v136; // [rsp+168h] [rbp-1B0h]
  __int64 v137; // [rsp+170h] [rbp-1A8h]
  __int16 *v138; // [rsp+178h] [rbp-1A0h]
  __int64 v139; // [rsp+180h] [rbp-198h]
  _QWORD v140[12]; // [rsp+190h] [rbp-188h] BYREF
  _OWORD v141[7]; // [rsp+1F0h] [rbp-128h] BYREF
  _QWORD v142[14]; // [rsp+260h] [rbp-B8h] BYREF

  v107 = a4;
  v115 = a3;
  v109 = a2;
  v139 = a1;
  v135 = a5;
  v121 = a7;
  v137 = a8;
  v120 = a9;
  v134 = a11;
  v126 = *(_QWORD *)(a10 + 24);
  v12 = *(_QWORD *)(v126 + 176);
  v13 = 0;
  if ( a8 )
    v118 = *(_QWORD *)(a8 + 24);
  else
    v118 = 0LL;
  if ( a9 )
  {
    v14 = *(_QWORD *)(a9 + 24);
    v119 = v14;
  }
  else
  {
    v14 = 0LL;
    v119 = 0LL;
  }
  v110 = *(_QWORD *)(a2 + 208);
  v122 = 0LL;
  v123 = 0LL;
  v114 = 0;
  HIDWORD(v124) = 0;
  v127 = 0LL;
  v129 = 0LL;
  v133 = 0LL;
  v106 = *(__int16 **)(*(_QWORD *)(a10 + 32) + 72LL);
  v138 = v106;
  v117 = 0LL;
  v131 = 0LL;
  v132 = 0LL;
  memset(v142, 0, 0x64uLL);
  Lcb = 0LL;
  v105 = 0;
  v15 = 0;
  v102 = 0;
  v16 = 0;
  memset(v141, 0, sizeof(v141));
  v104 = 0;
  v111 = 0LL;
  P = 0LL;
  v124 = 0LL;
  memset(v140, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair(v106);
  if ( *(_DWORD *)(v12 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0x80190031, 0x31612Cu);
    NtfsRaiseStatusInternal(a1, -2145845199, v12 + 8, v12, 3236140LL);
  }
  if ( !*(_QWORD *)(v12 + 320) )
    TxfRebuildTxfStructuresForRecovery(a1, v126, v109, 0LL);
  v17 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v140);
  while ( v17 )
  {
    v20 = (unsigned __int8 *)(v140[0] + *(unsigned __int16 *)(v140[0] + 20LL));
    v21 = *(_QWORD *)(*(_QWORD *)(v110 + 80) + 176LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v16 || *(_WORD *)(v12 + 188) != 1 || *(_WORD *)(v12 + 190) != 1 || v102 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236197, v19, (_DWORD *)(v12 + 8), v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D00316165LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316165u);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236197LL);
      }
      v102 = 1;
      v112 = 1;
    }
    if ( v14 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v13 = TxfPrimaryLinkConflict(v21, v115, a5, v20);
        v113 = v13;
        if ( v13 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v136 = ++v16;
    if ( v140[5] )
    {
      LODWORD(v101) = 0;
      v17 = NtfsLookupExternalAttribute(a1, v12, 0x30u, 0LL, 0LL, 0, 0LL, v101, (__int64)v140);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, v12, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v140);
    }
    v15 = v102;
    if ( v102 && v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236254, v19, (_DWORD *)(v12 + 8), v12, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E0031619ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31619Eu);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236254LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v140);
  memset(v140, 0, 0x58uLL);
  v23 = 0LL;
  if ( v14 && *(_WORD *)(a5 + 4) )
  {
    v24 = TxfShortNameConflict(a1, v115, a5, v14, &v124);
    v23 = 0LL;
    v25 = v110;
    if ( v24 )
    {
      TxfResolveShortNameConflict(a1);
      v23 = 0LL;
    }
  }
  else
  {
    v25 = v110;
  }
  if ( v13 )
  {
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
    v23 = 0LL;
  }
  if ( !v15 && (*(_DWORD *)(*(_QWORD *)(v12 + 320) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236342, v22, (_DWORD *)(v12 + 8), v12, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F003161F6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3161F6u);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236342LL);
  }
  if ( v118 && *(_WORD *)(v12 + 188) == 1 )
  {
    v26 = 1;
    v103 = 1;
  }
  else
  {
    v26 = 0;
    v103 = 0;
  }
  v27 = (__int64)v134;
  if ( v134 )
  {
    v28 = v26;
    if ( !v118 )
      v28 = v15;
    *v134 = v28;
  }
  if ( !v15 )
  {
    if ( !v26 )
      goto LABEL_62;
    if ( v14 )
    {
LABEL_63:
      v29 = 2 * *(_WORD *)a5 == 0;
      v30 = 2 * *(_WORD *)a5;
      WORD1(v129) = v30;
      LOWORD(v129) = v30;
      if ( v29 )
        v31 = 0LL;
      else
        v31 = (const void *)(v115 + *(unsigned __int16 *)(a5 + 2));
      *((_QWORD *)&v129 + 1) = v31;
      v32 = *(_WORD *)(a5 + 4);
      v29 = 2 * v32 == 0;
      v33 = 2 * v32;
      WORD1(v133) = v33;
      LOWORD(v133) = v33;
      if ( v29 )
        v34 = 0LL;
      else
        v34 = (const void *)(v115 + *(unsigned __int16 *)(a5 + 6));
      *((_QWORD *)&v133 + 1) = v34;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v33 + v30 + 68LL, 0x4B667854u);
      v111 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v119 + 176) + 8LL);
      v36 = (char *)PoolWithTag + 66;
      if ( v33 )
      {
        memmove(v36, v34, v33);
        v37 = v111;
        *((_BYTE *)v111 + 64) = v33 >> 1;
        v37[65] = 2;
      }
      else
      {
        memmove(v36, v31, v30);
        v38 = v111;
        *((_BYTE *)v111 + 64) = v30 >> 1;
        v38[65] = *(_BYTE *)(v135 + 64);
      }
      v141[0] = v133;
      v141[1] = v129;
      v14 = v119;
      v23 = 0LL;
      goto LABEL_75;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v25 + 80), 0);
  LOWORD(v142[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v12 + 304), (__int64)&v142[8] + 2);
  v142[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 312) + 80LL) + 176LL) + 8LL);
  v23 = 0LL;
  v26 = v103;
LABEL_62:
  if ( v14 )
    goto LABEL_63;
  if ( v26 )
  {
    LODWORD(v141[0]) = 0;
    *((_QWORD *)&v141[0] + 1) = 0LL;
    LOWORD(v141[1]) = 2 * LOBYTE(v142[8]);
    WORD1(v141[1]) = v141[1];
    *((_QWORD *)&v141[1] + 1) = (char *)&v142[8] + 2;
    v129 = v141[1];
    v133 = *(unsigned __int64 *)&v141[0];
    v111 = v142;
    v14 = *(_QWORD *)(*(_QWORD *)(v12 + 312) + 80LL);
    v119 = v14;
  }
LABEL_75:
  v39 = v118;
  if ( v118 )
  {
    WORD1(v122) = 2 * *v107;
    LOWORD(v122) = WORD1(v122);
    v27 = v115;
    if ( WORD1(v122) )
      v40 = (char *)(v115 + (unsigned __int16)v107[1]);
    else
      v40 = 0LL;
    v123 = v40;
    v114 = (unsigned __int16)(2 * v107[2]);
    WORD1(v124) = v114;
    LOWORD(v124) = v114;
    if ( (_WORD)v114 )
      v41 = (char *)(v115 + (unsigned __int16)v107[3]);
    else
      v41 = 0LL;
    v127 = v41;
    v125 = v41;
    goto LABEL_83;
  }
  if ( !v102 )
  {
LABEL_83:
    v42 = v110;
    goto LABEL_84;
  }
  v42 = v110;
  v39 = *(_QWORD *)(v110 + 80);
  v118 = v39;
  LOWORD(v122) = 2 * LOBYTE(v142[8]);
  WORD1(v122) = (_WORD)v122;
  v123 = (char *)&v142[8] + 2;
  v114 = 0;
  LODWORD(v124) = 0;
  v127 = 0LL;
  v125 = 0LL;
LABEL_84:
  if ( v39 )
  {
    v43 = v106;
    v44 = v106 + 2;
    if ( (*((_DWORD *)v106 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v12 + 188);
      v45 = *(_QWORD *)(v12 + 320);
      if ( v45 )
      {
        v46 = NtfsAddStructToRollbackList(a1, 1828, v45, 1);
        ++*((_DWORD *)v46 + 10);
        *((_DWORD *)v46 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v12 + 320) + 20LL);
      }
      ClearFlagInterlocked(v44, 1);
      v43 = v106;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0
      && (*(_DWORD *)(v109 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v12 + 320) + 152LL) != v23 )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v109, v12, v39, (__int64)&v122, (__int64)v43);
    }
    NtfsRemoveLink(a1, v12, v39, &v122, 0LL, 0LL);
    if ( !v121 || (v49 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v49 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v47, v48, v97, 0, v49, v121, 0LL, 0LL, 0LL, 0LL, 0LL);
    v42 = v110;
    if ( v39 == *(_QWORD *)(v110 + 80) )
    {
      v53 = v121;
    }
    else
    {
      v51 = (__int64 *)(v39 + 176);
      if ( !v121 || (v52 = 2, (*(_DWORD *)(*v51 + 4) & 0x200000) != 0) )
        v52 = 0;
      v53 = v121;
      TxfUpdateTxfDataAttributeMembers(a1, *v51, 0LL, v50, v98, 0, v52, 0LL, 0LL, v121, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v53 = v121;
  }
  if ( v14 )
  {
    LOBYTE(v27) = *((_BYTE *)v111 + 65) != 0;
    NtfsAddLink(a1, v27, 1, v14, v12, (__int64)v111, 0LL, &v104, 0LL, 0LL, (__int64)v141, 0LL);
    if ( !v53 || (v56 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v56 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v54, v55, v99, 0, v56, v53, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v14 != *(_QWORD *)(v42 + 80) )
    {
      v58 = (__int64 *)(v14 + 176);
      if ( !v53 || (v59 = 2, (*(_DWORD *)(*v58 + 4) & 0x200000) != 0) )
        v59 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, *v58, 0LL, v57, v100, 0, v59, 0LL, 0LL, v53, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v126, v14, (unsigned int)&v129, 1, (__int64)&v131);
    v60 = v106 + 2;
    SetFlagInterlocked((unsigned int *)v106 + 1, 2u);
    v61 = 0LL;
    if ( MatchingLcbPair )
      SetFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2u);
    v62 = 1;
    v105 = 1;
    if ( v104 != 2 )
      v62 = v104;
    Lcb = NtfsCreateLcb(a1, v14, *(_QWORD *)(v126 + 176), (const void **)&v129, v62, v61);
  }
  else
  {
    v60 = v106 + 2;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v111 && (*((_BYTE *)v111 + 65) & 3) != 0 )
    *(_DWORD *)(v12 + 4) &= ~0x20u;
  Lcb = 0LL;
  v105 = 0;
  ClearFlagInterlocked(v60, 2);
  if ( MatchingLcbPair )
  {
    v64 = (unsigned int *)MatchingLcbPair + 1;
    ClearFlagInterlocked((_DWORD *)MatchingLcbPair + 1, 2);
    NtfsRemovePrefix(v65, v66);
    if ( (*v64 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        (_DWORD *)(*(_QWORD *)(MatchingLcbPair[6] + 96LL) + 5008LL),
        *((_DWORD *)MatchingLcbPair + 46),
        (__int64)MatchingLcbPair);
      *((_DWORD *)MatchingLcbPair + 46) = 0;
      ClearFlagInterlocked(v64, 32);
    }
    SetFlagInterlocked(v64, 2u);
    *(_DWORD *)(v67 + 180) = 0;
    *(_DWORD *)(v67 + 156) = 0;
    v14 = v119;
  }
  NtfsRemovePrefix(v63, (__int64)v106);
  if ( (*(_DWORD *)v60 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(
      a1,
      (_DWORD *)(*(_QWORD *)(*((_QWORD *)v106 + 6) + 96LL) + 5008LL),
      *((_DWORD *)v106 + 46),
      (__int64)v106);
    *((_DWORD *)v106 + 46) = 0;
    ClearFlagInterlocked(v60, 32);
  }
  SetFlagInterlocked((unsigned int *)v60, 2u);
  v68 = v106;
  *((_DWORD *)v106 + 45) = 0;
  *((_DWORD *)v68 + 39) = 0;
  if ( v14 && (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v126, v14, (unsigned int)&v129, 0, (__int64)&v131);
  v69 = v118;
  if ( v118 )
  {
    if ( !v14 )
    {
      --*(_WORD *)(v12 + 188);
      v70 = *(_WORD *)(v12 + 190) - 1;
LABEL_140:
      *(_WORD *)(v12 + 190) = v70;
      goto LABEL_141;
    }
  }
  else if ( !v14 )
  {
    goto LABEL_141;
  }
  if ( !v118 )
  {
    ++*(_WORD *)(v12 + 188);
    v70 = *(_WORD *)(v12 + 190) + 1;
    goto LABEL_140;
  }
LABEL_141:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL), 1u);
  v71 = *(_QWORD *)(v12 + 320);
  v72 = v120;
  if ( !*(_QWORD *)(v71 + 24) )
    goto LABEL_147;
  *(_DWORD *)(v71 + 4) |= 4u;
  if ( !v103 )
    goto LABEL_147;
  if ( !v72 )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 320) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v109 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 320) + 4LL) |= 0x800000u;
LABEL_147:
    if ( !v72 )
      goto LABEL_150;
  }
  v73 = *(_QWORD *)(v12 + 320);
  v74 = *(_DWORD *)(v73 + 4);
  if ( (v74 & 0x200000) != 0 )
    *(_DWORD *)(v73 + 4) = v74 & 0xFF5FFFFF;
LABEL_150:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL));
  if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
  {
    v80 = v117;
    v81 = v120;
LABEL_176:
    v91 = v109;
    goto LABEL_177;
  }
  v107 = 0LL;
  LODWORD(v108) = 0;
  v106 = 0LL;
  if ( v137 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v12 + 320) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v69 + 512) + 64LL) + 136LL), 1u);
    v75 = *(_QWORD *)(*(_QWORD *)(v69 + 512) + 64LL);
    v117 = v75;
    LOWORD(v107) = 0;
    WORD1(v107) = (unsigned __int8)((unsigned __int16)v122 >> 1);
    v108 = v123;
    v76 = TxfLookupIsoName(*(_QWORD *)(v69 + 512), &v107, 0, 0LL, &v106);
    v77 = v109;
    if ( (*(_DWORD *)(v109 + 16) & 8) == 0 )
      *v76 &= ~0x10u;
    v78 = v118;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v118 + 512),
      v77,
      (__int64)v76,
      ((*((_DWORD *)v106 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v114 && (*(_DWORD *)(v109 + 16) & 8) == 0 )
    {
      LOWORD(v107) = 0;
      WORD1(v107) = (unsigned __int8)((unsigned __int16)v114 >> 1);
      v108 = v127;
      v79 = TxfLookupIsoName(*(_QWORD *)(v78 + 512), &v107, 0, 0LL, &v106);
      *v79 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
    v117 = 0LL;
    v14 = v119;
  }
  v80 = 0LL;
  v117 = 0LL;
  v81 = v120;
  if ( !v120 )
    goto LABEL_176;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v12 + 320) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL), 1u);
  v82 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
  v117 = v82;
  LOWORD(v107) = 0;
  WORD1(v107) = (unsigned __int8)(LOWORD(v141[1]) >> 1);
  v108 = (char *)*((_QWORD *)&v141[1] + 1);
  v83 = TxfLookupIsoName(*(_QWORD *)(v14 + 512), &v107, 0, 0LL, &v106);
  v84 = v109;
  v85 = *(unsigned int *)(v109 + 16);
  if ( (v85 & 8) == 0 )
    *v83 |= 0x10u;
  if ( (*(_BYTE *)v83 & 0x60) == 0x60 )
  {
    v86 = *(_QWORD *)(v12 + 320);
    v87 = *(_DWORD *)(v86 + 4);
    if ( (v87 & 0x80000) != 0 )
    {
      v85 = *(unsigned int *)(v12 + 8);
      if ( *((_DWORD *)v106 + 4) == (_DWORD)v85 )
      {
        v85 = *(unsigned int *)(*(_QWORD *)(v14 + 176) + 8LL);
        if ( *(_DWORD *)(*(_QWORD *)(v86 + 48) + 48LL) == (_DWORD)v85 )
        {
          *(_DWORD *)(v86 + 4) = v87 & 0xFFF7FFFF;
          v85 = *(_QWORD *)(*(_QWORD *)(v12 + 320) + 48LL);
          *(_QWORD *)(v85 + 48) = 0LL;
        }
      }
    }
  }
  LOBYTE(v85) = (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v12 + 176) & 0x400) != 0;
  if ( ((unsigned __int8)v85 & ((*(_BYTE *)(v84 + 16) & 8) == 0)) != 0 )
  {
    NtfsAcquireResourceExclusive(v85, *(_QWORD *)(*(_QWORD *)(v12 + 96) + 152LL), 1u);
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 96), 1, v109, *(_DWORD *)(v12 + 180), *(_QWORD *)(v12 + 8), 0);
    v88 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 152LL);
    if ( *(_WORD *)v88 == 1794 )
      v89 = (struct _ERESOURCE *)(*(_QWORD *)(v88 + 104) + 64LL);
    else
      v89 = *(struct _ERESOURCE **)(v88 + 8);
    ExReleaseResourceLite(v89);
  }
  v90 = (__int64)v83;
  v91 = v109;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v14 + 512), v109, v90, ((*((_DWORD *)v106 + 23) & 0x10000000) != 0) + 1, 1);
  if ( LOWORD(v141[0]) && (*(_DWORD *)(v91 + 16) & 8) == 0 )
  {
    LOWORD(v107) = 0;
    WORD1(v107) = (unsigned __int8)(LOWORD(v141[0]) >> 1);
    v108 = (char *)*((_QWORD *)&v141[0] + 1);
    v92 = TxfLookupIsoName(*(_QWORD *)(v14 + 512), &v107, 0, 0LL, &v106);
    *v92 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v82 + 136));
  v80 = 0LL;
  v117 = 0LL;
  v81 = v120;
LABEL_177:
  if ( v103 && !v81 )
  {
    v93 = ExAllocateFromPagedLookasideList(&TxfDeletedLinkLookasideList);
    *v93 = 0LL;
    v93[1] = 0LL;
    *((_QWORD *)v93 + 4) = 0LL;
    *((_QWORD *)v93 + 3) = *(_QWORD *)(v12 + 304);
    v94 = *(_QWORD *)(v12 + 320);
    if ( v94 )
    {
      *((_QWORD *)v93 + 4) = v94;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v94 + 40) + 16LL) + 6256LL));
      ++*(_WORD *)(*((_QWORD *)v93 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v93 + 4) + 40LL) + 16LL) + 6256LL));
    }
    if ( *(_DWORD *)(v115 + 4) == 3 && (*(_BYTE *)v115 & 1) != 0 )
      *((_QWORD *)v93 + 2) = *v121;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v91 + 24) + 80LL), 1u);
    v95 = *(_QWORD **)(v91 + 184);
    if ( *v95 != v91 + 176 )
      __fastfail(3u);
    *(_QWORD *)v93 = v91 + 176;
    *((_QWORD *)v93 + 1) = v95;
    *v95 = v93;
    *(_QWORD *)(v91 + 184) = v93;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v91 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v96 = v132;
  if ( v132 )
    ExFreePoolWithTag(v132, 0);
  NtfsCleanupAttributeContext((__int64)v96, v140);
  if ( v111 && v111 != v142 )
    ExFreePoolWithTag(v111, 0);
  if ( v80 )
    ExReleaseResourceLite(*(PERESOURCE *)(v80 + 136));
}
