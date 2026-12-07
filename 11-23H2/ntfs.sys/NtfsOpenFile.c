/*
 * XREFs of NtfsOpenFile
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0pddpw_EtwWriteTransfer
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachRepairInfoPriv
 *     NtfsBackoutFailedOpensPriv
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckValidAttributeAccess
 *     NtfsCheckValidSystemFileAccess
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsEffectiveMode
 *     NtfsEncryptionCreateCallback
 *     NtfsExpandHashTable
 *     NtfsFixupQuota
 *     NtfsHandlePagingFile
 *     NtfsInsertPrefix
 *     NtfsLookupInFileRecord
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsNameIsStillPresent
 *     NtfsOpenAttributeInExistingFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseScbWithPaging
 *     NtfsReleaseSharedResources
 *     NtfsRemoveHashEntry
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     TxfCheckOpenThroughDeletedComponent
 *     TxfIsCurrentHandleInTransaction
 *     TxfLinksVisibleToTransaction
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void **a6,
        _WORD *a7,
        unsigned int a8,
        _OWORD *a9,
        __int64 a10,
        struct _KTHREAD *a11,
        char *a12)
{
  __int64 v15; // r13
  unsigned __int64 v16; // rdx
  __int64 v17; // r12
  char *v18; // r15
  __int64 v19; // r11
  int v20; // r10d
  int v21; // eax
  __int64 result; // rax
  int v23; // edi
  __int64 v24; // r9
  unsigned __int8 v25; // r12
  char v26; // al
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rbx
  signed int v30; // ebx
  unsigned int v31; // r8d
  __int64 v32; // rdi
  char v33; // r14
  char v34; // r14
  int v35; // edx
  __int64 v36; // r15
  BOOL v37; // ecx
  __int64 v38; // rdi
  char v39; // r14
  __int64 *v40; // r14
  _QWORD *v41; // rbx
  char v42; // bl
  int v43; // r10d
  __int64 v44; // r11
  __int64 v45; // rdx
  unsigned int v46; // eax
  unsigned __int16 v47; // cx
  BOOL v48; // eax
  __int128 *v49; // r12
  _DWORD *v50; // rbx
  KPROCESSOR_MODE v51; // al
  __int64 v52; // rbx
  __int64 v53; // rdx
  unsigned int v54; // eax
  unsigned __int16 v55; // cx
  unsigned int v56; // r8d
  int *v57; // r10
  int v58; // r15d
  char *v59; // r9
  __int64 v60; // r11
  int v61; // edx
  int v62; // ecx
  int v63; // r8d
  unsigned int v64; // ecx
  int v65; // r8d
  int v66; // r9d
  unsigned int v67; // ecx
  int v68; // eax
  __int64 v69; // r8
  __int64 v70; // r9
  const void **v71; // r9
  _QWORD *Lcb; // rax
  __int64 v73; // r12
  _QWORD *v74; // r15
  __int64 v75; // rcx
  __int64 *v76; // r15
  __int64 v77; // r11
  __int64 v78; // rdx
  unsigned int v79; // eax
  unsigned __int16 v80; // cx
  _QWORD *v81; // rbx
  int v83; // r9d
  int v84; // eax
  unsigned __int64 v85; // r15
  __int64 v86; // r8
  __int64 v87; // r8
  int v88; // edx
  _DWORD *PoolWithTag; // rax
  int v90; // r8d
  __int64 v91; // rdx
  __int64 v92; // rbx
  _QWORD *v93; // r14
  int v94; // edx
  unsigned int v95; // ecx
  __int64 v96; // rdi
  __int64 v97; // rbx
  __int64 v98; // r9
  __int64 v99; // rdx
  __int64 v100; // r9
  _OWORD *v101; // rax
  __int64 *v102; // r15
  _IRP *v103; // r12
  ULONG_PTR Information; // rax
  __int64 v105; // rcx
  _QWORD *v106; // r9
  void *v107; // [rsp+20h] [rbp-2F8h]
  void *v108; // [rsp+20h] [rbp-2F8h]
  void *v109; // [rsp+30h] [rbp-2E8h]
  __int64 v110; // [rsp+50h] [rbp-2C8h]
  char v111; // [rsp+70h] [rbp-2A8h]
  char v112; // [rsp+70h] [rbp-2A8h]
  char v113; // [rsp+70h] [rbp-2A8h]
  int v114; // [rsp+74h] [rbp-2A4h]
  char v115; // [rsp+78h] [rbp-2A0h]
  __int64 v116; // [rsp+80h] [rbp-298h]
  char v117; // [rsp+88h] [rbp-290h]
  char v118[7]; // [rsp+89h] [rbp-28Fh] BYREF
  __int64 v119; // [rsp+90h] [rbp-288h]
  char v120; // [rsp+98h] [rbp-280h] BYREF
  unsigned __int8 v121; // [rsp+99h] [rbp-27Fh]
  __int64 v122; // [rsp+A0h] [rbp-278h]
  int v123; // [rsp+A8h] [rbp-270h] BYREF
  int v124; // [rsp+ACh] [rbp-26Ch] BYREF
  __int64 *v125; // [rsp+B0h] [rbp-268h]
  _IRP *v126; // [rsp+B8h] [rbp-260h]
  __int128 v127; // [rsp+D0h] [rbp-248h]
  const void **v128; // [rsp+E0h] [rbp-238h]
  int v129; // [rsp+E8h] [rbp-230h]
  __int128 *v130; // [rsp+F0h] [rbp-228h]
  __int64 v131; // [rsp+F8h] [rbp-220h] BYREF
  _QWORD *v132; // [rsp+100h] [rbp-218h]
  __int64 v133; // [rsp+108h] [rbp-210h]
  __int128 v134; // [rsp+110h] [rbp-208h]
  struct _KTHREAD *v135; // [rsp+120h] [rbp-1F8h]
  LONGLONG v136; // [rsp+128h] [rbp-1F0h] BYREF
  int v137; // [rsp+130h] [rbp-1E8h]
  int v138; // [rsp+134h] [rbp-1E4h]
  const void **v139; // [rsp+138h] [rbp-1E0h]
  __int128 v140; // [rsp+140h] [rbp-1D8h]
  __int64 v141; // [rsp+150h] [rbp-1C8h]
  __int64 v142; // [rsp+158h] [rbp-1C0h]
  __int128 v143; // [rsp+160h] [rbp-1B8h]
  __int64 v144; // [rsp+170h] [rbp-1A8h]
  __int128 v145; // [rsp+180h] [rbp-198h]
  __int128 v146; // [rsp+190h] [rbp-188h]
  __int128 v147; // [rsp+1A0h] [rbp-178h] BYREF
  const void **v148; // [rsp+1B0h] [rbp-168h]
  int v149; // [rsp+1B8h] [rbp-160h]
  LONGLONG v150; // [rsp+1C0h] [rbp-158h] BYREF
  __int128 v151; // [rsp+1C8h] [rbp-150h] BYREF
  _QWORD v152[3]; // [rsp+1D8h] [rbp-140h] BYREF
  int v153; // [rsp+1F0h] [rbp-128h]
  struct _KTHREAD *CurrentThread; // [rsp+1F8h] [rbp-120h]
  int v155[4]; // [rsp+200h] [rbp-118h] BYREF
  __int128 v156; // [rsp+210h] [rbp-108h]
  __int128 v157; // [rsp+220h] [rbp-F8h]
  __int128 v158; // [rsp+230h] [rbp-E8h]
  __int128 v159; // [rsp+240h] [rbp-D8h]
  __int64 v160; // [rsp+250h] [rbp-C8h]
  __int128 v161; // [rsp+260h] [rbp-B8h] BYREF
  __int128 v162; // [rsp+270h] [rbp-A8h]
  __int128 v163; // [rsp+280h] [rbp-98h]
  __int128 v164; // [rsp+290h] [rbp-88h]
  __int64 v165; // [rsp+2A0h] [rbp-78h]
  _BYTE v166[32]; // [rsp+2B0h] [rbp-68h] BYREF
  __int64 v167; // [rsp+2D0h] [rbp-48h]

  v122 = a3;
  v126 = a2;
  v142 = a1;
  v136 = a3;
  v139 = (const void **)a4;
  *(_QWORD *)&v134 = a5;
  v128 = a6;
  v131 = (__int64)a7;
  v15 = a10;
  v144 = a10;
  v135 = a11;
  v16 = 0LL;
  memset(v166, 0, sizeof(v166));
  v167 = 0LL;
  v17 = *(_QWORD *)(a3 + 184);
  v119 = v17;
  v141 = v17;
  v133 = 0LL;
  v120 = 1;
  v18 = &v120;
  if ( a12 )
  {
    v18 = a12;
  }
  v118[0] = 0;
  v123 = 0;
  v161 = 0LL;
  v162 = 0LL;
  v163 = 0LL;
  v164 = 0LL;
  LODWORD(v165) = 0;
  v151 = 0LL;
  v115 = 0;
  *(_OWORD *)v155 = 0LL;
  v156 = 0LL;
  v157 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v19 = *(_QWORD *)(a10 + 176);
  v117 = *(_BYTE *)(v19 + 19);
  v130 = (__int128 *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  v21 = 0;
  if ( (v20 & 1) != 0 )
  {
    v21 = 0x20000;
  }
  v124 = v21;
  if ( *(_WORD *)(a4 + 4)
    || (v16 = *(__int64 *)(*(_QWORD *)(v17 + 48) + 32LL) >> *(_BYTE *)(v17 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= v16) )
  {
    NtfsAttachCorruption_IndexEntry(a1, v16, 0x171000A2256LL, (__int64)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A2256LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA2256u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL), *(_QWORD *)(a3 + 176), 664150LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 == 3 )
  {
    if ( !*a7 && (v20 & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 664173LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA2266u);
    }
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(a1, v19, v17, a4 + 24, &v131, (int *)&a8, v20, &v124, v118);
  if ( (int)result < 0 )
  {
    return result;
  }
  v23 = *(_DWORD *)(a4 + 72) & 0x10000000;
  v111 = v23 != 0 ? 0x10 : 0;
  v24 = *(_QWORD *)a4;
  v25 = *(_BYTE *)(a4 + 81);
  v121 = v25;
  v26 = 0;
  if ( !*v18 )
  {
    v26 = 0x80;
  }
  v27 = v119;
  v29 = NtfsCreateFcb(
          (_LIST_ENTRY *)a1,
          v119,
          0LL,
          v24,
          v26 | (unsigned __int8)((v23 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2 | 0x40u) >> 1)),
          &v123);
  v116 = v29;
  *(_QWORD *)&v140 = v29;
  if ( v29 )
  {
    v34 = 32;
    if ( v23 )
    {
      v34 = 48;
    }
    v112 = v34;
    if ( (v123 & 1) != 0 )
    {
      *(_QWORD *)v135 = 0LL;
      *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
      *(_QWORD *)(v15 + 96) = v29;
    }
    else
    {
      v133 = v29;
    }
    v114 = 0;
    *(_QWORD *)&v127 = v29 + 4;
    v35 = *(_DWORD *)(v29 + 4);
    v36 = v122;
    v37 = (v35 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v122 + 176) + 4LL) & 0x100) == 0 || (v35 & 0x8000) != 0);
    v125 = (__int64 *)(v122 + 176);
    if ( v37 )
    {
      NtfsAcquireFcbWithPaging(a1, v29, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v29, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v36 + 184) + 656LL), 0);
      v40 = v125;
      _InterlockedIncrement((volatile signed __int32 *)(*v125 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v36 + 184) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v36 + 200));
      if ( *(_QWORD *)(v29 + 112) )
      {
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      }
      v161 = *v130;
      v162 = v130[1];
      v163 = v130[2];
      v164 = v130[3];
      LODWORD(v165) = *((_DWORD *)v130 + 16);
      v130 = &v161;
      v41 = (_QWORD *)v134;
      if ( *(_QWORD *)v134 )
      {
        CcUnpinData(*(PVOID *)v134);
        *v41 = 0LL;
      }
      v139 = 0LL;
      NtfsReleaseScbWithPaging(a1, v36);
      *(_DWORD *)(v15 + 156) &= ~0x400u;
      v42 = v112 | 4;
      v113 = v112 | 4;
      NtfsAcquireFcbWithPaging(a1, v116, 0LL, 0);
      v43 = *(_DWORD *)v127;
      if ( (*(_DWORD *)v127 & 0x20000) != 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v44 = *(_QWORD *)(v116 + 96);
          v45 = *(_QWORD *)(v44 + 248);
          v46 = *(unsigned __int16 *)(v45 + 6);
          if ( v46 > 0x40 || (v46 & 1) != 0 )
          {
            v47 = 0;
            v137 = 0;
            LOWORD(v46) = 0;
          }
          else
          {
            v47 = *(_WORD *)(v45 + 6);
            v137 = v47;
          }
          *(_QWORD *)&v145 = v47;
          *((_QWORD *)&v145 + 1) = v45 + 32;
          v143 = v145;
          CurrentThread = KeGetCurrentThread();
          LODWORD(v109) = (unsigned __int16)v46 >> 1;
          LODWORD(v107) = *(unsigned __int16 *)(v44 + 7952) >> 1;
          McTemplateU0ppwwpid_EtwWriteTransfer(
            v116,
            &create_c9009,
            CurrentThread,
            v44,
            v107,
            *(_QWORD *)(v44 + 7960),
            v109,
            v45 + 32,
            v116,
            *(_QWORD *)(v116 + 8),
            v43);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA233Eu);
        }
        v114 = -1073741790;
        v42 = v113;
      }
      else
      {
        v48 = (v43 & 0x100) != 0 && ((*(_DWORD *)(*v40 + 4) & 0x100) == 0 || (v43 & 0x8000) != 0);
        if ( v48 || v117 == 1 || v117 == 2 && !*(_WORD *)v131 )
        {
          NtfsAcquireSharedFcb(a1, *v40, v36, 0);
          *(_DWORD *)(v15 + 156) |= 0x400u;
        }
        else
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v36, 0);
        }
      }
      v38 = v119 + 656;
      ExAcquirePushLockSharedEx((PULONG_PTR)(v119 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v36 + 200));
      _InterlockedDecrement((volatile signed __int32 *)(*v40 + 28));
      v39 = v42 | 1;
      v29 = v116;
      v27 = v119;
LABEL_35:
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
      ExReleasePushLockEx(v38, 0LL);
      v33 = v39 & 0xDE;
      v111 = v33;
      v28 = v127;
      if ( (*(_DWORD *)v127 & 1) != 0 )
      {
        v30 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xA2379u);
          v28 = v127;
        }
        v114 = -1073741533;
      }
      else
      {
        v30 = v114;
      }
      if ( (*(_DWORD *)v28 & 0x80u) != 0 )
      {
        v30 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_20;
        }
        v31 = 664446;
        goto LABEL_19;
      }
      if ( v30 < 0 )
      {
        v32 = v116;
        goto LABEL_257;
      }
      if ( (v33 & 4) == 0 || (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
      {
        v49 = v130;
        v32 = v116;
      }
      else
      {
        v152[0] = 1LL;
        v152[1] = v122;
        v152[2] = v128;
        v153 = v25;
        v49 = v130;
        v32 = v116;
        if ( !NtfsNameIsStillPresent(
                (_LIST_ENTRY *)a1,
                v116,
                v128,
                (_DWORD *)(*v125 + 8),
                *((unsigned __int8 *)v130 + 65),
                (unsigned int *)v152) )
        {
          NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 664492LL);
        }
      }
      if ( (v123 & 1) != 0 )
      {
        v30 = NtfsHandlePagingFile(a1, (__int64)v126, v32);
        v114 = v30;
        if ( v30 < 0 )
        {
LABEL_256:
          v27 = v119;
          goto LABEL_257;
        }
      }
      v50 = (_DWORD *)v127;
      if ( (*(_DWORD *)v127 & 0x20100) != 0 && *(_DWORD *)(v32 + 8) != 3 )
      {
        v51 = NtfsEffectiveMode((__int64)v126);
        if ( !NtfsCheckValidSystemFileAccess(v32, *(_QWORD *)(v15 + 176), v51, &v124) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v52 = *(_QWORD *)(v32 + 96);
            v53 = *(_QWORD *)(v52 + 248);
            v54 = *(unsigned __int16 *)(v53 + 6);
            if ( v54 > 0x40 || (v54 & 1) != 0 )
            {
              v55 = 0;
              LODWORD(v125) = 0;
              LOWORD(v54) = 0;
            }
            else
            {
              v55 = *(_WORD *)(v53 + 6);
              LODWORD(v125) = v55;
            }
            *(_QWORD *)&v146 = v55;
            *((_QWORD *)&v146 + 1) = v53 + 32;
            v140 = v146;
            v135 = KeGetCurrentThread();
            LODWORD(v110) = *(_DWORD *)v127;
            LODWORD(v109) = (unsigned __int16)v54 >> 1;
            LODWORD(v107) = *(unsigned __int16 *)(v52 + 7952) >> 1;
            McTemplateU0ppwwpiddd_EtwWriteTransfer(
              *(unsigned int *)v127,
              &create_c9180,
              v135,
              v52,
              v107,
              *(_QWORD *)(v52 + 7960),
              v109,
              v53 + 32,
              v116,
              *(_QWORD *)(v32 + 8),
              v110,
              *(unsigned __int8 *)(*(_QWORD *)(v15 + 176) + 19LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL));
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_95;
          }
          v56 = 664556;
LABEL_94:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v56);
LABEL_95:
          v30 = -1073741790;
LABEL_255:
          v114 = v30;
          v32 = v116;
          v33 = v111;
          goto LABEL_256;
        }
      }
      if ( (*v50 & 8) == 0 )
      {
        v147 = 0LL;
        v148 = 0LL;
        v149 = 0;
        if ( (v33 & 4) != 0 )
        {
          LODWORD(v147) = 1;
          *((_QWORD *)&v147 + 1) = v122;
          v148 = v128;
          LOBYTE(v149) = v121;
        }
        else
        {
          LODWORD(v147) = 8;
          *((_QWORD *)&v147 + 1) = v122;
          v148 = v139;
        }
        v33 ^= (v33 ^ (8 * NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v32, (unsigned int *)&v147, (__int64)v166))) & 8;
        v111 = v33;
        *(_QWORD *)(v32 + 152) = *((_QWORD *)v49 + 4);
        if ( (*(_DWORD *)(*(_QWORD *)(v32 + 96) + 4504LL) & 0x10) != 0 )
        {
          NtfsFixupQuota((_LIST_ENTRY *)a1, v32);
        }
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
        }
      }
      if ( (v33 & 4) != 0
        && (v123 & 1) != 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v32, *(_QWORD *)(v15 + 184), 0LL, 0) )
      {
        v30 = -1073741738;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA2432u);
        }
        goto LABEL_255;
      }
      v57 = (int *)(v32 + 184);
      v58 = *(_DWORD *)(v32 + 184);
      v138 = v58;
      v59 = (char *)v49 + 8;
      v60 = v32 + 128;
      v61 = v58;
      if ( *(_QWORD *)(v32 + 128) != *((_QWORD *)v49 + 1)
        || *(_QWORD *)(v32 + 136) != *((_QWORD *)v49 + 2)
        || *(_QWORD *)(v32 + 144) != *((_QWORD *)v49 + 3) )
      {
        v33 |= 2u;
        v111 = v33;
        if ( *(_QWORD *)v60 != *(_QWORD *)v59 )
        {
          v61 = v58 | 0x40;
          *v57 = v58 | 0x40;
        }
        if ( *(_QWORD *)(v32 + 136) != *((_QWORD *)v49 + 2) )
        {
          v61 |= 0x10u;
          *v57 = v61;
        }
        if ( *(_QWORD *)(v32 + 144) != *((_QWORD *)v49 + 3) )
        {
          v61 |= 0x80000000;
          *v57 = v61;
        }
      }
      if ( *(_QWORD *)(v32 + 160) != *((_QWORD *)v49 + 5)
        || *(_QWORD *)(v32 + 168) != *((_QWORD *)v49 + 6)
        || *(_QWORD *)(v32 + 176) != *((_QWORD *)v49 + 7) )
      {
        v33 |= 2u;
        v111 = v33;
        v62 = v61;
        if ( *(_QWORD *)(v32 + 160) != *((_QWORD *)v49 + 5) )
        {
          v62 = v61 | 0x40000000;
          *v57 = v61 | 0x40000000;
        }
        v61 = v62;
        if ( *(_QWORD *)(v32 + 168) != *((_QWORD *)v49 + 6) )
        {
          v61 = v62 | 8;
          *v57 = v62 | 8;
        }
        if ( *(_DWORD *)(v32 + 176) != *((_DWORD *)v49 + 14) )
        {
          *v57 = v61 | 4;
          v61 = *(_DWORD *)(v140 + 184);
          v49 = v130;
          v32 = v116;
          v58 = v138;
        }
        if ( (*((_DWORD *)v59 + 12) & 0x400) != 0 || (v63 = *((unsigned __int16 *)v59 + 26), !(_WORD)v63) )
        {
          v65 = 0;
        }
        else
        {
          v64 = *((unsigned __int16 *)v59 + 27);
          if ( v64 <= 4 )
          {
            v64 = 4;
          }
          v65 = v64 + v63;
          v61 = *(_DWORD *)(v140 + 184);
        }
        if ( (*(_DWORD *)(v60 + 48) & 0x400) != 0 || (v66 = *(unsigned __int16 *)(v60 + 52), !(_WORD)v66) )
        {
          v68 = 0;
        }
        else
        {
          v67 = *(unsigned __int16 *)(v60 + 54);
          if ( v67 <= 4 )
          {
            v67 = 4;
          }
          v68 = v67 + v66;
        }
        if ( v68 != v65 )
        {
          v61 |= 0x80u;
          *v57 = v61;
        }
      }
      if ( v61 != v58 )
      {
        v61 |= 0x10000000u;
        *v57 = v61;
      }
      v69 = *(_QWORD *)(v32 + 192);
      v70 = *(_QWORD *)(v32 + 152);
      if ( v70 + NtfsLastAccess < v69 || v69 < v70 )
      {
        *v57 = v61 | 0x20;
        v33 |= 2u;
        v111 = v33;
      }
      if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
      {
        LOWORD(v151) = 2 * *((unsigned __int8 *)v49 + 64);
        *((_QWORD *)&v151 + 1) = (char *)v49 + 66;
        v71 = (const void **)&v151;
      }
      else
      {
        v71 = v128;
      }
      Lcb = NtfsCreateLcb((_LIST_ENTRY *)a1, v122, v32, v71, *((_BYTE *)v49 + 65), 0LL);
      v132 = Lcb;
      v73 = (__int64)Lcb;
      v133 = 0LL;
      *(_QWORD *)v135 = Lcb;
      *(_QWORD *)(v15 + 96) = v32;
      v74 = Lcb + 3;
      *(_QWORD *)&v143 = Lcb + 3;
      v75 = Lcb[3];
      if ( v75 )
      {
        FsRtlAcquireHeaderMutex(v75 + 112, v75 + 152);
        ++*(_DWORD *)(v73 + 176);
        FsRtlReleaseHeaderMutex(*v74 + 112LL, *v74 + 152LL);
        *(_QWORD *)(v15 + 120) = v73;
      }
      *(_QWORD *)&v140 = v73 + 4;
      if ( ((*(_DWORD *)(v73 + 4) & 1) != 0
         || (*(_BYTE *)(*(_QWORD *)(v73 + 192) + 65LL) & 3) != 0
         && (*(_DWORD *)(*(_QWORD *)(v73 + 48) + 4LL) & 0x20) != 0
         || !*(_WORD *)(v32 + 188))
        && !TxfCheckOpenThroughDeletedComponent(a1, v15, v32) )
      {
        v30 = -1073741738;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA24D7u);
        }
        goto LABEL_255;
      }
      v76 = v125;
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
        && *(int *)(*v125 + 176) < 0
        && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v32, *(_QWORD *)(v15 + 184), 0LL, 0) )
      {
        v28 = *(_QWORD *)(v32 + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v28 + 132), 4, 4) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v77 = *(_QWORD *)(v116 + 96);
            v78 = *(_QWORD *)(v77 + 248);
            v79 = *(unsigned __int16 *)(v78 + 6);
            if ( v79 > 0x40 || (v79 & 1) != 0 )
            {
              v80 = 0;
              LODWORD(v122) = 0;
              LOWORD(v79) = 0;
            }
            else
            {
              v80 = *(_WORD *)(v78 + 6);
              LODWORD(v122) = v80;
            }
            *(_QWORD *)&v127 = v80;
            *((_QWORD *)&v127 + 1) = v78 + 32;
            v134 = v127;
            v126 = (_IRP *)KeGetCurrentThread();
            LODWORD(v110) = *(_DWORD *)(*(_QWORD *)(v32 + 320) + 132LL);
            LODWORD(v109) = (unsigned __int16)v79 >> 1;
            LODWORD(v108) = *(unsigned __int16 *)(v77 + 7952) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              (unsigned int)v110,
              &create_c9458,
              v126,
              v77,
              v108,
              *(_QWORD *)(v77 + 7960),
              v109,
              v78 + 32,
              v116,
              *(_QWORD *)(v116 + 8),
              v110);
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_95;
          }
          v56 = 664831;
          goto LABEL_94;
        }
        v32 = v116;
        v73 = (__int64)v132;
        v33 = v111;
      }
      v81 = (_QWORD *)v134;
      if ( *(_QWORD *)v134 )
      {
        CcUnpinData(*(PVOID *)v134);
        *v81 = 0LL;
      }
      v139 = 0LL;
      if ( (v117 == 1 || v117 == 2 && !*(_WORD *)v131)
        && ((*(_DWORD *)v127 & 0x100) == 0 || (*(_DWORD *)(*v76 + 4) & 0x100) != 0 && (*(_DWORD *)v127 & 0x8000) == 0) )
      {
        NtfsReleaseScbWithPaging(a1, v122);
        *(_DWORD *)(v15 + 156) &= ~0x400u;
      }
      if ( (*(_DWORD *)(v15 + 156) & 0x40) != 0 )
      {
        v83 = 0;
      }
      else
      {
        v83 = *(unsigned __int16 *)(v15 + 16) - *(unsigned __int16 *)v128;
      }
      v84 = NtfsOpenAttributeInExistingFile(a1, v126, (__int64 **)v73, v83, (UNICODE_STRING *)v131, a8, v124, v15);
      v30 = v84;
      v114 = v84;
      if ( v84 > -1 && (unsigned int)(v84 - 259) > 1 && v84 != 871 )
      {
        v85 = *(_QWORD *)(v15 + 104);
        if ( *(_WORD *)v85 == 1795 && !*(_WORD *)(v85 + 640) )
        {
          v86 = *(_QWORD *)(v15 + 104);
          if ( *(_WORD *)(v122 + 640) )
          {
            NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v122, v86, *(unsigned __int8 **)(v73 + 192), 0);
          }
          else
          {
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v85 + 176), v86, 0, 0LL, 0LL, (_OWORD *)(v85 + 640));
          }
        }
        v87 = *(_QWORD *)(v73 + 48);
        if ( (*(_DWORD *)(v87 + 4) & 0x20100) == 0 )
        {
          v88 = *(_DWORD *)(v15 + 156);
          if ( (v88 & 0x300000) == 0 )
          {
            if ( *(_DWORD *)(v15 + 76) )
            {
              if ( (v124 & 0x20000) == 0 )
              {
                v28 = *(unsigned __int8 *)(*(_QWORD *)(v73 + 192) + 65LL);
                LOBYTE(v28) = v28 & 3;
                if ( (_BYTE)v28 != 2 && (v88 & 0x1000) == 0 )
                {
                  if ( (*(_BYTE *)v140 & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(a1, *(_QWORD *)(v87 + 96) + 5008LL, *(_DWORD *)(v73 + 184), v73);
                    *(_DWORD *)(v73 + 184) = 0;
                    ClearFlagInterlocked((_DWORD *)v140, 32);
                  }
                  v129 = *(_DWORD *)(v15 + 72);
                  LODWORD(v128) = *(_DWORD *)(v15 + 76);
                  *(_QWORD *)&v134 = v119 + 5008;
                  if ( *(_WORD *)(*(_QWORD *)v143 + 640LL) )
                  {
                    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, '0ftN');
                    *(_QWORD *)&v143 = PoolWithTag;
                    if ( PoolWithTag )
                    {
                      v90 = v129;
                      PoolWithTag[4] = v129;
                      v91 = (unsigned int)v128;
                      PoolWithTag[5] = (_DWORD)v128;
                      *((_QWORD *)PoolWithTag + 1) = v73;
                      v92 = v134;
                      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
                      {
                        McTemplateU0pddpw_EtwWriteTransfer(
                          *(unsigned __int16 *)(v73 + 72) >> 1,
                          v91,
                          v134,
                          v90,
                          v91,
                          v73,
                          *(_WORD *)(v73 + 72) >> 1,
                          *(_QWORD *)(v73 + 80));
                      }
                      *(_QWORD *)&v134 = v92 + 16;
                      ExAcquirePushLockSharedEx((PULONG_PTR)(v92 + 16), 0);
                      if ( *(_DWORD *)(v92 + 8) == 1 )
                      {
                        ExReleasePushLockEx(v92 + 16, 0LL);
                        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v92 + 16), 0);
                        if ( *(_DWORD *)(v92 + 8) == 1 )
                        {
                          NtfsExpandHashTable((unsigned int *)v92);
                        }
                      }
                      v93 = (_QWORD *)v143;
                      v94 = *(_DWORD *)(v143 + 16);
                      v95 = v94 & (*(_DWORD *)v92 - 1);
                      if ( v95 < *(_DWORD *)(v92 + 4) )
                      {
                        v95 = v94 & (2 * *(_DWORD *)v92 - 1);
                      }
                      v96 = v92 + 8LL * (v95 >> 10);
                      v97 = 16LL * (v95 & 0x3FF);
                      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v97 + *(_QWORD *)(v96 + 24) + 8LL), 0);
                      *v93 = *(_QWORD *)(v97 + *(_QWORD *)(v96 + 24));
                      *(_QWORD *)(v97 + *(_QWORD *)(v96 + 24)) = v93;
                      ExReleasePushLockEx(v97 + *(_QWORD *)(v96 + 24) + 8LL, 0LL);
                      ExReleasePushLockEx(v134, 0LL);
                      *(_DWORD *)(v73 + 184) = v129;
                      v28 = v140;
                      if ( (*(_DWORD *)v140 & 0x20) == 0 )
                      {
                        _InterlockedOr((volatile signed __int32 *)v140, 0x20u);
                      }
                      v33 = v111;
                      v73 = (__int64)v132;
                      v32 = v116;
                      v30 = v114;
                    }
                  }
                }
              }
            }
            NtfsInsertPrefix(v28, v73, v87);
          }
        }
        if ( !v118[0] )
        {
          if ( (*(_DWORD *)(v85 + 192) & 0x20) == 0 )
          {
            if ( (v33 & 8) == 0 || a8 != 128 || *(_WORD *)v131 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            {
              NtfsUpdateScbFromAttribute(a1, v85, 0LL);
            }
            else
            {
              NtfsUpdateScbFromMemory(a1, v85, (__int64)v166);
            }
          }
          v28 = *(_QWORD *)(v15 + 176);
          if ( (*(_DWORD *)(v28 + 16) & 8) == 0 )
          {
            v28 = *(_QWORD *)(v28 + 48);
            *(_DWORD *)(v28 + 80) |= 0x40u;
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v85 + 184) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v85 + 192) & 8) != 0 )
        {
          v28 = *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
          if ( (*(_DWORD *)(v28 + 16) & 6) != 0 )
          {
            v115 = 1;
            if ( !NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    *(_QWORD *)(v85 + 176),
                    (int *)(*(_QWORD *)(v85 + 176) + 8LL),
                    *(unsigned int *)(v85 + 248),
                    (PCUNICODE_STRING)(v85 + 256),
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v155)
              && (*(_DWORD *)(v85 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0xA9000A25D1LL,
                v98,
                (_DWORD *)(*(_QWORD *)(v85 + 176) + 8LL),
                *(_QWORD *)(v85 + 176),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A25D1LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA25D1u);
              }
              NtfsRaiseStatusInternal(
                a1,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(v85 + 176) + 8LL),
                *(_QWORD *)(v85 + 176),
                665041LL);
            }
            NtfsConvertToNonresident(a1, v32, *(__int64 *)v155, 1, v155);
          }
        }
        if ( (*(_DWORD *)v127 & 4) != 0 )
        {
          v99 = *(_QWORD *)(v85 + 24);
          if ( v99 )
          {
            if ( (*(_DWORD *)(v85 + 192) & 8) == 0 )
            {
              v150 = 0LL;
              v136 = 0LL;
              *(_QWORD *)&v143 = v99 >> *(_DWORD *)(*(_QWORD *)(v85 + 184) + 488LL);
              NtfsPreloadAllocationInternal(a1, v85, 0, 0LL, v143, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry(v85 + 384, &v136, &v150) || v136 + 1 != (_QWORD)v143 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x68000A25FALL, v100, (_DWORD *)(v32 + 8), v32, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A25FALL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA25FAu);
                }
                NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v32 + 8), v116, 665082LL);
              }
              NtfsPrepareForCriticalIo(a1, v126, v85, 0LL, *(_QWORD *)(v119 + 7856), 3);
            }
          }
        }
        v101 = a9;
        *(_OWORD *)(v73 + 152) = *a9;
        *(_QWORD *)(v73 + 168) = *((_QWORD *)v101 + 2);
        if ( *(_QWORD *)(v15 + 136) )
        {
          if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v15 + 104) + 444LL), 0xEu)
            && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v15 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0xA2639u);
            }
            NtfsRaiseStatusInternal(a1, 0xC019003E, 0LL, 0LL, 665145LL);
          }
          v103 = v126;
          v102 = v125;
        }
        else
        {
          v102 = v125;
          v103 = v126;
          NtfsEncryptionCreateCallback(a1, (__int64)v126, *(_QWORD *)(v15 + 104), *(_QWORD *)(v15 + 112), *v125, v15, 0);
        }
        if ( (v33 & 2) != 0
          || (Information = v103->IoStatus.Information, (Information & 0xFFFFFFFFFFFFFFFCuLL) == 0) && Information != 1 )
        {
          if ( (*(_DWORD *)v127 & 0x100) == 0 || *(_DWORD *)(*v102 + 8) != 5 )
          {
            if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
            {
              NtfsReleaseFcbEx(a1, *v102, 0);
              *(_DWORD *)(v15 + 156) &= ~0x400u;
            }
            NtfsUpdateAllInformation(a1, (_QWORD *)v15, *(_QWORD *)v135, v122);
          }
        }
      }
      goto LABEL_256;
    }
    v27 = v119;
    v38 = v119 + 656;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v119 + 656), 0);
    v39 = v34 | 1;
    goto LABEL_35;
  }
  v30 = -1073741792;
  if ( NtfsStatusDebugFlags )
  {
    v31 = 664260;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
  }
LABEL_20:
  v114 = v30;
  v32 = v116;
  v33 = v111;
LABEL_257:
  if ( v115 )
  {
    NtfsCleanupAttributeContext(v28, v155);
  }
  if ( (v33 & 0x20) != 0 )
  {
    if ( (v33 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v27 + 656), 0);
      v111 = v33 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
    v30 = v114;
    v32 = v116;
    v33 = v111;
  }
  if ( (v33 & 1) != 0 )
  {
    ExReleasePushLockEx(v27 + 656, 0LL);
  }
  if ( v30 != 871 && v30 != 259 )
  {
    v105 = *(_QWORD *)(v15 + 120);
    if ( v105 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v105 + 24) + 112LL, *(_QWORD *)(v105 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v15 + 120) = 0LL;
    }
  }
  if ( v30 < 0 )
  {
    if ( v32 )
    {
      v106 = *(_QWORD **)(v15 + 104);
      if ( v106 )
      {
        if ( *(_QWORD *)(v15 + 112) )
        {
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL), v32, v106, (__int64 *)(v15 + 112));
        }
      }
    }
  }
  if ( v133 && v30 != 259 && v30 != 871 )
  {
    NtfsTeardownStructures(a1, v32, 0LL, *(_DWORD *)(a1 + 24) != 0, 0LL);
  }
  return (unsigned int)v30;
}
