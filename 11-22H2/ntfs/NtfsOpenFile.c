/*
 * XREFs of NtfsOpenFile @ 0x1C0103E10
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000DCA8 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsHandlePagingFile @ 0x1C000E9D4 (NtfsHandlePagingFile.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0026868 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003DE22 (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C55C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C004C780 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C00CEB9C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C00EF254 (NtfsNameIsStillPresent.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromMemory @ 0x1C0103450 (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertPrefix @ 0x1C01037FC (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01059D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0107780 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C0160C00 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsExpandHashTable @ 0x1C016C238 (NtfsExpandHashTable.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175EFC (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188E14 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210554 (NtfsAttachCorruption_IndexEntry.c)
 */

__int64 __fastcall NtfsOpenFile(
        _DWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void **a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        __int64 a10,
        struct _KTHREAD *a11,
        char *a12)
{
  __int64 v15; // r13
  __int64 v16; // r12
  char *v17; // r15
  __int64 v18; // r11
  int v19; // r10d
  int v20; // eax
  __int64 result; // rax
  int v22; // edi
  const void *v23; // r9
  unsigned __int8 v24; // r12
  int v25; // eax
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 Fcb; // rbx
  signed int v29; // ebx
  unsigned int v30; // r8d
  __int64 v31; // rdi
  char v32; // r14
  char v33; // r14
  int v34; // edx
  __int64 v35; // r15
  BOOL v36; // ecx
  __int64 v37; // rdi
  char v38; // r14
  __int64 *v39; // r14
  _QWORD *v40; // rbx
  char v41; // bl
  int v42; // r10d
  __int64 v43; // r11
  __int64 v44; // rdx
  unsigned int v45; // eax
  unsigned __int16 v46; // cx
  BOOL v47; // eax
  __int128 *v48; // r12
  _DWORD *v49; // rbx
  unsigned __int8 v50; // al
  __int64 v51; // rbx
  __int64 v52; // rdx
  unsigned int v53; // eax
  unsigned __int16 v54; // cx
  unsigned int v55; // r8d
  int *v56; // r10
  int v57; // r15d
  char *v58; // r9
  __int64 v59; // r11
  int v60; // edx
  int v61; // ecx
  int v62; // r8d
  unsigned int v63; // ecx
  int v64; // r8d
  int v65; // r9d
  unsigned int v66; // ecx
  int v67; // eax
  __int64 v68; // r8
  __int64 v69; // r9
  const void **v70; // r9
  _QWORD *Lcb; // rax
  __int64 v72; // r12
  _QWORD *v73; // r15
  __int64 v74; // rcx
  __int64 *v75; // r15
  __int64 v76; // r11
  __int64 v77; // rdx
  unsigned int v78; // eax
  unsigned __int16 v79; // cx
  _QWORD *v80; // rbx
  int v82; // eax
  __int64 v83; // r15
  __int64 v84; // r8
  __int64 v85; // r8
  int v86; // edx
  _DWORD *PoolWithTag; // rax
  int v88; // r8d
  __int64 v89; // rdx
  _DWORD *v90; // rbx
  _QWORD *v91; // r14
  int v92; // edx
  unsigned int v93; // ecx
  _DWORD *v94; // rdi
  __int64 v95; // rbx
  int v96; // r9d
  __int64 v97; // rdx
  int v98; // r9d
  _OWORD *v99; // rax
  __int64 *v100; // r15
  struct _KTHREAD *v101; // r12
  __int64 v102; // rax
  __int64 v103; // rcx
  __int64 v104; // r9
  void *v105; // [rsp+20h] [rbp-2F8h]
  void *v106; // [rsp+20h] [rbp-2F8h]
  void *v107; // [rsp+30h] [rbp-2E8h]
  __int64 v108; // [rsp+50h] [rbp-2C8h]
  char v109; // [rsp+70h] [rbp-2A8h]
  char v110; // [rsp+70h] [rbp-2A8h]
  char v111; // [rsp+70h] [rbp-2A8h]
  int v112; // [rsp+74h] [rbp-2A4h]
  char v113; // [rsp+78h] [rbp-2A0h]
  __int64 v114; // [rsp+80h] [rbp-298h]
  char v115; // [rsp+88h] [rbp-290h]
  char v116[7]; // [rsp+89h] [rbp-28Fh] BYREF
  __int64 v117; // [rsp+90h] [rbp-288h]
  char v118; // [rsp+98h] [rbp-280h] BYREF
  unsigned __int8 v119; // [rsp+99h] [rbp-27Fh]
  __int64 v120; // [rsp+A0h] [rbp-278h]
  int v121; // [rsp+A8h] [rbp-270h] BYREF
  int v122; // [rsp+ACh] [rbp-26Ch] BYREF
  __int64 *v123; // [rsp+B0h] [rbp-268h]
  struct _KTHREAD *v124; // [rsp+B8h] [rbp-260h]
  __int128 v125; // [rsp+D0h] [rbp-248h]
  const void **v126; // [rsp+E0h] [rbp-238h]
  int v127; // [rsp+E8h] [rbp-230h]
  __int128 *v128; // [rsp+F0h] [rbp-228h]
  __int64 v129; // [rsp+F8h] [rbp-220h] BYREF
  _QWORD *v130; // [rsp+100h] [rbp-218h]
  __int64 v131; // [rsp+108h] [rbp-210h]
  __int128 v132; // [rsp+110h] [rbp-208h]
  struct _KTHREAD *v133; // [rsp+120h] [rbp-1F8h]
  LONGLONG v134; // [rsp+128h] [rbp-1F0h] BYREF
  int v135; // [rsp+130h] [rbp-1E8h]
  int v136; // [rsp+134h] [rbp-1E4h]
  const void **v137; // [rsp+138h] [rbp-1E0h]
  __int128 v138; // [rsp+140h] [rbp-1D8h]
  __int64 v139; // [rsp+150h] [rbp-1C8h]
  _DWORD *v140; // [rsp+158h] [rbp-1C0h]
  __int128 v141; // [rsp+160h] [rbp-1B8h]
  __int64 v142; // [rsp+170h] [rbp-1A8h]
  __int128 v143; // [rsp+180h] [rbp-198h]
  __int128 v144; // [rsp+190h] [rbp-188h]
  __int128 v145; // [rsp+1A0h] [rbp-178h] BYREF
  const void **v146; // [rsp+1B0h] [rbp-168h]
  int v147; // [rsp+1B8h] [rbp-160h]
  LONGLONG v148; // [rsp+1C0h] [rbp-158h] BYREF
  __int128 v149; // [rsp+1C8h] [rbp-150h] BYREF
  _QWORD v150[3]; // [rsp+1D8h] [rbp-140h] BYREF
  int v151; // [rsp+1F0h] [rbp-128h]
  struct _KTHREAD *CurrentThread; // [rsp+1F8h] [rbp-120h]
  int v153[4]; // [rsp+200h] [rbp-118h] BYREF
  __int128 v154; // [rsp+210h] [rbp-108h]
  __int128 v155; // [rsp+220h] [rbp-F8h]
  __int128 v156; // [rsp+230h] [rbp-E8h]
  __int128 v157; // [rsp+240h] [rbp-D8h]
  __int64 v158; // [rsp+250h] [rbp-C8h]
  __int128 v159; // [rsp+260h] [rbp-B8h] BYREF
  __int128 v160; // [rsp+270h] [rbp-A8h]
  __int128 v161; // [rsp+280h] [rbp-98h]
  __int128 v162; // [rsp+290h] [rbp-88h]
  __int64 v163; // [rsp+2A0h] [rbp-78h]
  __int64 v164[5]; // [rsp+2B0h] [rbp-68h] BYREF

  v120 = a3;
  v124 = (struct _KTHREAD *)a2;
  v140 = a1;
  v134 = a3;
  v137 = (const void **)a4;
  *(_QWORD *)&v132 = a5;
  v126 = a6;
  v129 = (__int64)a7;
  v15 = a10;
  v142 = a10;
  v133 = a11;
  LODWORD(a2) = 0;
  memset(v164, 0, sizeof(v164));
  v16 = *(_QWORD *)(a3 + 184);
  v117 = v16;
  v139 = v16;
  v131 = 0LL;
  v118 = 1;
  v17 = &v118;
  if ( a12 )
    v17 = a12;
  v116[0] = 0;
  v121 = 0;
  v159 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  v162 = 0LL;
  LODWORD(v163) = 0;
  v149 = 0LL;
  v113 = 0;
  *(_OWORD *)v153 = 0LL;
  v154 = 0LL;
  v155 = 0LL;
  v156 = 0LL;
  v157 = 0LL;
  v158 = 0LL;
  v18 = *(_QWORD *)(a10 + 176);
  v115 = *(_BYTE *)(v18 + 19);
  v128 = (__int128 *)(a4 + 16);
  v19 = *(_DWORD *)(a10 + 156);
  v20 = 0;
  if ( (v19 & 1) != 0 )
    v20 = 0x20000;
  v122 = v20;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v16 + 48) + 32LL) >> *(_BYTE *)(v16 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry((int)a1, a2, 664150, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x171000A2256LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA2256u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 664150LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 == 3 )
  {
    if ( !*a7 && (v19 & 0x8000) == 0 )
    {
      a1[3] |= 0x300u;
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 664173LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA2266u);
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(
             (_DWORD)a1,
             v18,
             v16,
             (int)a4 + 24,
             (__int64)&v129,
             (__int64)&a8,
             v19,
             (__int64)&v122,
             (__int64)v116);
  if ( (int)result < 0 )
    return result;
  v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
  v109 = v22 != 0 ? 0x10 : 0;
  v23 = *(const void **)a4;
  v24 = *(_BYTE *)(a4 + 81);
  v119 = v24;
  v25 = 0;
  if ( !*v17 )
    v25 = 128;
  v26 = v117;
  Fcb = NtfsCreateFcb(
          (_DWORD)a1,
          v117,
          0,
          (_DWORD)v23,
          v25 | (v22 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2 | 0x40u) >> 1),
          (__int64)&v121);
  v114 = Fcb;
  *(_QWORD *)&v138 = Fcb;
  if ( Fcb )
  {
    v33 = 32;
    if ( v22 )
      v33 = 48;
    v110 = v33;
    if ( (v121 & 1) != 0 )
    {
      *(_QWORD *)v133 = 0LL;
      *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
      *(_QWORD *)(v15 + 96) = Fcb;
    }
    else
    {
      v131 = Fcb;
    }
    v112 = 0;
    *(_QWORD *)&v125 = Fcb + 4;
    v34 = *(_DWORD *)(Fcb + 4);
    v35 = v120;
    v36 = (v34 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v120 + 176) + 4LL) & 0x100) == 0 || (v34 & 0x8000) != 0);
    v123 = (__int64 *)(v120 + 176);
    if ( v36 )
    {
      NtfsAcquireFcbWithPaging((__int64)a1, Fcb, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging((__int64)a1, Fcb, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v35 + 184) + 656LL, 0LL);
      v39 = v123;
      _InterlockedIncrement((volatile signed __int32 *)(*v123 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v35 + 184) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 200));
      if ( *(_QWORD *)(Fcb + 112) )
        a1[1] |= 0x10000u;
      v159 = *v128;
      v160 = v128[1];
      v161 = v128[2];
      v162 = v128[3];
      LODWORD(v163) = *((_DWORD *)v128 + 16);
      v128 = &v159;
      v40 = (_QWORD *)v132;
      if ( *(_QWORD *)v132 )
      {
        CcUnpinData(*(PVOID *)v132);
        *v40 = 0LL;
      }
      v137 = 0LL;
      NtfsReleaseScbWithPaging((__int64)a1, v35);
      *(_DWORD *)(v15 + 156) &= ~0x400u;
      v41 = v110 | 4;
      v111 = v110 | 4;
      NtfsAcquireFcbWithPaging((__int64)a1, v114, 0LL, 0);
      v42 = *(_DWORD *)v125;
      if ( (*(_DWORD *)v125 & 0x20000) != 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v43 = *(_QWORD *)(v114 + 96);
          v44 = *(_QWORD *)(v43 + 248);
          v45 = *(unsigned __int16 *)(v44 + 6);
          if ( v45 > 0x40 || (v45 & 1) != 0 )
          {
            v46 = 0;
            v135 = 0;
            LOWORD(v45) = 0;
          }
          else
          {
            v46 = *(_WORD *)(v44 + 6);
            v135 = v46;
          }
          *(_QWORD *)&v143 = v46;
          *((_QWORD *)&v143 + 1) = v44 + 32;
          v141 = v143;
          CurrentThread = KeGetCurrentThread();
          LODWORD(v107) = (unsigned __int16)v45 >> 1;
          LODWORD(v105) = *(unsigned __int16 *)(v43 + 7952) >> 1;
          McTemplateU0ppwwpid_EtwWriteTransfer(
            v114,
            &create_c9009,
            CurrentThread,
            v43,
            v105,
            *(_QWORD *)(v43 + 7960),
            v107,
            v44 + 32,
            v114,
            *(_QWORD *)(v114 + 8),
            v42);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA233Eu);
        v112 = -1073741790;
        v41 = v111;
      }
      else
      {
        v47 = (v42 & 0x100) != 0 && ((*(_DWORD *)(*v39 + 4) & 0x100) == 0 || (v42 & 0x8000) != 0);
        if ( v47 || v115 == 1 || v115 == 2 && !*(_WORD *)v129 )
        {
          NtfsAcquireSharedFcb((__int64)a1, *v39, v35, 0);
          *(_DWORD *)(v15 + 156) |= 0x400u;
        }
        else
        {
          NtfsAcquireExclusiveScbEx((__int64)a1, v35, 0);
        }
      }
      v37 = v117 + 656;
      ExAcquirePushLockSharedEx(v117 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v35 + 200));
      _InterlockedDecrement((volatile signed __int32 *)(*v39 + 28));
      v38 = v41 | 1;
      Fcb = v114;
      v26 = v117;
