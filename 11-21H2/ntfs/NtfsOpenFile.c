/*
 * XREFs of NtfsOpenFile @ 0x1C00D5610
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0008FB0 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x1C000940C (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001EAD4 (NtfsLookupLastNtfsMcbEntry.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0025AE0 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003C56C (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C00CB61C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D4C90 (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertPrefix @ 0x1C00D5030 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00D7130 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D8E00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C014EC08 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsNameIsStillPresent @ 0x1C015642C (NtfsNameIsStillPresent.c)
 *     NtfsExpandHashTable @ 0x1C015BCE4 (NtfsExpandHashTable.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0167894 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C018662C (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
        LONGLONG a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        __int64 a10,
        struct _KTHREAD *a11,
        char *a12)
{
  __int64 v15; // r13
  __int64 v16; // rdi
  char *v17; // r15
  __int64 v18; // r11
  int v19; // r10d
  int v20; // eax
  __int64 result; // rax
  int v22; // edi
  int v23; // eax
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 Fcb; // rbx
  int v27; // ebx
  __int64 v28; // rdi
  char v29; // r14
  char v30; // r14
  int *v31; // r15
  int v32; // edx
  __int64 v33; // rdi
  char v34; // r14
  __int64 v35; // rdx
  int v36; // eax
  _QWORD *v37; // rbx
  char v38; // bl
  int v39; // r11d
  __int64 v40; // rbx
  __int64 v41; // r9
  unsigned int v42; // ecx
  unsigned __int16 v43; // ax
  __int64 v44; // rcx
  __int128 *v45; // r15
  struct _KTHREAD *v46; // rbx
  unsigned __int8 v47; // al
  __int64 v48; // r14
  __int64 v49; // rbx
  unsigned int v50; // r9d
  int v51; // eax
  unsigned int v52; // r8d
  __int64 v53; // r12
  int *v54; // r8
  int v55; // r10d
  int v56; // edx
  int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // r9d
  unsigned int v60; // ecx
  __int64 v61; // r9
  __int64 v62; // r10
  const void **v63; // r9
  _QWORD *Lcb; // rax
  __int64 v65; // r12
  _QWORD *v66; // r15
  __int64 v67; // rcx
  __int64 v68; // r15
  __int64 v69; // rbx
  __int64 v70; // r11
  unsigned int v71; // edx
  unsigned __int16 v72; // ax
  _QWORD *v73; // rbx
  int v74; // eax
  __int64 v75; // r15
  __int64 v76; // r9
  int v77; // r8d
  _DWORD *PoolWithTag; // rax
  int v79; // r8d
  __int64 v80; // rdx
  _DWORD *v81; // rbx
  _QWORD *v82; // r14
  int v83; // edx
  unsigned int v84; // ecx
  _DWORD *v85; // rbx
  __int64 v86; // rdi
  int v87; // r9d
  __int64 v88; // rdx
  int v89; // r9d
  _OWORD *v90; // rax
  __int64 v91; // r15
  __int64 v92; // r12
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // r9
  void *v96; // [rsp+20h] [rbp-2F8h]
  void *v97; // [rsp+20h] [rbp-2F8h]
  void *v98; // [rsp+30h] [rbp-2E8h]
  size_t v99; // [rsp+40h] [rbp-2D8h]
  __int64 v100; // [rsp+50h] [rbp-2C8h]
  char v101; // [rsp+70h] [rbp-2A8h]
  int v102; // [rsp+74h] [rbp-2A4h]
  char v103; // [rsp+78h] [rbp-2A0h]
  __int64 v104; // [rsp+80h] [rbp-298h]
  unsigned __int8 v105; // [rsp+88h] [rbp-290h]
  char v106; // [rsp+89h] [rbp-28Fh]
  char v107[6]; // [rsp+8Ah] [rbp-28Eh] BYREF
  __int64 v108; // [rsp+90h] [rbp-288h]
  char v109; // [rsp+98h] [rbp-280h] BYREF
  __int64 v110; // [rsp+A0h] [rbp-278h]
  int v111; // [rsp+A8h] [rbp-270h] BYREF
  int v112; // [rsp+ACh] [rbp-26Ch] BYREF
  unsigned __int64 v113; // [rsp+B0h] [rbp-268h]
  __int64 v114; // [rsp+C0h] [rbp-258h]
  struct _KTHREAD *v115; // [rsp+C8h] [rbp-250h]
  unsigned int v116; // [rsp+D0h] [rbp-248h]
  __int64 v117; // [rsp+D8h] [rbp-240h] BYREF
  __int128 *v118; // [rsp+E0h] [rbp-238h]
  struct _KTHREAD *v119; // [rsp+E8h] [rbp-230h]
  LONGLONG v120; // [rsp+F0h] [rbp-228h] BYREF
  _QWORD *v121; // [rsp+F8h] [rbp-220h]
  __int64 v122; // [rsp+100h] [rbp-218h]
  __int128 v123; // [rsp+110h] [rbp-208h]
  int v124; // [rsp+120h] [rbp-1F8h]
  int v125; // [rsp+124h] [rbp-1F4h]
  __int64 v126; // [rsp+128h] [rbp-1F0h]
  __int64 v127; // [rsp+130h] [rbp-1E8h]
  __int64 v128; // [rsp+138h] [rbp-1E0h]
  __int128 v129; // [rsp+140h] [rbp-1D8h]
  __int64 v130; // [rsp+150h] [rbp-1C8h]
  __int128 v131; // [rsp+158h] [rbp-1C0h] BYREF
  __int64 v132; // [rsp+168h] [rbp-1B0h]
  int v133; // [rsp+170h] [rbp-1A8h]
  __int128 v134; // [rsp+180h] [rbp-198h]
  __int128 v135; // [rsp+190h] [rbp-188h]
  __int128 v136; // [rsp+1A0h] [rbp-178h]
  __int128 v137; // [rsp+1B0h] [rbp-168h]
  LONGLONG v138; // [rsp+1C0h] [rbp-158h] BYREF
  __int128 v139; // [rsp+1C8h] [rbp-150h] BYREF
  __int64 v140[2]; // [rsp+1D8h] [rbp-140h] BYREF
  __int64 v141; // [rsp+1E8h] [rbp-130h]
  int v142; // [rsp+1F0h] [rbp-128h]
  struct _KTHREAD *CurrentThread; // [rsp+1F8h] [rbp-120h]
  int v144[4]; // [rsp+200h] [rbp-118h] BYREF
  __int128 v145; // [rsp+210h] [rbp-108h]
  __int128 v146; // [rsp+220h] [rbp-F8h]
  __int128 v147; // [rsp+230h] [rbp-E8h]
  __int128 v148; // [rsp+240h] [rbp-D8h]
  __int64 v149; // [rsp+250h] [rbp-C8h]
  __int128 v150; // [rsp+260h] [rbp-B8h] BYREF
  __int128 v151; // [rsp+270h] [rbp-A8h]
  __int128 v152; // [rsp+280h] [rbp-98h]
  __int128 v153; // [rsp+290h] [rbp-88h]
  __int64 v154; // [rsp+2A0h] [rbp-78h]
  __int64 v155[5]; // [rsp+2B0h] [rbp-68h] BYREF

  v110 = a3;
  v113 = a2;
  v15 = a10;
  v128 = a1;
  v120 = a3;
  v126 = a4;
  *(_QWORD *)&v123 = a5;
  v114 = a6;
  v117 = (__int64)a7;
  v130 = a10;
  v119 = a11;
  memset(v155, 0, sizeof(v155));
  v16 = *(_QWORD *)(a3 + 184);
  v108 = v16;
  v127 = v16;
  v122 = 0LL;
  v109 = 1;
  v17 = &v109;
  if ( a12 )
    v17 = a12;
  v107[0] = 0;
  v112 = 0;
  v150 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v153 = 0LL;
  LODWORD(v154) = 0;
  v139 = 0LL;
  v103 = 0;
  *(_OWORD *)v144 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v18 = *(_QWORD *)(a10 + 176);
  v106 = *(_BYTE *)(v18 + 19);
  v118 = (__int128 *)(a4 + 16);
  v19 = *(_DWORD *)(a10 + 156);
  v20 = 0;
  if ( (v19 & 1) != 0 )
    v20 = 0x20000;
  v111 = v20;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v16 + 48) + 32LL) >> *(_BYTE *)(v16 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 664307, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A22F3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA22F3u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 664307LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 == 3 )
  {
    if ( !*a7 && (v19 & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664330LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA2303u);
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(
             a1,
             v18,
             v16,
             (int)a4 + 24,
             (__int64)&v117,
             (__int64)&a8,
             v19,
             (__int64)&v111,
             (__int64)v107);
  if ( (int)result < 0 )
    return result;
  v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
  v101 = v22 != 0 ? 0x10 : 0;
  v105 = *(_BYTE *)(a4 + 81);
  v23 = 0;
  if ( !*v17 )
    v23 = 128;
  v24 = v108;
  Fcb = NtfsCreateFcb(
          a1,
          v108,
          0,
          *(_QWORD *)a4,
          v23 | (v22 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2 | 0x40u) >> 1),
          (__int64)&v112);
  v104 = Fcb;
  if ( !Fcb )
  {
    v27 = -1073741792;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, 0xA2361u);
    v102 = -1073741792;
    v28 = 0LL;
    v29 = v101;
    goto LABEL_234;
  }
  v30 = 32;
  if ( v22 )
    v30 = 48;
  if ( (v112 & 1) != 0 )
  {
    *(_QWORD *)v119 = 0LL;
    *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
    *(_QWORD *)(v15 + 96) = Fcb;
  }
  else
  {
    v122 = Fcb;
  }
  v102 = 0;
  v31 = (int *)(Fcb + 4);
  v115 = (struct _KTHREAD *)(Fcb + 4);
  v32 = *(_DWORD *)(Fcb + 4);
  if ( (v32 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x100) == 0 || (v32 & 0x8000) != 0) )
  {
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 8);
LABEL_29:
    v33 = v108 + 656;
    ExAcquirePushLockSharedEx(v108 + 656, 0LL);
    v34 = v30 | 1;
    goto LABEL_30;
  }
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
    goto LABEL_29;
  ExAcquirePushLockSharedEx(*(_QWORD *)(a3 + 184) + 656LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 28LL));
  ExReleasePushLockEx(*(_QWORD *)(a3 + 184) + 656LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 200));
  if ( *(_QWORD *)(Fcb + 112) )
    *(_DWORD *)(a1 + 4) |= 0x10000u;
  v150 = *v118;
  v151 = v118[1];
  v152 = v118[2];
  v153 = v118[3];
  LODWORD(v154) = *((_DWORD *)v118 + 16);
  v118 = &v150;
  v37 = (_QWORD *)v123;
  if ( *(_QWORD *)v123 )
  {
    CcUnpinData(*(PVOID *)v123);
    *v37 = 0LL;
  }
  v126 = 0LL;
  NtfsReleaseScbWithPaging(a1, a3);
  *(_DWORD *)(v15 + 156) &= ~0x400u;
  v38 = v30 | 4;
  NtfsAcquireFcbWithPaging(a1, v104, 0LL, 0);
  v39 = *v31;
  if ( (*v31 & 0x20000) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v40 = *(_QWORD *)(v104 + 96);
      v41 = *(_QWORD *)(v40 + 248);
      v42 = *(unsigned __int16 *)(v41 + 6);
      if ( v42 > 0x40 || (v42 & 1) != 0 )
      {
        v43 = 0;
        v124 = 0;
        LOWORD(v42) = 0;
      }
      else
      {
        v43 = *(_WORD *)(v41 + 6);
        v124 = v43;
      }
      *(_QWORD *)&v135 = v43;
      *((_QWORD *)&v135 + 1) = v41 + 32;
      v129 = v135;
      CurrentThread = KeGetCurrentThread();
      v44 = (unsigned __int16)v42 >> 1;
      LODWORD(v98) = v44;
      LODWORD(v96) = *(unsigned __int16 *)(v40 + 7936) >> 1;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v44,
        &create_c9166,
        CurrentThread,
        v40,
        v96,
        *(_QWORD *)(v40 + 7944),
        v98,
        v41 + 32,
        v104,
        *(_QWORD *)(v104 + 8),
        v39);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA23DBu);
    v102 = -1073741790;
    v38 = v30 | 4;
  }
  else if ( (v39 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x100) == 0 || (v39 & 0x8000) != 0)
         || v106 == 1
         || v106 == 2 && !*(_WORD *)v117 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
    *(_DWORD *)(v15 + 156) |= 0x400u;
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
  }
  v33 = v108 + 656;
  ExAcquirePushLockSharedEx(v108 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 200));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 28LL));
  v34 = v38 | 1;
  Fcb = v104;
LABEL_30:
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v33, 0LL);
  v29 = v34 & 0xDE;
  v101 = v29;
  v36 = *v31;
  if ( (*v31 & 1) != 0 )
  {
    v27 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xA2416u);
    v102 = -1073741533;
    v36 = *v31;
  }
  else
  {
    v27 = v102;
  }
  if ( (v36 & 0x80u) != 0 )
  {
    v27 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA241Bu);
    goto LABEL_231;
  }
  if ( v27 >= 0 )
  {
    if ( (v29 & 4) == 0 || (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
    {
      v45 = v118;
      v28 = v104;
    }
    else
    {
      v140[0] = 1LL;
      v140[1] = v110;
      v141 = v114;
      v142 = v105;
      v45 = v118;
      v28 = v104;
      if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, v104, *((unsigned __int8 *)v118 + 65), (__int64)v140) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664649LL);
    }
    if ( (v112 & 1) != 0 )
    {
      v27 = NtfsHandlePagingFile(a1, v113, v28);
      v102 = v27;
      if ( v27 < 0 )
        goto LABEL_233;
    }
    v46 = v115;
    if ( (*(_DWORD *)v115 & 0x20100) != 0 && *(_DWORD *)(v28 + 8) != 3 )
    {
      v47 = NtfsEffectiveMode(v113);
      if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v28, *(_QWORD *)(v15 + 176), v47, &v111) )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v48 = *(_QWORD *)(v28 + 96);
          v49 = *(_QWORD *)(v48 + 248);
          v50 = *(unsigned __int16 *)(v49 + 6);
          if ( v50 > 0x40 || (v50 & 1) != 0 )
          {
            v51 = 0;
            LOWORD(v50) = 0;
          }
          else
          {
            v51 = *(unsigned __int16 *)(v49 + 6);
          }
          LODWORD(v113) = v51;
          *(_QWORD *)&v136 = (unsigned __int16)v51;
          *((_QWORD *)&v136 + 1) = v49 + 32;
          v134 = v136;
          v119 = KeGetCurrentThread();
          LODWORD(v100) = *(_DWORD *)v115;
          LODWORD(v98) = (unsigned __int16)v50 >> 1;
          LODWORD(v96) = *(unsigned __int16 *)(v48 + 7936) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            *(unsigned int *)v115,
            &create_c9337,
            v119,
            v48,
            v96,
            *(_QWORD *)(v48 + 7944),
            v98,
            v49 + 32,
            v104,
            *(_QWORD *)(v28 + 8),
            v100,
            *(unsigned __int8 *)(*(_QWORD *)(v15 + 176) + 19LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL));
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_230;
        v52 = 664713;
LABEL_229:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v52);
LABEL_230:
        v27 = -1073741790;
LABEL_231:
        v102 = v27;
        v29 = v101;
        goto LABEL_232;
      }
    }
    if ( (*(_DWORD *)v46 & 8) != 0 )
    {
      v53 = v110;
    }
    else
    {
      v131 = 0LL;
      v132 = 0LL;
      v133 = 0;
      if ( (v29 & 4) != 0 )
      {
        LODWORD(v131) = 1;
        v53 = v110;
        *((_QWORD *)&v131 + 1) = v110;
        v132 = v114;
        LOBYTE(v133) = v105;
      }
      else
      {
        LODWORD(v131) = 8;
        v53 = v110;
        *((_QWORD *)&v131 + 1) = v110;
        v132 = v126;
      }
      LOBYTE(v35) = 1;
      v29 ^= (v29 ^ (8 * NtfsUpdateFcbInfoFromDisk(a1, v35, 0LL, v28, &v131, v155))) & 8;
      v101 = v29;
      *(_QWORD *)(v28 + 152) = *((_QWORD *)v45 + 4);
      if ( (*(_DWORD *)(*(_QWORD *)(v28 + 96) + 4488LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v28);
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
    }
    if ( (v29 & 4) != 0
      && (v112 & 1) != 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v28, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v27 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA24CFu);
      goto LABEL_231;
    }
    v54 = (int *)(v28 + 184);
    v55 = *(_DWORD *)(v28 + 184);
    v125 = v55;
    v56 = v55;
    if ( *(_QWORD *)(v28 + 128) != *((_QWORD *)v45 + 1)
      || *(_QWORD *)(v28 + 136) != *((_QWORD *)v45 + 2)
      || *(_QWORD *)(v28 + 144) != *((_QWORD *)v45 + 3) )
    {
      v29 |= 2u;
      v101 = v29;
      if ( *(_QWORD *)(v28 + 128) != *((_QWORD *)v45 + 1) )
      {
        v56 = v55 | 0x40;
        *v54 = v55 | 0x40;
      }
      if ( *(_QWORD *)(v28 + 136) != *((_QWORD *)v45 + 2) )
      {
        v56 |= 0x10u;
        *v54 = v56;
      }
      if ( *(_QWORD *)(v28 + 144) != *((_QWORD *)v45 + 3) )
      {
        v56 |= 0x80000000;
        *v54 = v56;
      }
    }
    if ( *(_QWORD *)(v28 + 160) != *((_QWORD *)v45 + 5)
      || *(_QWORD *)(v28 + 168) != *((_QWORD *)v45 + 6)
      || *(_QWORD *)(v28 + 176) != *((_QWORD *)v45 + 7) )
    {
      v29 |= 2u;
      v101 = v29;
      v57 = v56;
      if ( *(_QWORD *)(v28 + 160) != *((_QWORD *)v45 + 5) )
      {
        v57 = v56 | 0x40000000;
        *v54 = v56 | 0x40000000;
      }
      v56 = v57;
      if ( *(_QWORD *)(v28 + 168) != *((_QWORD *)v45 + 6) )
      {
        v56 = v57 | 8;
        *v54 = v57 | 8;
      }
      if ( *(_DWORD *)(v28 + 176) != *((_DWORD *)v45 + 14) )
      {
        *v54 = v56 | 4;
        v56 = *v54;
        v45 = v118;
        v28 = v104;
        v55 = v125;
      }
      v58 = *((unsigned __int16 *)v45 + 31);
      if ( v58 <= 4 )
        v58 = 4;
      v59 = v58 + *((unsigned __int16 *)v45 + 30);
      v60 = *(unsigned __int16 *)(v28 + 182);
      if ( v60 <= 4 )
        v60 = 4;
      if ( v60 + *(unsigned __int16 *)(v28 + 180) != v59 )
      {
        v56 |= 0x80u;
        *v54 = v56;
      }
    }
    if ( v56 != v55 )
    {
      v56 |= 0x10000000u;
      *v54 = v56;
    }
    v61 = *(_QWORD *)(v28 + 192);
    v62 = *(_QWORD *)(v28 + 152);
    if ( v62 + NtfsLastAccess < v61 || v61 < v62 )
    {
      *v54 = v56 | 0x20;
      v29 |= 2u;
      v101 = v29;
    }
    if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
    {
      LOWORD(v139) = 2 * *((unsigned __int8 *)v45 + 64);
      *((_QWORD *)&v139 + 1) = (char *)v45 + 66;
      v63 = (const void **)&v139;
    }
    else
    {
      v63 = (const void **)v114;
    }
    Lcb = NtfsCreateLcb(a1, v53, v28, v63, *((_BYTE *)v45 + 65), 0LL);
    v121 = Lcb;
    v65 = (__int64)Lcb;
    v122 = 0LL;
    *(_QWORD *)v119 = Lcb;
    *(_QWORD *)(v15 + 96) = v28;
    v66 = Lcb + 3;
    *(_QWORD *)&v129 = Lcb + 3;
    v67 = Lcb[3];
    if ( v67 )
    {
      FsRtlAcquireHeaderMutex(v67 + 112, v67 + 152);
      ++*(_DWORD *)(v65 + 176);
      FsRtlReleaseHeaderMutex(*v66 + 112LL, *v66 + 152LL);
      *(_QWORD *)(v15 + 120) = v65;
    }
    *(_QWORD *)&v134 = v65 + 4;
    if ( ((*(_DWORD *)(v65 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v65 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v65 + 48) + 4LL) & 0x20) != 0
       || !*(_WORD *)(v28 + 188))
      && !TxfCheckOpenThroughDeletedComponent(a1, v15, v28) )
    {
      v27 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA2574u);
      goto LABEL_231;
    }
    v68 = v110;
    if ( (*(_DWORD *)(a1 + 420) & 0x80008) == 0
      && *(int *)(*(_QWORD *)(v110 + 176) + 176LL) < 0
      && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v28, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v25 = *(_QWORD *)(v28 + 312);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v69 = *(_QWORD *)(v104 + 96);
          v70 = *(_QWORD *)(v69 + 248);
          v71 = *(unsigned __int16 *)(v70 + 6);
          if ( v71 > 0x40 || (v71 & 1) != 0 )
          {
            v72 = 0;
            LODWORD(v110) = 0;
            LOWORD(v71) = 0;
          }
          else
          {
            v72 = *(_WORD *)(v70 + 6);
            LODWORD(v110) = v72;
          }
          *(_QWORD *)&v137 = v72;
          *((_QWORD *)&v137 + 1) = v70 + 32;
          v123 = v137;
          v115 = KeGetCurrentThread();
          LODWORD(v100) = *(_DWORD *)(*(_QWORD *)(v28 + 312) + 132LL);
          LODWORD(v98) = (unsigned __int16)v71 >> 1;
          LODWORD(v97) = *(unsigned __int16 *)(v69 + 7936) >> 1;
          McTemplateU0ppwwpid_EtwWriteTransfer(
            (unsigned int)v100,
            &create_c9615,
            v115,
            v69,
            v97,
            *(_QWORD *)(v69 + 7944),
            v98,
            v70 + 32,
            v104,
            *(_QWORD *)(v104 + 8),
            v100);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_230;
        v52 = 664988;
        goto LABEL_229;
      }
      v28 = v104;
      v65 = (__int64)v121;
      v29 = v101;
    }
    v73 = (_QWORD *)v123;
    if ( *(_QWORD *)v123 )
    {
      CcUnpinData(*(PVOID *)v123);
      *v73 = 0LL;
    }
    v126 = 0LL;
    if ( (v106 == 1 || v106 == 2 && !*(_WORD *)v117)
      && ((*(_DWORD *)v115 & 0x100) == 0
       || (*(_DWORD *)(*(_QWORD *)(v68 + 176) + 4LL) & 0x100) != 0 && (*(_DWORD *)v115 & 0x8000) == 0) )
    {
      NtfsReleaseScbWithPaging(a1, v68);
      *(_DWORD *)(v15 + 156) &= ~0x400u;
    }
    v74 = NtfsOpenAttributeInExistingFile(a1, v117, a8, v111, v15);
    v27 = v74;
    v102 = v74;
    if ( v74 > -1 && (unsigned int)(v74 - 259) > 1 && v74 != 871 )
    {
      v75 = *(_QWORD *)(v15 + 104);
      if ( *(_WORD *)v75 == 1795 && !*(_WORD *)(v75 + 640) )
      {
        if ( *(_WORD *)(v110 + 640) )
          NtfsUpdateNormalizedName(a1, 0);
        else
          NtfsBuildNormalizedNameWithTxfIsolation(
            a1,
            *(_QWORD *)(v75 + 176),
            *(_QWORD *)(v15 + 104),
            0,
            0LL,
            0LL,
            (_OWORD *)(v75 + 640));
      }
      v76 = *(_QWORD *)(v65 + 48);
      if ( (*(_DWORD *)(v76 + 4) & 0x20100) == 0 )
      {
        v77 = *(_DWORD *)(v15 + 156);
        if ( (v77 & 0x300000) == 0 )
        {
          v116 = *(_DWORD *)(v15 + 76);
          if ( v116 )
          {
            if ( (v111 & 0x20000) == 0 )
            {
              v25 = *(unsigned __int8 *)(*(_QWORD *)(v65 + 192) + 65LL);
              LOBYTE(v25) = v25 & 3;
              if ( (_BYTE)v25 != 2 && (v77 & 0x1000) == 0 )
              {
                if ( (*(_BYTE *)v134 & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(a1, *(_QWORD *)(v76 + 96) + 4992LL, *(unsigned int *)(v65 + 184), v65);
                  *(_DWORD *)(v65 + 184) = 0;
                  ClearFlagInterlocked((_DWORD *)v134, 32);
                  v116 = *(_DWORD *)(v15 + 76);
                }
                LODWORD(v114) = *(_DWORD *)(v15 + 72);
                *(_QWORD *)&v123 = v108 + 4992;
                if ( *(_WORD *)(*(_QWORD *)v129 + 640LL) )
                {
                  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
                  *(_QWORD *)&v129 = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    v79 = v114;
                    PoolWithTag[4] = v114;
                    v80 = v116;
                    PoolWithTag[5] = v116;
                    *((_QWORD *)PoolWithTag + 1) = v65;
                    v81 = (_DWORD *)v123;
                    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
                    {
                      McTemplateU0pddpw_EtwWriteTransfer(
                        *(unsigned __int16 *)(v65 + 72) >> 1,
                        v80,
                        v123,
                        v79,
                        v80,
                        v65,
                        *(_WORD *)(v65 + 72) >> 1,
                        *(_QWORD *)(v65 + 80));
                    }
                    *(_QWORD *)&v123 = v81 + 4;
                    ExAcquirePushLockSharedEx(v81 + 4, 0LL);
                    if ( v81[2] == 1 )
                    {
                      ExReleasePushLockEx(v81 + 4, 0LL);
                      ExAcquirePushLockExclusiveEx(v81 + 4, 0LL);
                      if ( v81[2] == 1 )
                        NtfsExpandHashTable(v81);
                    }
                    v82 = (_QWORD *)v129;
                    v83 = *(_DWORD *)(v129 + 16);
                    v84 = v83 & (*v81 - 1);
                    if ( v84 < v81[1] )
                      v84 = v83 & (2 * *v81 - 1);
                    v85 = &v81[2 * (v84 >> 10)];
                    v86 = 16LL * (v84 & 0x3FF);
                    ExAcquirePushLockExclusiveEx(v86 + *((_QWORD *)v85 + 3) + 8LL, 0LL);
                    *v82 = *(_QWORD *)(v86 + *((_QWORD *)v85 + 3));
                    *(_QWORD *)(v86 + *((_QWORD *)v85 + 3)) = v82;
                    ExReleasePushLockEx(v86 + *((_QWORD *)v85 + 3) + 8LL, 0LL);
                    ExReleasePushLockEx(v123, 0LL);
                    *(_DWORD *)(v65 + 184) = v114;
                    v25 = v134;
                    if ( (*(_DWORD *)v134 & 0x20) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v134, 0x20u);
                    v29 = v101;
                    v65 = (__int64)v121;
                    v28 = v104;
                    v27 = v102;
                  }
                }
              }
            }
          }
          NtfsInsertPrefix(v25, v65, v77);
        }
      }
      if ( !v107[0] )
      {
        if ( (*(_DWORD *)(v75 + 192) & 0x20) == 0 )
        {
          if ( (v29 & 8) == 0 || a8 != 128 || *(_WORD *)v117 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v75, 0LL);
          else
            NtfsUpdateScbFromMemory(a1, v75, v155);
        }
        v25 = *(_QWORD *)(v15 + 176);
        if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v25 + 48) + 80LL) |= 0x40u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v75 + 184) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v75 + 192) & 8) != 0 )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
        if ( (*(_DWORD *)(v25 + 16) & 6) != 0 )
        {
          v103 = 1;
          LODWORD(v99) = 0;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v75 + 176),
                                   (PCUNICODE_STRING)(v75 + 256),
                                   0LL,
                                   0,
                                   0LL,
                                   v99,
                                   (__int64)v144)
            && (*(_DWORD *)(v75 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              665198,
              v87,
              *(_QWORD *)(v75 + 176) + 8LL,
              *(_QWORD *)(v75 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A266ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA266Eu);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v75 + 176) + 8, *(_QWORD *)(v75 + 176), 665198LL);
          }
          LOBYTE(v87) = 1;
          NtfsConvertToNonresident(a1, v28, v144[0], v87, v144);
        }
      }
      if ( (*(_DWORD *)v115 & 4) != 0 )
      {
        v88 = *(_QWORD *)(v75 + 24);
        if ( v88 )
        {
          if ( (*(_DWORD *)(v75 + 192) & 8) == 0 )
          {
            v138 = 0LL;
            v120 = 0LL;
            *(_QWORD *)&v129 = v88 >> *(_DWORD *)(*(_QWORD *)(v75 + 184) + 488LL);
            NtfsPreloadAllocationInternal(a1, v75, 0, 0, v129, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v75 + 384, &v120, &v138) || v120 + 1 != (_QWORD)v129 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665239, v89, v28 + 8, v28, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A2697LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA2697u);
              NtfsRaiseStatusInternal(a1, -1073741566, v28 + 8, v104, 665239LL);
            }
            NtfsPrepareForCriticalIo(a1, v113, v75, 0LL, *(_QWORD *)(v108 + 7840), 3);
          }
        }
      }
      v90 = a9;
      *(_OWORD *)(v65 + 152) = *a9;
      *(_QWORD *)(v65 + 168) = *((_QWORD *)v90 + 2);
      if ( *(_QWORD *)(v15 + 136) )
      {
        if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v15 + 104) + 444LL), 0xEu)
          && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v15 + 112)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA26D6u);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 665302LL);
        }
        v92 = v113;
        v91 = v110;
      }
      else
      {
        v91 = v110;
        v92 = v113;
        NtfsEncryptionCreateCallback(
          a1,
          v113,
          *(_QWORD *)(v15 + 104),
          *(_QWORD *)(v15 + 112),
          *(_QWORD *)(v110 + 176),
          v15,
          0);
      }
      if ( (v29 & 2) != 0 || (v93 = *(_QWORD *)(v92 + 56), (v93 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v93 != 1 )
      {
        if ( (*(_DWORD *)v115 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v91 + 176) + 8LL) != 5 )
        {
          if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v91 + 176), 0);
            *(_DWORD *)(v15 + 156) &= ~0x400u;
          }
          NtfsUpdateAllInformation(a1, v15, *(_QWORD *)v119, v91);
        }
      }
    }
    goto LABEL_233;
  }
LABEL_232:
  v28 = v104;
LABEL_233:
  v24 = v108;
LABEL_234:
  if ( v103 )
    NtfsCleanupAttributeContext(v25, v144);
  if ( (v29 & 0x20) != 0 )
  {
    if ( (v29 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v24 + 656, 0LL);
      v101 = v29 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
    v27 = v102;
    v28 = v104;
    v29 = v101;
  }
  if ( (v29 & 1) != 0 )
    ExReleasePushLockEx(v24 + 656, 0LL);
  if ( v27 != 871 && v27 != 259 )
  {
    v94 = *(_QWORD *)(v15 + 120);
    if ( v94 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v94 + 24) + 112LL, *(_QWORD *)(v94 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v15 + 120) = 0LL;
    }
  }
  if ( v27 < 0 )
  {
    if ( v28 )
    {
      v95 = *(_QWORD *)(v15 + 104);
      if ( v95 )
      {
        if ( *(_QWORD *)(v15 + 112) )
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL), v28, v95, v15 + 112);
      }
    }
  }
  if ( v122 && v27 != 259 && v27 != 871 )
    NtfsTeardownStructures(a1, v28, 0LL);
  return (unsigned int)v27;
}
