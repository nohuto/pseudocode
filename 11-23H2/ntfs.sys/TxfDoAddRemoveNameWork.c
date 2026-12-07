/*
 * XREFs of TxfDoAddRemoveNameWork
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfRedoUndoFileRename
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsAddLink
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateLcb
 *     NtfsFindMatchingLcbPair
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfConvertTxfFileIdToMungedName
 *     TxfInsertReparseIsoEntry
 *     TxfLookupIsoName
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfPrimaryLinkConflict
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfReportDirNotifyOnAbort
 *     TxfResolvePrimaryLinkConflict
 *     TxfResolveShortNameConflict
 *     TxfShortNameConflict
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUpdateTxfDataAttributeMembers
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
  __int64 v38; // r12
  char *v39; // rax
  char *v40; // rax
  __int64 v41; // r14
  __int16 *v42; // rdx
  __int16 *v43; // r14
  __int64 v44; // r8
  _WORD *v45; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  __int64 v49; // r9
  __int64 *v50; // rdx
  int v51; // eax
  _QWORD *v52; // r12
  __int64 v53; // r8
  __int64 v54; // r9
  int v55; // eax
  __int64 v56; // r9
  __int64 *v57; // rdx
  int v58; // eax
  __int16 *v59; // r14
  __int64 v60; // r10
  char v61; // al
  __int64 v62; // rcx
  unsigned int *v63; // r15
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // r9
  __int16 *v67; // rax
  __int64 v68; // r14
  __int16 v69; // ax
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // r15
  __int16 *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rsi
  __int16 *v78; // rax
  __int64 v79; // r14
  __int64 v80; // rax
  __int64 v81; // r14
  __int16 *v82; // rsi
  __int64 v83; // r10
  __int64 v84; // rcx
  __int64 v85; // r9
  int v86; // r8d
  __int64 v87; // rcx
  _ERESOURCE *v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rsi
  __int16 *v91; // rax
  _OWORD *v92; // rdi
  __int64 v93; // rax
  _QWORD *v94; // rdx
  PVOID v95; // rcx
  int v96; // [rsp+20h] [rbp-2F8h]
  int v97; // [rsp+20h] [rbp-2F8h]
  int v98; // [rsp+20h] [rbp-2F8h]
  int v99; // [rsp+20h] [rbp-2F8h]
  size_t v100; // [rsp+38h] [rbp-2E0h]
  char v101; // [rsp+70h] [rbp-2A8h]
  char v102; // [rsp+71h] [rbp-2A7h]
  char v103; // [rsp+72h] [rbp-2A6h] BYREF
  char v104; // [rsp+73h] [rbp-2A5h]
  __int16 *v105; // [rsp+78h] [rbp-2A0h] BYREF
  _WORD *v106; // [rsp+80h] [rbp-298h] BYREF
  char *v107; // [rsp+88h] [rbp-290h]
  __int64 v108; // [rsp+90h] [rbp-288h]
  __int64 v109; // [rsp+98h] [rbp-280h]
  PVOID v110; // [rsp+A0h] [rbp-278h]
  char v111; // [rsp+A8h] [rbp-270h]
  bool v112; // [rsp+A9h] [rbp-26Fh]
  int v113; // [rsp+ACh] [rbp-26Ch]
  __int64 v114; // [rsp+B0h] [rbp-268h]
  _QWORD *MatchingLcbPair; // [rsp+B8h] [rbp-260h]
  __int64 v116; // [rsp+C0h] [rbp-258h]
  __int64 v117; // [rsp+C8h] [rbp-250h]
  __int64 v118; // [rsp+D0h] [rbp-248h]
  __int64 v119; // [rsp+D8h] [rbp-240h]
  _QWORD *v120; // [rsp+E0h] [rbp-238h]
  const void *v121; // [rsp+E8h] [rbp-230h] BYREF
  char *v122; // [rsp+F0h] [rbp-228h]
  __int64 v123; // [rsp+F8h] [rbp-220h] BYREF
  char *v124; // [rsp+100h] [rbp-218h]
  __int64 v125; // [rsp+108h] [rbp-210h]
  char *v126; // [rsp+110h] [rbp-208h]
  PVOID P; // [rsp+118h] [rbp-200h]
  __int128 v128; // [rsp+120h] [rbp-1F8h] BYREF
  _QWORD *Lcb; // [rsp+130h] [rbp-1E8h]
  __int64 v130; // [rsp+138h] [rbp-1E0h] BYREF
  PVOID v131; // [rsp+140h] [rbp-1D8h]
  __int128 v132; // [rsp+148h] [rbp-1D0h]
  char *v133; // [rsp+158h] [rbp-1C0h]
  __int64 v134; // [rsp+160h] [rbp-1B8h]
  int v135; // [rsp+168h] [rbp-1B0h]
  __int64 v136; // [rsp+170h] [rbp-1A8h]
  __int16 *v137; // [rsp+178h] [rbp-1A0h]
  __int64 v138; // [rsp+180h] [rbp-198h]
  unsigned int *v139[12]; // [rsp+190h] [rbp-188h] BYREF
  _OWORD v140[7]; // [rsp+1F0h] [rbp-128h] BYREF
  _QWORD v141[14]; // [rsp+260h] [rbp-B8h] BYREF

  v106 = a4;
  v114 = a3;
  v108 = a2;
  v138 = a1;
  v134 = a5;
  v120 = a7;
  v136 = a8;
  v119 = a9;
  v133 = a11;
  v125 = *(_QWORD *)(a10 + 24);
  v12 = *(_QWORD *)(v125 + 176);
  v13 = 0;
  if ( a8 )
  {
    v117 = *(_QWORD *)(a8 + 24);
  }
  else
  {
    v117 = 0LL;
  }
  if ( a9 )
  {
    v14 = *(_QWORD *)(a9 + 24);
    v118 = v14;
  }
  else
  {
    v14 = 0LL;
    v118 = 0LL;
  }
  v109 = *(_QWORD *)(a2 + 208);
  v121 = 0LL;
  v122 = 0LL;
  v113 = 0;
  HIDWORD(v123) = 0;
  v126 = 0LL;
  v128 = 0LL;
  v132 = 0LL;
  v105 = *(__int16 **)(*(_QWORD *)(a10 + 32) + 72LL);
  v137 = v105;
  v116 = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  memset(v141, 0, 0x64uLL);
  Lcb = 0LL;
  v104 = 0;
  v15 = 0;
  v101 = 0;
  v16 = 0;
  memset(v140, 0, sizeof(v140));
  v103 = 0;
  v110 = 0LL;
  P = 0LL;
  v123 = 0LL;
  memset(v139, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair(v105);
  if ( *(_DWORD *)(v12 + 284) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0x80190031, 0x31612Cu);
    }
    NtfsRaiseStatusInternal(a1, 0x80190031, (__int64 *)(v12 + 8), v12, 3236140LL);
  }
  if ( !*(_QWORD *)(v12 + 328) )
  {
    TxfRebuildTxfStructuresForRecovery(a1, v125, v108, 0LL);
  }
  v17 = NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          v12,
          (int *)(v12 + 8),
          48LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v139);
  while ( v17 )
  {
    v20 = (unsigned __int8 *)v139[0] + *((unsigned __int16 *)v139[0] + 10);
    v21 = *(_QWORD *)(*(_QWORD *)(v109 + 80) + 176LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v16 || *(_WORD *)(v12 + 188) != 1 || *(_WORD *)(v12 + 190) != 1 || v101 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13D00316165LL, v19, (_DWORD *)(v12 + 8), v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D00316165LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x316165u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v12 + 8), v12, 3236197LL);
      }
      v101 = 1;
      v111 = 1;
    }
    if ( v14 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v13 = TxfPrimaryLinkConflict(v21, v114, a5, v20);
        v112 = v13;
        if ( v13 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v20[64] + 66, 'KfxT');
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v135 = ++v16;
    if ( v139[5] )
    {
      LODWORD(v100) = 0;
      v17 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v12, 0x30u, 0LL, 0LL, 0, 0LL, v100, v139);
    }
    else
    {
      v17 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v12, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v139);
    }
    v15 = v101;
    if ( v101 && v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13E0031619ELL, v19, (_DWORD *)(v12 + 8), v12, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E0031619ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31619Eu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v12 + 8), v12, 3236254LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v139);
  memset(v139, 0, 0x58uLL);
  v23 = 0LL;
  if ( v14 && *(_WORD *)(a5 + 4) )
  {
    v24 = TxfShortNameConflict((_LIST_ENTRY *)a1, v114, a5, v14, &v123);
    v23 = 0LL;
    v25 = v109;
    if ( v24 )
    {
      TxfResolveShortNameConflict((_LIST_ENTRY *)a1, v109, v14, v123);
      v23 = 0LL;
    }
  }
  else
  {
    v25 = v109;
  }
  if ( v13 )
  {
    TxfResolvePrimaryLinkConflict((_LIST_ENTRY *)a1, v25, v12, v14, (__int64)P);
    v23 = 0LL;
  }
  if ( !v15 && (*(_DWORD *)(*(_QWORD *)(v12 + 328) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13F003161F6LL, v22, (_DWORD *)(v12 + 8), v12, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F003161F6LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3161F6u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v12 + 8), v12, 3236342LL);
  }
  if ( v117 && *(_WORD *)(v12 + 188) == 1 )
  {
    v26 = 1;
    v102 = 1;
  }
  else
  {
    v26 = 0;
    v102 = 0;
  }
  if ( v133 )
  {
    v27 = v26;
    if ( !v117 )
    {
      v27 = v15;
    }
    *v133 = v27;
  }
  if ( !v15 )
  {
    if ( !v26 )
    {
      goto LABEL_62;
    }
    if ( v14 )
    {
LABEL_63:
      v28 = 2 * *(_WORD *)a5 == 0;
      v29 = 2 * *(_WORD *)a5;
      WORD1(v128) = v29;
      LOWORD(v128) = v29;
      if ( v28 )
      {
        v30 = 0LL;
      }
      else
      {
        v30 = (const void *)(v114 + *(unsigned __int16 *)(a5 + 2));
      }
      *((_QWORD *)&v128 + 1) = v30;
      v31 = *(_WORD *)(a5 + 4);
      v28 = 2 * v31 == 0;
      v32 = 2 * v31;
      WORD1(v132) = v32;
      LOWORD(v132) = v32;
      if ( v28 )
      {
        v33 = 0LL;
      }
      else
      {
        v33 = (const void *)(v114 + *(unsigned __int16 *)(a5 + 6));
      }
      *((_QWORD *)&v132 + 1) = v33;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v32 + v29 + 68LL, 'KfxT');
      v110 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v118 + 176) + 8LL);
      v35 = (char *)PoolWithTag + 66;
      if ( v32 )
      {
        memmove(v35, v33, v32);
        v36 = v110;
        *((_BYTE *)v110 + 64) = v32 >> 1;
        v36[65] = 2;
      }
      else
      {
        memmove(v35, v30, v29);
        v37 = v110;
        *((_BYTE *)v110 + 64) = v29 >> 1;
        v37[65] = *(_BYTE *)(v134 + 64);
      }
      v140[0] = v132;
      v140[1] = v128;
      v14 = v118;
      v23 = 0LL;
      goto LABEL_75;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v25 + 80), 0);
  LOWORD(v141[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v12 + 312), (__int64)&v141[8] + 2);
  v141[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 320) + 80LL) + 176LL) + 8LL);
  v23 = 0LL;
  v26 = v102;
LABEL_62:
  if ( v14 )
  {
    goto LABEL_63;
  }
  if ( v26 )
  {
    LODWORD(v140[0]) = 0;
    *((_QWORD *)&v140[0] + 1) = 0LL;
    LOWORD(v140[1]) = 2 * LOBYTE(v141[8]);
    WORD1(v140[1]) = v140[1];
    *((_QWORD *)&v140[1] + 1) = (char *)&v141[8] + 2;
    v128 = v140[1];
    v132 = *(unsigned __int64 *)&v140[0];
    v110 = v141;
    v14 = *(_QWORD *)(*(_QWORD *)(v12 + 320) + 80LL);
    v118 = v14;
  }
LABEL_75:
  v38 = v117;
  if ( v117 )
  {
    WORD1(v121) = 2 * *v106;
    LOWORD(v121) = WORD1(v121);
    if ( WORD1(v121) )
    {
      v39 = (char *)(v114 + (unsigned __int16)v106[1]);
    }
    else
    {
      v39 = 0LL;
    }
    v122 = v39;
    v113 = (unsigned __int16)(2 * v106[2]);
    WORD1(v123) = v113;
    LOWORD(v123) = v113;
    if ( (_WORD)v113 )
    {
      v40 = (char *)(v114 + (unsigned __int16)v106[3]);
    }
    else
    {
      v40 = 0LL;
    }
    v126 = v40;
    v124 = v40;
    goto LABEL_83;
  }
  if ( !v101 )
  {
LABEL_83:
    v41 = v109;
    goto LABEL_84;
  }
  v41 = v109;
  v38 = *(_QWORD *)(v109 + 80);
  v117 = v38;
  LOWORD(v121) = 2 * LOBYTE(v141[8]);
  WORD1(v121) = (_WORD)v121;
  v122 = (char *)&v141[8] + 2;
  v113 = 0;
  LODWORD(v123) = 0;
  v126 = 0LL;
  v124 = 0LL;
LABEL_84:
  if ( v38 )
  {
    v42 = v105;
    v43 = v105 + 2;
    if ( (*((_DWORD *)v105 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v12 + 188);
      v44 = *(_QWORD *)(v12 + 328);
      if ( v44 )
      {
        v45 = NtfsAddStructToRollbackList(a1, 1828, v44, 1);
        ++*((_DWORD *)v45 + 10);
        *((_DWORD *)v45 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v12 + 328) + 20LL);
      }
      ClearFlagInterlocked(v43, 1);
      v42 = v105;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0
      && (*(_DWORD *)(v108 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v12 + 328) + 152LL) != v23 )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v108, v12, v38, &v121, (__int64)v42);
    }
    NtfsRemoveLink(a1, v12, v38, &v121, 0LL, 0LL);
    if ( !v120 || (v48 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
    {
      v48 = 0;
    }
    TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v12, v46, v47, v96, 0, v48, v120, 0LL, 0LL, 0LL, 0LL, 0LL);
    v41 = v109;
    if ( v38 == *(_QWORD *)(v109 + 80) )
    {
      v52 = v120;
    }
    else
    {
      v50 = (__int64 *)(v38 + 176);
      if ( !v120 || (v51 = 2, (*(_DWORD *)(*v50 + 4) & 0x200000) != 0) )
      {
        v51 = 0;
      }
      v52 = v120;
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, *v50, 0LL, v49, v97, 0, v51, 0LL, 0LL, v120, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v52 = v120;
  }
  if ( v14 )
  {
    NtfsAddLink(a1, *((_BYTE *)v110 + 65) != 0, 1, v14, v12, (__int64)v110, 0LL, &v103, 0LL, 0LL, v140, 0LL);
    if ( !v52 || (v55 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
    {
      v55 = 0;
    }
    TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v12, v53, v54, v98, 0, v55, v52, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v14 != *(_QWORD *)(v41 + 80) )
    {
      v57 = (__int64 *)(v14 + 176);
      if ( !v52 || (v58 = 2, (*(_DWORD *)(*v57 + 4) & 0x200000) != 0) )
      {
        v58 = 0;
      }
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, *v57, 0LL, v56, v99, 0, v58, 0LL, 0LL, v52, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
    {
      TxfPrepareToRenameDirectoryOnRollback((_LIST_ENTRY *)a1, v125, v14, (unsigned __int16 *)&v128, 1, (__int64)&v130);
    }
    v59 = v105 + 2;
    SetFlagInterlocked((unsigned int *)v105 + 1, 2u);
    v60 = 0LL;
    if ( MatchingLcbPair )
    {
      SetFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2u);
    }
    v61 = 1;
    v104 = 1;
    if ( v103 != 2 )
    {
      v61 = v103;
    }
    Lcb = NtfsCreateLcb((_LIST_ENTRY *)a1, v14, *(_QWORD *)(v125 + 176), (const void **)&v128, v61, v60);
  }
  else
  {
    v59 = v105 + 2;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v110 && (*((_BYTE *)v110 + 65) & 3) != 0 )
  {
    *(_DWORD *)(v12 + 4) &= ~0x20u;
  }
  Lcb = 0LL;
  v104 = 0;
  ClearFlagInterlocked(v59, 2);
  if ( MatchingLcbPair )
  {
    v63 = (unsigned int *)MatchingLcbPair + 1;
    ClearFlagInterlocked((_DWORD *)MatchingLcbPair + 1, 2);
    NtfsRemovePrefix(v64, v65);
    if ( (*v63 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        *(_QWORD *)(MatchingLcbPair[6] + 96LL) + 5008LL,
        *((_DWORD *)MatchingLcbPair + 46),
        (__int64)MatchingLcbPair);
      *((_DWORD *)MatchingLcbPair + 46) = 0;
      ClearFlagInterlocked(v63, 32);
    }
    SetFlagInterlocked(v63, 2u);
    *(_DWORD *)(v66 + 180) = 0;
    *(_DWORD *)(v66 + 156) = 0;
    v14 = v118;
  }
  NtfsRemovePrefix(v62, (__int64)v105);
  if ( (*(_DWORD *)v59 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*((_QWORD *)v105 + 6) + 96LL) + 5008LL, *((_DWORD *)v105 + 46), (__int64)v105);
    *((_DWORD *)v105 + 46) = 0;
    ClearFlagInterlocked(v59, 32);
  }
  SetFlagInterlocked((unsigned int *)v59, 2u);
  v67 = v105;
  *((_DWORD *)v105 + 45) = 0;
  *((_DWORD *)v67 + 39) = 0;
  if ( v14 && (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
  {
    TxfPrepareToRenameDirectoryOnRollback((_LIST_ENTRY *)a1, v125, v14, (unsigned __int16 *)&v128, 0, (__int64)&v130);
  }
  v68 = v117;
  if ( v117 )
  {
    if ( !v14 )
    {
      --*(_WORD *)(v12 + 188);
      v69 = *(_WORD *)(v12 + 190) - 1;
LABEL_140:
      *(_WORD *)(v12 + 190) = v69;
      goto LABEL_141;
    }
  }
  else if ( !v14 )
  {
    goto LABEL_141;
  }
  if ( !v117 )
  {
    ++*(_WORD *)(v12 + 188);
    v69 = *(_WORD *)(v12 + 190) + 1;
    goto LABEL_140;
  }
LABEL_141:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL), 1u);
  v70 = *(_QWORD *)(v12 + 328);
  v71 = v119;
  if ( !*(_QWORD *)(v70 + 24) )
  {
    goto LABEL_147;
  }
  *(_DWORD *)(v70 + 4) |= 4u;
  if ( !v102 )
  {
    goto LABEL_147;
  }
  if ( !v71 )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 328) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v108 + 16) & 8) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v12 + 328) + 4LL) |= 0x800000u;
    }
LABEL_147:
    if ( !v71 )
    {
      goto LABEL_150;
    }
  }
  v72 = *(_QWORD *)(v12 + 328);
  v73 = *(_DWORD *)(v72 + 4);
  if ( (v73 & 0x200000) != 0 )
  {
    *(_DWORD *)(v72 + 4) = v73 & 0xFF5FFFFF;
  }
LABEL_150:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL));
  if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
  {
    v79 = v116;
    v80 = v119;
LABEL_176:
    v90 = v108;
    goto LABEL_177;
  }
  v106 = 0LL;
  LODWORD(v107) = 0;
  v105 = 0LL;
  if ( v136 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v12 + 328) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v68 + 512) + 64LL) + 136LL), 1u);
    v74 = *(_QWORD *)(*(_QWORD *)(v68 + 512) + 64LL);
    v116 = v74;
    LOWORD(v106) = 0;
    WORD1(v106) = (unsigned __int8)((unsigned __int16)v121 >> 1);
    v107 = v122;
    v75 = TxfLookupIsoName(*(_QWORD *)(v68 + 512), &v106, 0, 0LL, &v105);
    v76 = v108;
    if ( (*(_DWORD *)(v108 + 16) & 8) == 0 )
    {
      *v75 &= ~0x10u;
    }
    v77 = v117;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v117 + 512),
      v76,
      (__int64)v75,
      ((*((_DWORD *)v105 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v113 && (*(_DWORD *)(v108 + 16) & 8) == 0 )
    {
      LOWORD(v106) = 0;
      WORD1(v106) = (unsigned __int8)((unsigned __int16)v113 >> 1);
      v107 = v126;
      v78 = TxfLookupIsoName(*(_QWORD *)(v77 + 512), &v106, 0, 0LL, &v105);
      *v78 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v74 + 136));
    v116 = 0LL;
    v14 = v118;
  }
  v79 = 0LL;
  v116 = 0LL;
  v80 = v119;
  if ( !v119 )
  {
    goto LABEL_176;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v12 + 328) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL), 1u);
  v81 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
  v116 = v81;
  LOWORD(v106) = 0;
  WORD1(v106) = (unsigned __int8)(LOWORD(v140[1]) >> 1);
  v107 = (char *)*((_QWORD *)&v140[1] + 1);
  v82 = TxfLookupIsoName(*(_QWORD *)(v14 + 512), &v106, 0, 0LL, &v105);
  v83 = v108;
  v84 = *(unsigned int *)(v108 + 16);
  if ( (v84 & 8) == 0 )
  {
    *v82 |= 0x10u;
  }
  if ( (*(_BYTE *)v82 & 0x60) == 0x60 )
  {
    v85 = *(_QWORD *)(v12 + 328);
    v86 = *(_DWORD *)(v85 + 4);
    if ( (v86 & 0x80000) != 0 )
    {
      v84 = *(unsigned int *)(v12 + 8);
      if ( *((_DWORD *)v105 + 4) == (_DWORD)v84 )
      {
        v84 = *(unsigned int *)(*(_QWORD *)(v14 + 176) + 8LL);
        if ( *(_DWORD *)(*(_QWORD *)(v85 + 48) + 48LL) == (_DWORD)v84 )
        {
          *(_DWORD *)(v85 + 4) = v86 & 0xFFF7FFFF;
          v84 = *(_QWORD *)(*(_QWORD *)(v12 + 328) + 48LL);
          *(_QWORD *)(v84 + 48) = 0LL;
        }
      }
    }
  }
  LOBYTE(v84) = (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v12 + 176) & 0x400) != 0;
  if ( ((unsigned __int8)v84 & ((*(_BYTE *)(v83 + 16) & 8) == 0)) != 0 )
  {
    NtfsAcquireResourceExclusive(v84, *(_QWORD *)(*(_QWORD *)(v12 + 96) + 152LL), 1u);
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 96), 1, v108, *(_DWORD *)(v12 + 180), *(_QWORD *)(v12 + 8), 0);
    v87 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 152LL);
    if ( *(_WORD *)v87 == 1794 )
    {
      v88 = (_ERESOURCE *)(*(_QWORD *)(v87 + 104) + 64LL);
    }
    else
    {
      v88 = *(_ERESOURCE **)(v87 + 8);
    }
    ExReleaseResourceLite(v88);
  }
  v89 = (__int64)v82;
  v90 = v108;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v14 + 512), v108, v89, ((*((_DWORD *)v105 + 23) & 0x10000000) != 0) + 1, 1);
  if ( LOWORD(v140[0]) && (*(_DWORD *)(v90 + 16) & 8) == 0 )
  {
    LOWORD(v106) = 0;
    WORD1(v106) = (unsigned __int8)(LOWORD(v140[0]) >> 1);
    v107 = (char *)*((_QWORD *)&v140[0] + 1);
    v91 = TxfLookupIsoName(*(_QWORD *)(v14 + 512), &v106, 0, 0LL, &v105);
    *v91 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
  v79 = 0LL;
  v116 = 0LL;
  v80 = v119;
LABEL_177:
  if ( v102 && !v80 )
  {
    v92 = ExAllocateFromPagedLookasideList(&TxfDeletedLinkLookasideList);
    *v92 = 0LL;
    v92[1] = 0LL;
    *((_QWORD *)v92 + 4) = 0LL;
    *((_QWORD *)v92 + 3) = *(_QWORD *)(v12 + 312);
    v93 = *(_QWORD *)(v12 + 328);
    if ( v93 )
    {
      *((_QWORD *)v92 + 4) = v93;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v93 + 40) + 16LL) + 6256LL));
      ++*(_WORD *)(*((_QWORD *)v92 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v92 + 4) + 40LL) + 16LL) + 6256LL));
    }
    if ( *(_DWORD *)(v114 + 4) == 3 && (*(_BYTE *)v114 & 1) != 0 )
    {
      *((_QWORD *)v92 + 2) = *v120;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v90 + 24) + 80LL), 1u);
    v94 = *(_QWORD **)(v90 + 184);
    if ( *v94 != v90 + 176 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v92 = v90 + 176;
    *((_QWORD *)v92 + 1) = v94;
    *v94 = v92;
    *(_QWORD *)(v90 + 184) = v92;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v90 + 24) + 80LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v95 = v131;
  if ( v131 )
  {
    ExFreePoolWithTag(v131, 0);
  }
  NtfsCleanupAttributeContext((__int64)v95, v139);
  if ( v110 && v110 != v141 )
  {
    ExFreePoolWithTag(v110, 0);
  }
  if ( v79 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v79 + 136));
  }
}