LABEL_35:
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(v37, 0LL);
      v32 = v38 & 0xDE;
      v109 = v32;
      v27 = v125;
      if ( (*(_DWORD *)v125 & 1) != 0 )
      {
        v29 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xA2379u);
          v27 = v125;
        }
        v112 = -1073741533;
      }
      else
      {
        v29 = v112;
      }
      if ( (*(_DWORD *)v27 & 0x80u) != 0 )
      {
        v29 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v30 = 664446;
        goto LABEL_19;
      }
      if ( v29 < 0 )
      {
        v31 = v114;
        goto LABEL_254;
      }
      if ( (v32 & 4) == 0 || (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
      {
        v48 = v128;
        v31 = v114;
      }
      else
      {
        v150[0] = 1LL;
        v150[1] = v120;
        v150[2] = v126;
        v151 = v24;
        v48 = v128;
        v31 = v114;
        if ( !NtfsNameIsStillPresent(
                (__int64)a1,
                v114,
                v126,
                (_DWORD *)(*v123 + 8),
                *((unsigned __int8 *)v128 + 65),
                (__int64)v150) )
          NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 664492LL);
      }
      if ( (v121 & 1) != 0 )
      {
        v29 = NtfsHandlePagingFile((__int64)a1, (__int64)v124, v31);
        v112 = v29;
        if ( v29 < 0 )
        {
LABEL_253:
          v26 = v117;
          goto LABEL_254;
        }
      }
      v49 = (_DWORD *)v125;
      if ( (*(_DWORD *)v125 & 0x20100) != 0 && *(_DWORD *)(v31 + 8) != 3 )
      {
        v50 = NtfsEffectiveMode(v124);
        if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v31, *(_QWORD *)(v15 + 176), v50, &v122) )
        {
          if ( (!a1 || (a1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v51 = *(_QWORD *)(v31 + 96);
            v52 = *(_QWORD *)(v51 + 248);
            v53 = *(unsigned __int16 *)(v52 + 6);
            if ( v53 > 0x40 || (v53 & 1) != 0 )
            {
              v54 = 0;
              LODWORD(v123) = 0;
              LOWORD(v53) = 0;
            }
            else
            {
              v54 = *(_WORD *)(v52 + 6);
              LODWORD(v123) = v54;
            }
            *(_QWORD *)&v144 = v54;
            *((_QWORD *)&v144 + 1) = v52 + 32;
            v138 = v144;
            v133 = KeGetCurrentThread();
            LODWORD(v108) = *(_DWORD *)v125;
            LODWORD(v107) = (unsigned __int16)v53 >> 1;
            LODWORD(v105) = *(unsigned __int16 *)(v51 + 7952) >> 1;
            McTemplateU0ppwwpiddd_EtwWriteTransfer(
              *(unsigned int *)v125,
              &create_c9180,
              v133,
              v51,
              v105,
              *(_QWORD *)(v51 + 7960),
              v107,
              v52 + 32,
              v114,
              *(_QWORD *)(v31 + 8),
              v108,
              *(unsigned __int8 *)(*(_QWORD *)(v15 + 176) + 19LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL));
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_95;
          v55 = 664556;
LABEL_94:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v55);
LABEL_95:
          v29 = -1073741790;
LABEL_252:
          v112 = v29;
          v31 = v114;
          v32 = v109;
          goto LABEL_253;
        }
      }
      if ( (*v49 & 8) == 0 )
      {
        v145 = 0LL;
        v146 = 0LL;
        v147 = 0;
        if ( (v32 & 4) != 0 )
        {
          LODWORD(v145) = 1;
          *((_QWORD *)&v145 + 1) = v120;
          v146 = v126;
          LOBYTE(v147) = v119;
        }
        else
        {
          LODWORD(v145) = 8;
          *((_QWORD *)&v145 + 1) = v120;
          v146 = v137;
        }
        v32 ^= (v32 ^ (8 * NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v31, (__int64)&v145, (__int64)v164))) & 8;
        v109 = v32;
        *(_QWORD *)(v31 + 152) = *((_QWORD *)v48 + 4);
        if ( (*(_DWORD *)(*(_QWORD *)(v31 + 96) + 4504LL) & 0x10) != 0 )
          NtfsFixupQuota((_DWORD)a1);
        if ( a1[6] )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources((__int64)a1);
        }
      }
      if ( (v32 & 4) != 0
        && (v121 & 1) != 0
        && !(unsigned int)TxfLinksVisibleToTransaction((__int64)a1, v31, *(_QWORD *)(v15 + 184), 0LL, 0) )
      {
        v29 = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA2432u);
        goto LABEL_252;
      }
      v56 = (int *)(v31 + 184);
      v57 = *(_DWORD *)(v31 + 184);
      v136 = v57;
      v58 = (char *)v48 + 8;
      v59 = v31 + 128;
      v60 = v57;
      if ( *(_QWORD *)(v31 + 128) != *((_QWORD *)v48 + 1)
        || *(_QWORD *)(v31 + 136) != *((_QWORD *)v48 + 2)
        || *(_QWORD *)(v31 + 144) != *((_QWORD *)v48 + 3) )
      {
        v32 |= 2u;
        v109 = v32;
        if ( *(_QWORD *)v59 != *(_QWORD *)v58 )
        {
          v60 = v57 | 0x40;
          *v56 = v57 | 0x40;
        }
        if ( *(_QWORD *)(v31 + 136) != *((_QWORD *)v48 + 2) )
        {
          v60 |= 0x10u;
          *v56 = v60;
        }
        if ( *(_QWORD *)(v31 + 144) != *((_QWORD *)v48 + 3) )
        {
          v60 |= 0x80000000;
          *v56 = v60;
        }
      }
      if ( *(_QWORD *)(v31 + 160) != *((_QWORD *)v48 + 5)
        || *(_QWORD *)(v31 + 168) != *((_QWORD *)v48 + 6)
        || *(_QWORD *)(v31 + 176) != *((_QWORD *)v48 + 7) )
      {
        v32 |= 2u;
        v109 = v32;
        v61 = v60;
        if ( *(_QWORD *)(v31 + 160) != *((_QWORD *)v48 + 5) )
        {
          v61 = v60 | 0x40000000;
          *v56 = v60 | 0x40000000;
        }
        v60 = v61;
        if ( *(_QWORD *)(v31 + 168) != *((_QWORD *)v48 + 6) )
        {
          v60 = v61 | 8;
          *v56 = v61 | 8;
        }
        if ( *(_DWORD *)(v31 + 176) != *((_DWORD *)v48 + 14) )
        {
          *v56 = v60 | 4;
          v60 = *(_DWORD *)(v138 + 184);
          v48 = v128;
          v31 = v114;
          v57 = v136;
        }
        if ( (*((_DWORD *)v58 + 12) & 0x400) != 0 || (v62 = *((unsigned __int16 *)v58 + 26), !(_WORD)v62) )
        {
          v64 = 0;
        }
        else
        {
          v63 = *((unsigned __int16 *)v58 + 27);
          if ( v63 <= 4 )
            v63 = 4;
          v64 = v63 + v62;
          v60 = *(_DWORD *)(v138 + 184);
        }
        if ( (*(_DWORD *)(v59 + 48) & 0x400) != 0 || (v65 = *(unsigned __int16 *)(v59 + 52), !(_WORD)v65) )
        {
          v67 = 0;
        }
        else
        {
          v66 = *(unsigned __int16 *)(v59 + 54);
          if ( v66 <= 4 )
            v66 = 4;
          v67 = v66 + v65;
        }
        if ( v67 != v64 )
        {
          v60 |= 0x80u;
          *v56 = v60;
        }
      }
      if ( v60 != v57 )
      {
        v60 |= 0x10000000u;
        *v56 = v60;
      }
      v68 = *(_QWORD *)(v31 + 192);
      v69 = *(_QWORD *)(v31 + 152);
      if ( v69 + NtfsLastAccess < v68 || v68 < v69 )
      {
        *v56 = v60 | 0x20;
        v32 |= 2u;
        v109 = v32;
      }
      if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
      {
        LOWORD(v149) = 2 * *((unsigned __int8 *)v48 + 64);
        *((_QWORD *)&v149 + 1) = (char *)v48 + 66;
        v70 = (const void **)&v149;
      }
      else
      {
        v70 = v126;
      }
      Lcb = NtfsCreateLcb((__int64)a1, v120, v31, v70, *((_BYTE *)v48 + 65), 0LL);
      v130 = Lcb;
      v72 = (__int64)Lcb;
      v131 = 0LL;
      *(_QWORD *)v133 = Lcb;
      *(_QWORD *)(v15 + 96) = v31;
      v73 = Lcb + 3;
      *(_QWORD *)&v141 = Lcb + 3;
      v74 = Lcb[3];
      if ( v74 )
      {
        FsRtlAcquireHeaderMutex(v74 + 112, v74 + 152);
        ++*(_DWORD *)(v72 + 176);
        FsRtlReleaseHeaderMutex(*v73 + 112LL, *v73 + 152LL);
        *(_QWORD *)(v15 + 120) = v72;
      }
      *(_QWORD *)&v138 = v72 + 4;
      if ( ((*(_DWORD *)(v72 + 4) & 1) != 0
         || (*(_BYTE *)(*(_QWORD *)(v72 + 192) + 65LL) & 3) != 0
         && (*(_DWORD *)(*(_QWORD *)(v72 + 48) + 4LL) & 0x20) != 0
         || !*(_WORD *)(v31 + 188))
        && !TxfCheckOpenThroughDeletedComponent((__int64)a1, v15, v31) )
      {
        v29 = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA24D7u);
        goto LABEL_252;
      }
      v75 = v123;
      if ( (a1[107] & 0x80008) == 0
        && *(int *)(*v123 + 176) < 0
        && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
        && !(unsigned int)TxfLinksVisibleToTransaction((__int64)a1, v31, *(_QWORD *)(v15 + 184), 0LL, 0) )
      {
        v27 = *(_QWORD *)(v31 + 312);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v27 + 132), 4, 4) )
        {
          if ( (a1[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v76 = *(_QWORD *)(v114 + 96);
            v77 = *(_QWORD *)(v76 + 248);
            v78 = *(unsigned __int16 *)(v77 + 6);
            if ( v78 > 0x40 || (v78 & 1) != 0 )
            {
              v79 = 0;
              LODWORD(v120) = 0;
              LOWORD(v78) = 0;
            }
            else
            {
              v79 = *(_WORD *)(v77 + 6);
              LODWORD(v120) = v79;
            }
            *(_QWORD *)&v125 = v79;
            *((_QWORD *)&v125 + 1) = v77 + 32;
            v132 = v125;
            v124 = KeGetCurrentThread();
            LODWORD(v108) = *(_DWORD *)(*(_QWORD *)(v31 + 312) + 132LL);
            LODWORD(v107) = (unsigned __int16)v78 >> 1;
            LODWORD(v106) = *(unsigned __int16 *)(v76 + 7952) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              (unsigned int)v108,
              &create_c9458,
              v124,
              v76,
              v106,
              *(_QWORD *)(v76 + 7960),
              v107,
              v77 + 32,
              v114,
              *(_QWORD *)(v114 + 8),
              v108);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_95;
          v55 = 664831;
          goto LABEL_94;
        }
        v31 = v114;
        v72 = (__int64)v130;
        v32 = v109;
      }
      v80 = (_QWORD *)v132;
      if ( *(_QWORD *)v132 )
      {
        CcUnpinData(*(PVOID *)v132);
        *v80 = 0LL;
      }
      v137 = 0LL;
      if ( (v115 == 1 || v115 == 2 && !*(_WORD *)v129)
        && ((*(_DWORD *)v125 & 0x100) == 0 || (*(_DWORD *)(*v75 + 4) & 0x100) != 0 && (*(_DWORD *)v125 & 0x8000) == 0) )
      {
        NtfsReleaseScbWithPaging((__int64)a1, v120);
        *(_DWORD *)(v15 + 156) &= ~0x400u;
      }
      v82 = NtfsOpenAttributeInExistingFile((int)a1, v129, a8, v122, v15);
      v29 = v82;
      v112 = v82;
      if ( v82 > -1 && (unsigned int)(v82 - 259) > 1 && v82 != 871 )
      {
        v83 = *(_QWORD *)(v15 + 104);
        if ( *(_WORD *)v83 == 1795 && !*(_WORD *)(v83 + 640) )
        {
          v84 = *(_QWORD *)(v15 + 104);
          if ( *(_WORD *)(v120 + 640) )
            NtfsUpdateNormalizedName((__int64)a1, v120, v84, *(unsigned __int8 **)(v72 + 192), 0);
          else
            NtfsBuildNormalizedNameWithTxfIsolation(
              (__int64)a1,
              *(_QWORD *)(v83 + 176),
              v84,
              0,
              0LL,
              0LL,
              (_OWORD *)(v83 + 640));
        }
        v85 = *(_QWORD *)(v72 + 48);
        if ( (*(_DWORD *)(v85 + 4) & 0x20100) == 0 )
        {
          v86 = *(_DWORD *)(v15 + 156);
          if ( (v86 & 0x300000) == 0 )
          {
            if ( *(_DWORD *)(v15 + 76) )
            {
              if ( (v122 & 0x20000) == 0 )
              {
                v27 = *(unsigned __int8 *)(*(_QWORD *)(v72 + 192) + 65LL);
                LOBYTE(v27) = v27 & 3;
                if ( (_BYTE)v27 != 2 && (v86 & 0x1000) == 0 )
                {
                  if ( (*(_BYTE *)v138 & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(a1, *(_QWORD *)(v85 + 96) + 5008LL, *(unsigned int *)(v72 + 184), v72);
                    *(_DWORD *)(v72 + 184) = 0;
                    ClearFlagInterlocked((_DWORD *)v138, 32);
                  }
                  v127 = *(_DWORD *)(v15 + 72);
                  LODWORD(v126) = *(_DWORD *)(v15 + 76);
                  *(_QWORD *)&v132 = v117 + 5008;
                  if ( *(_WORD *)(*(_QWORD *)v141 + 640LL) )
                  {
                    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
                    *(_QWORD *)&v141 = PoolWithTag;
                    if ( PoolWithTag )
                    {
                      v88 = v127;
                      PoolWithTag[4] = v127;
                      v89 = (unsigned int)v126;
                      PoolWithTag[5] = (_DWORD)v126;
                      *((_QWORD *)PoolWithTag + 1) = v72;
                      v90 = (_DWORD *)v132;
                      if ( (a1[4] & 0x100000) == 0
                        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40000000) != 0 )
                      {
                        McTemplateU0pddpw_EtwWriteTransfer(
                          *(unsigned __int16 *)(v72 + 72) >> 1,
                          v89,
                          v132,
                          v88,
                          v89,
                          v72,
                          *(_WORD *)(v72 + 72) >> 1,
                          *(_QWORD *)(v72 + 80));
                      }
                      *(_QWORD *)&v132 = v90 + 4;
                      ExAcquirePushLockSharedEx(v90 + 4, 0LL);
                      if ( v90[2] == 1 )
                      {
                        ExReleasePushLockEx(v90 + 4, 0LL);
                        ExAcquirePushLockExclusiveEx(v90 + 4, 0LL);
                        if ( v90[2] == 1 )
                          NtfsExpandHashTable(v90);
                      }
                      v91 = (_QWORD *)v141;
                      v92 = *(_DWORD *)(v141 + 16);
                      v93 = v92 & (*v90 - 1);
                      if ( v93 < v90[1] )
                        v93 = v92 & (2 * *v90 - 1);
                      v94 = &v90[2 * (v93 >> 10)];
                      v95 = 16LL * (v93 & 0x3FF);
                      ExAcquirePushLockExclusiveEx(v95 + *((_QWORD *)v94 + 3) + 8LL, 0LL);
                      *v91 = *(_QWORD *)(v95 + *((_QWORD *)v94 + 3));
                      *(_QWORD *)(v95 + *((_QWORD *)v94 + 3)) = v91;
                      ExReleasePushLockEx(v95 + *((_QWORD *)v94 + 3) + 8LL, 0LL);
                      ExReleasePushLockEx(v132, 0LL);
                      *(_DWORD *)(v72 + 184) = v127;
                      v27 = v138;
                      if ( (*(_DWORD *)v138 & 0x20) == 0 )
                        _InterlockedOr((volatile signed __int32 *)v138, 0x20u);
                      v32 = v109;
                      v72 = (__int64)v130;
                      v31 = v114;
                      v29 = v112;
                    }
                  }
                }
              }
            }
            NtfsInsertPrefix(v27, v72, v85);
          }
        }
        if ( !v116[0] )
        {
          if ( (*(_DWORD *)(v83 + 192) & 0x20) == 0 )
          {
            if ( (v32 & 8) == 0 || a8 != 128 || *(_WORD *)v129 || (a1[1] & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1, v83, 0LL);
            else
              NtfsUpdateScbFromMemory((__int64)a1, v83, v164);
          }
          v27 = *(_QWORD *)(v15 + 176);
          if ( (*(_DWORD *)(v27 + 16) & 8) == 0 )
          {
            v27 = *(_QWORD *)(v27 + 48);
            *(_DWORD *)(v27 + 80) |= 0x40u;
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v83 + 184) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v83 + 192) & 8) != 0 )
        {
          v27 = *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
          if ( (*(_DWORD *)(v27 + 16) & 6) != 0 )
          {
            v113 = 1;
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(_QWORD *)(v83 + 176),
                    (_DWORD *)(*(_QWORD *)(v83 + 176) + 8LL),
                    *(_DWORD *)(v83 + 248),
                    (PCUNICODE_STRING)(v83 + 256),
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v153)
              && (*(_DWORD *)(v83 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)a1,
                2,
                665041,
                v96,
                *(_QWORD *)(v83 + 176) + 8LL,
                *(_QWORD *)(v83 + 176),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A25D1LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA25D1u);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v83 + 176) + 8,
                *(_QWORD *)(v83 + 176),
                665041LL);
            }
            LOBYTE(v96) = 1;
            NtfsConvertToNonresident((int)a1, v31, v153[0], v96, v153);
          }
        }
        if ( (*(_DWORD *)v125 & 4) != 0 )
        {
          v97 = *(_QWORD *)(v83 + 24);
          if ( v97 )
          {
            if ( (*(_DWORD *)(v83 + 192) & 8) == 0 )
            {
              v148 = 0LL;
              v134 = 0LL;
              *(_QWORD *)&v141 = v97 >> *(_DWORD *)(*(_QWORD *)(v83 + 184) + 488LL);
              NtfsPreloadAllocationInternal((__int64)a1, v83, 0, 0LL, v141, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry(v83 + 384, &v134, &v148) || v134 + 1 != (_QWORD)v141 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 665082, v98, v31 + 8, v31, 0);
                NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x68000A25FALL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA25FAu);
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, v31 + 8, v114, 665082LL);
              }
              NtfsPrepareForCriticalIo(a1, v124, v83, 0LL, *(_QWORD *)(v117 + 7856), 3);
            }
          }
        }
        v99 = a9;
        *(_OWORD *)(v72 + 152) = *a9;
        *(_QWORD *)(v72 + 168) = *((_QWORD *)v99 + 2);
        if ( *(_QWORD *)(v15 + 136) )
        {
          if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v15 + 104) + 444LL), 0xEu)
            && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v15 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 0xA2639u);
            NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 665145LL);
          }
          v101 = v124;
          v100 = v123;
        }
        else
        {
          v100 = v123;
          v101 = v124;
          NtfsEncryptionCreateCallback(
            (_DWORD)a1,
            (_DWORD)v124,
            *(_QWORD *)(v15 + 104),
            *(_QWORD *)(v15 + 112),
            *v123,
            v15,
            0);
        }
        if ( (v32 & 2) != 0 || (v102 = *((_QWORD *)v101 + 7), (v102 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v102 != 1 )
        {
          if ( (*(_DWORD *)v125 & 0x100) == 0 || *(_DWORD *)(*v100 + 8) != 5 )
          {
            if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
            {
              NtfsReleaseFcbEx((__int64)a1, *v100, 0);
              *(_DWORD *)(v15 + 156) &= ~0x400u;
            }
            NtfsUpdateAllInformation(a1, v15, *(_QWORD *)v133, v120);
          }
        }
      }
      goto LABEL_253;
    }
    v26 = v117;
    v37 = v117 + 656;
    ExAcquirePushLockSharedEx(v117 + 656, 0LL);
    v38 = v33 | 1;
    goto LABEL_35;
  }
  v29 = -1073741792;
  if ( NtfsStatusDebugFlags )
  {
    v30 = 664260;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v29, v30);
  }
LABEL_20:
  v112 = v29;
  v31 = v114;
  v32 = v109;
LABEL_254:
  if ( v113 )
    NtfsCleanupAttributeContext(v27, v153);
  if ( (v32 & 0x20) != 0 )
  {
    if ( (v32 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v26 + 656, 0LL);
      v109 = v32 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 28));
    v29 = v112;
    v31 = v114;
    v32 = v109;
  }
  if ( (v32 & 1) != 0 )
    ExReleasePushLockEx(v26 + 656, 0LL);
  if ( v29 != 871 && v29 != 259 )
  {
    v103 = *(_QWORD *)(v15 + 120);
    if ( v103 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v103 + 24) + 112LL, *(_QWORD *)(v103 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v15 + 120) = 0LL;
    }
  }
  if ( v29 < 0 )
  {
    if ( v31 )
    {
      v104 = *(_QWORD *)(v15 + 104);
      if ( v104 )
      {
        if ( *(_QWORD *)(v15 + 112) )
          NtfsBackoutFailedOpensPriv((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL), v31, v104, v15 + 112);
      }
    }
  }
  if ( v131 && v29 != 259 && v29 != 871 )
    NtfsTeardownStructures((_DWORD)a1, v31, 0LL);
  return (unsigned int)v29;
}
