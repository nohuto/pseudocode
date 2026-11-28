/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C0129E70
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsBuildZeroMdl @ 0x1C00156B0 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002A5C4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C00378A2 (_local_unwind_0.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0063164 (TxfOverwriteAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C0119BE8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136760 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsAddSparseAllocation @ 0x1C0164314 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175EFC (NtfsPrepareForCriticalIo.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176740 (NtfsTagFileForStorageNotification.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C02052C4 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfSetAttrSize @ 0x1C027BEA8 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r15
  char v11; // di
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  _DWORD *v21; // rcx
  int v22; // r9d
  __int64 v23; // r8
  __int64 v24; // r8
  int *v25; // r8
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edx
  _QWORD *v30; // r10
  int v31; // ecx
  int *v32; // rdi
  char v33; // r9
  __int64 *v34; // r10
  int v35; // edx
  char v36; // al
  __int64 v37; // rcx
  _DWORD *v38; // rdi
  __int64 v39; // rdx
  __int16 v40; // r8
  __int64 v41; // r9
  int v42; // edx
  char v43; // bl
  __int64 v44; // r9
  __int64 v45; // rdi
  _QWORD *v46; // rbx
  int v47; // eax
  _DWORD *v48; // r12
  _QWORD *i; // rbx
  __int64 v50; // rdi
  __int64 v51; // rax
  _DWORD *v52; // r9
  _QWORD *v53; // rdi
  _DWORD *v54; // r12
  int v55; // edx
  int v56; // eax
  _QWORD *PoolWithTag; // r15
  __int64 v58; // rbx
  int v59; // ecx
  BOOL v60; // eax
  __int64 *v61; // r10
  LONGLONG v62; // r9
  int v63; // ecx
  __int64 *v64; // rcx
  int v65; // edx
  signed __int64 v66; // r8
  bool v67; // zf
  signed __int64 v68; // r9
  signed __int64 v69; // rdx
  void *v70; // rcx
  __int64 v71; // r9
  __int64 v72; // rdi
  int v73; // ecx
  __int64 *v74; // rax
  __int64 v75; // rdx
  __int64 v76; // r9
  __int64 v77; // rax
  bool v78; // al
  __int64 *v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  int v82; // ebx
  __int64 v83; // rax
  __int64 v84; // r9
  __int64 v85; // rcx
  __int64 v86; // r9
  __int64 *v87; // r8
  signed __int64 v88; // rdx
  __int64 *v89; // r8
  signed __int64 v90; // rdx
  __int64 *v91; // rcx
  int v92; // edx
  signed __int64 v93; // r9
  signed __int64 v94; // r8
  signed __int64 v95; // rdi
  signed __int64 v96; // rbx
  ULONG v97; // edi
  PMDL v98; // rax
  __int64 v99; // r9
  PMDL v100; // rbx
  PVOID MappedSystemVa; // rcx
  __int64 v102; // r8
  signed __int16 v103; // ax
  signed __int16 v104; // tt
  int v105; // ebx
  _QWORD *v106; // r12
  __int64 v107; // rcx
  _QWORD *v108; // rax
  __int64 v109; // rax
  unsigned int v110; // ecx
  __int64 v111; // rcx
  _QWORD *v112; // rax
  __int64 v114; // [rsp+58h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+78h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+80h] [rbp-1E0h]
  __int64 *v117; // [rsp+88h] [rbp-1D8h]
  __int64 v118; // [rsp+90h] [rbp-1D0h]
  __int64 v119; // [rsp+98h] [rbp-1C8h]
  __int64 v120; // [rsp+A0h] [rbp-1C0h]
  int v121; // [rsp+A8h] [rbp-1B8h]
  int v122; // [rsp+B0h] [rbp-1B0h]
  char v123; // [rsp+B8h] [rbp-1A8h]
  char v124; // [rsp+B9h] [rbp-1A7h]
  char v125; // [rsp+BAh] [rbp-1A6h]
  char v126; // [rsp+BBh] [rbp-1A5h]
  char v127; // [rsp+BCh] [rbp-1A4h]
  __int64 *v128; // [rsp+C0h] [rbp-1A0h]
  char v129; // [rsp+C8h] [rbp-198h]
  char v130; // [rsp+C9h] [rbp-197h]
  char v131; // [rsp+CAh] [rbp-196h]
  signed int v132; // [rsp+CCh] [rbp-194h]
  PVOID Object; // [rsp+D0h] [rbp-190h]
  int v134; // [rsp+D8h] [rbp-188h]
  __int64 v135; // [rsp+E0h] [rbp-180h]
  __int64 v136; // [rsp+E8h] [rbp-178h]
  __int64 *v137; // [rsp+F0h] [rbp-170h]
  __int64 v138; // [rsp+F8h] [rbp-168h]
  __int64 *v139; // [rsp+100h] [rbp-160h]
  __int64 v140; // [rsp+108h] [rbp-158h]
  __int64 v141; // [rsp+110h] [rbp-150h]
  __int64 v142; // [rsp+118h] [rbp-148h]
  __int64 v143; // [rsp+120h] [rbp-140h]
  signed __int64 v144; // [rsp+128h] [rbp-138h] BYREF
  PMDL v145; // [rsp+130h] [rbp-130h]
  __int64 v146; // [rsp+138h] [rbp-128h]
  __int64 v147; // [rsp+140h] [rbp-120h]
  __int64 v148; // [rsp+148h] [rbp-118h]
  __int64 v149; // [rsp+150h] [rbp-110h]
  __int64 v150; // [rsp+158h] [rbp-108h]
  __int64 v151; // [rsp+160h] [rbp-100h]
  PVOID v152; // [rsp+168h] [rbp-F8h]
  __int64 v153; // [rsp+170h] [rbp-F0h]
  __int64 *v154; // [rsp+178h] [rbp-E8h]
  __int64 v155; // [rsp+180h] [rbp-E0h]
  __int64 v156; // [rsp+188h] [rbp-D8h]
  int v157[24]; // [rsp+198h] [rbp-C8h] BYREF
  __int64 v158; // [rsp+1F8h] [rbp-68h]
  __int128 v159; // [rsp+200h] [rbp-60h] BYREF
  __int64 *v160; // [rsp+210h] [rbp-50h]

  v139 = &v114;
  v136 = a3;
  Object = a2;
  v148 = a1;
  v156 = a3;
  v149 = a4;
  v9 = a5;
  v153 = a5;
  v10 = *(_QWORD *)(a4 + 176);
  v11 = 1;
  v129 = 1;
  v130 = 0;
  v123 = 0;
  v127 = 0;
  v126 = 0;
  v143 = 0LL;
  v141 = 0LL;
  v134 = 0;
  v125 = 0;
  v142 = 0LL;
  v138 = 0LL;
  v124 = 0;
  v131 = 0;
  v135 = 0LL;
  v146 = 0LL;
  v12 = *(_QWORD *)(a3 + 184);
  v147 = *(_QWORD *)(v12 - 64);
  if ( v147 == -1 )
  {
    v147 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v12 - 64) = MEMORY[0xFFFFF78000000014];
    v11 = v129;
  }
  v13 = *(_QWORD *)(a3 + 184);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v14 = *(_QWORD *)(a3 + 24);
  v158 = v14;
  v15 = *(__int64 **)v14;
  v128 = v15;
  v16 = *(_QWORD *)(a4 + 32);
  v155 = v16;
  v154 = v15;
  if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v13 + 8) >= 0x20u )
    {
      v143 = *(_QWORD *)(v14 + 8);
      v141 = *(_QWORD *)(v14 + 16);
      v134 = *(_DWORD *)(v14 + 24);
    }
    if ( (v134 & 2) != 0 && (__int64)v15 < v16 )
    {
      local_unwind_0();
      goto LABEL_223;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
LABEL_223:
    local_unwind_0();
    goto LABEL_224;
  }
  NtfsSnapshotScb(a1, a4);
  v17 = *(_QWORD *)(a4 + 24);
  v138 = v17;
  if ( !*(_BYTE *)(*(_QWORD *)(v136 + 184) + 33LL) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    if ( (__int64)v15 > *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3F78u);
      local_unwind_0();
    }
    else if ( !*(_QWORD *)(a1 + 392) )
    {
      goto LABEL_12;
    }
    v79 = *(__int64 **)(a4 + 32);
    if ( v15 != v79 && *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( v15 )
      {
        v132 = TxfSetAttrSize(a1, a4, (_DWORD)Object, 1, (__int64)v15, (__int64)v15 < (__int64)v79);
        if ( v132 )
          local_unwind_0();
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v15 == *(__int64 **)(a4 + 32) )
      {
        v127 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4LL, 0, 0LL, 0LL, 0LL);
      }
    }
LABEL_12:
    v18 = *(__int64 **)(a4 + 32);
    if ( v18 == v15 && !v127 )
    {
      v38 = Object;
LABEL_45:
      v140 = 0LL;
      if ( !a5 || (*(_BYTE *)(a5 + 4) & 0x70) == 0x70 )
      {
        NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
      }
      else
      {
        v140 = MEMORY[0xFFFFF78000000014];
        v39 = *(_QWORD *)(v10 + 104);
        v40 = *(_WORD *)(v39 + 4);
        if ( (v40 & 7) == 0 )
          goto LABEL_48;
        _m_prefetchw((const void *)(v39 + 4));
        v103 = *(_WORD *)(v39 + 4);
        do
        {
          v104 = v103;
          v103 = _InterlockedCompareExchange16((volatile signed __int16 *)(v39 + 4), v103 & 0xFFF8, v103);
        }
        while ( v104 != v103 );
        if ( (v103 & 7) != 0 )
        {
          v41 = v140;
          if ( (v103 & 2) != 0 )
            *(_QWORD *)(v10 + 136) = v140;
          if ( (v103 & 4) != 0 )
            *(_QWORD *)(v10 + 144) = v41;
          if ( (v103 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v103 & 6) != 0 || (*(_BYTE *)(v10 + 4) & 0x10) != 0) )
            *(_QWORD *)(v10 + 192) = v41;
        }
        else
        {
LABEL_48:
          v41 = v140;
        }
        if ( (v40 & 2) == 0 && (*(_BYTE *)(a5 + 4) & 0x10) == 0 )
          *(_QWORD *)(v10 + 136) = v41;
        if ( (v40 & 4) == 0 && (*(_BYTE *)(a5 + 4) & 0x20) == 0 )
          *(_QWORD *)(v10 + 144) = v41;
        v42 = *(_DWORD *)(a5 + 4);
        if ( (v42 & 0x40) == 0
          && (v40 & 1) == 0
          && ((dword_1C00A85C4 & 1) == 0 || (v42 & 0x30) != 0x30 || (v40 & 6) != 0 || (*(_BYTE *)(v10 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(v10 + 192) = v41;
        }
      }
      v38[20] |= 0x1000u;
      v43 = a6;
      NtfsUpdateScbFromFileObject((__int64)v38, a4, a6);
      if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v10, 0LL, v44);
      if ( (v130 || v127) && (*(_DWORD *)(a4 + 192) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a4 + 192), 0xFFFFFFFB);
      if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        v132 = NtfsTagFileForStorageNotification(a1, v136, a4, 1LL, v142);
        if ( v132 < 0 )
        {
          v105 = v132;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v132 < 0xFFFFFFED
            && v132 != -1073741802
            && v132 != -1073741807
            && (unsigned int)(v132 + 2147483643) > 1
            && v132 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v132, 0xF4262u);
          }
          NtfsRaiseStatusInternal(a1, v105, 0, 0, 1000034LL);
        }
        v125 = 0;
      }
      v45 = *(_QWORD *)(a1 + 96);
      if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
      {
        v48 = (_DWORD *)(a1 + 4);
      }
      else
      {
        if ( *(_QWORD *)(a1 + 248) )
          NtfsWriteUsnJournalChanges(a1);
        if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
          NtfsUpdateStandardInformationForExclusiveFcbs(a1);
        NtfsCommitCurrentTransaction(a1);
        while ( 1 )
        {
          v46 = *(_QWORD **)(a1 + 160);
          if ( v46 == (_QWORD *)(a1 + 160) )
            break;
          v106 = v46 - 2;
          NtfsAcquireExclusiveScbEx(a1, v46[2], 4);
          v107 = *(v46 - 2);
          v108 = (_QWORD *)*(v46 - 1);
          if ( *(_QWORD **)(*v106 + 8LL) != v106 || (_QWORD *)*v108 != v106 )
            goto LABEL_375;
          *v108 = v107;
          *(_QWORD *)(v107 + 8) = v108;
          v109 = v106[4];
          v110 = *(_DWORD *)(v109 + 620);
          if ( *(_DWORD *)(v109 + 616) > v110 )
            *(_DWORD *)(v109 + 616) = v110;
          *(_DWORD *)(v106[4] + 620LL) = -1;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v106[4] + 176LL), 0);
          v111 = *v46;
          v112 = (_QWORD *)v46[1];
          if ( *(_QWORD **)(*v46 + 8LL) != v46 || (_QWORD *)*v112 != v46 )
LABEL_375:
            __fastfail(3u);
          *v112 = v111;
          *(_QWORD *)(v111 + 8) = v112;
          if ( *((_DWORD *)v106 + 10) == 32 )
            ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v46 - 2);
          else
            ExFreePoolWithTag(v46 - 2, 0);
        }
        *(_QWORD *)(a1 + 176) = 0LL;
        if ( !*(_DWORD *)(v45 + 4848) )
        {
          v47 = *(_DWORD *)(a1 + 4);
          if ( (v47 & 0x2000) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v47 & 0xFFFFDFFF;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v45 + 40) + 176LL), 0);
          }
        }
        v48 = (_DWORD *)(a1 + 4);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
              i;
              i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
        {
          v50 = i[10];
          if ( v50 )
          {
            i[3] = *(_QWORD *)(v50 + 24);
            v51 = *(_QWORD *)(v50 + 184);
            if ( v50 == *(_QWORD *)(v51 + 48) || v50 == *(_QWORD *)(v51 + 208) )
            {
              FsRtlTruncateLargeMcb((PLARGE_MCB)(v50 + 624), 0LL);
              FsRtlTruncateLargeMcb((PLARGE_MCB)(v50 + 656), 0LL);
            }
            i[4] = *(_QWORD *)(v50 + 32);
            i[5] = *(_QWORD *)(v50 + 40);
            i[6] = *(_QWORD *)(v50 + 448);
            i[7] = *(_QWORD *)(v50 + 456);
            if ( (*(_DWORD *)(*(_QWORD *)(v50 + 176) + 4LL) & 4) != 0 )
            {
              i[8] = 0x7FFFFFFFFFFFFFFFLL;
              i[9] = 0LL;
            }
            *((_DWORD *)i + 22) = *(_DWORD *)(v50 + 192) & 0x208;
          }
        }
        v43 = a6;
        v9 = v153;
      }
      if ( v123 )
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
      if ( v43 )
        NtfsUpdateFileDupInfo(a1, v10, v9);
      v52 = v48;
      v53 = (_QWORD *)(a4 + 184);
      if ( !*(_DWORD *)(a4 + 200) )
      {
        v53 = (_QWORD *)(a4 + 184);
        if ( *(_QWORD *)(a4 + 272) )
        {
          NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
          v124 = 0;
          v52 = v48;
          v53 = (_QWORD *)(a4 + 184);
        }
      }
      v54 = (_DWORD *)(a4 + 192);
      goto LABEL_89;
    }
    v130 = 1;
    if ( (__int64)v15 < (__int64)v18 )
    {
      v132 = NtfsPrepareToShrinkFileSize(a1, (__int64)Object, a4, v15);
      if ( v132 )
      {
        local_unwind_0();
LABEL_194:
        CcUnpinData(v70);
        *(_QWORD *)&v157[10] = 0LL;
LABEL_178:
        if ( *(_QWORD *)&v157[18] )
        {
          CcUnpinData(*(PVOID *)&v157[18]);
          *(_QWORD *)&v157[18] = 0LL;
        }
        v21 = (_DWORD *)(a4 + 192);
        goto LABEL_181;
      }
    }
    v19 = *(_QWORD *)(a4 + 32);
    v117 = 0LL;
    if ( (__int64)v15 <= v19 )
    {
      *(_QWORD *)Priority = v19 - (_QWORD)v15;
      *(_QWORD *)BugCheckOnFailure = v15;
      v20 = 4LL;
    }
    else
    {
      *(_QWORD *)Priority = (char *)v15 - v19;
      *(_QWORD *)BugCheckOnFailure = v19;
      v20 = 2LL;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, a4, v20, 0, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v117);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
    {
      v77 = *((_QWORD *)Object + 5);
      v78 = v77 && *(_QWORD *)(v77 + 8);
      v123 = v78;
      if ( !v78 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(v136 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
        v123 = 1;
        v124 = 1;
      }
    }
    v21 = (_DWORD *)(a4 + 192);
    if ( (*(_DWORD *)(a4 + 192) & 8) == 0 )
    {
LABEL_181:
      if ( !v11 )
      {
        v38 = Object;
LABEL_44:
        v38[20] |= 0x2000u;
        goto LABEL_45;
      }
      v61 = (__int64 *)(a4 + 24);
      v71 = *(_QWORD *)(a4 + 24);
      if ( (__int64)v15 <= v71 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
        {
          v132 = NtfsTagFileForStorageNotification(a1, v136, a4, 2LL, v138);
          if ( v132 < 0 )
          {
            v82 = v132;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v132 < 0xFFFFFFED
              && v132 != -1073741802
              && v132 != -1073741807
              && (unsigned int)(v132 + 2147483643) > 1
              && v132 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v132, 0xF4116u);
            }
            NtfsRaiseStatusInternal(a1, v82, 0, 0, 999702LL);
          }
          v125 = 1;
          v61 = (__int64 *)(a4 + 24);
        }
        v13 = a4 + 444;
        if ( *(__int16 *)(a4 + 444) < 0 && (__int64)v15 < *(_QWORD *)(a4 + 32) )
        {
          v83 = *(unsigned int *)(a4 + 436);
          v84 = (__int64)v15 + v83 - 1;
          if ( v84 < *v61 )
          {
            NtfsDeleteAllocation(
              a1,
              (_FILE_OBJECT *)Object,
              (struct _CC_FILE_SIZES *)a4,
              (__int64)(-(int)v83 & (unsigned __int64)v84) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
              (*v61 >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL)) - 1,
              1u,
              1);
            v61 = (__int64 *)(a4 + 24);
          }
        }
        v32 = (int *)(a4 + 192);
        if ( (*(_DWORD *)(a4 + 192) & 0x20000) != 0 && (__int64)v15 < *(_QWORD *)(a4 + 32) )
        {
          v85 = *(_QWORD *)(a4 + 184);
          v86 = *(int *)(v85 + 484) & ((unsigned __int64)v15 + *(unsigned int *)(v85 + 480));
          if ( v86 < *v61 )
            NtfsDeleteAllocation(
              a1,
              (_FILE_OBJECT *)Object,
              (struct _CC_FILE_SIZES *)a4,
              v86 >> *(_BYTE *)(v85 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              1);
        }
        SetFlagInterlocked((unsigned int *)(a4 + 192), 1u);
        v35 = *(_DWORD *)(v10 + 4);
        if ( (v35 & 4) != 0 )
          v142 = *v34;
LABEL_35:
        v137 = *(__int64 **)(a4 + 40);
        v151 = *(_QWORD *)(a4 + 448);
        v36 = v126;
        if ( (__int64)v15 < (__int64)v137 )
          v36 = v33;
        v126 = v36;
        if ( (v35 & 4) == 0 )
        {
LABEL_38:
          if ( (__int64)v15 >= (__int64)v137 )
          {
LABEL_39:
            if ( *(_BYTE *)v13 && (__int64)v15 < *(_QWORD *)(a4 + 448) )
              *(_QWORD *)(a4 + 448) = v15;
            if ( (*v32 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= (__int64)v15 )
              goto LABEL_41;
            v91 = *(__int64 **)(a4 + 448);
            if ( (__int64)v15 < (__int64)v91 )
              v91 = v15;
            if ( (__int64)v91 <= *(_QWORD *)(a4 + 40) )
              goto LABEL_41;
            if ( (*v32 & 0x200) != 0 )
              v15 = v128;
            v92 = *v32;
            if ( (*v32 & 0x20000) != 0 )
            {
              v93 = *(_QWORD *)(a4 + 448);
              if ( v93 < (__int64)v91 )
              {
                if ( (v92 & 0x200) == 0 )
                  goto LABEL_318;
                goto LABEL_317;
              }
              if ( *(_QWORD *)(a4 + 40) > (__int64)v91 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                {
                  if ( v91 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
                  {
                    v94 = ((unsigned __int64)v91 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v94 < v93 )
                    {
                      if ( (v92 & 0x200) != 0 )
                        v15 = v128;
                      *(_QWORD *)(a4 + 448) = v94;
                    }
                    goto LABEL_319;
                  }
                  if ( (v92 & 0x200) == 0 || v93 == 0x7FFFFFFFFFFFFFFFLL )
                    goto LABEL_318;
                }
                else if ( (v92 & 0x200) == 0 || (__int64 *)v93 == v91 )
                {
                  goto LABEL_318;
                }
LABEL_317:
                v15 = v128;
LABEL_318:
                *(_QWORD *)(a4 + 448) = v91;
              }
            }
LABEL_319:
            *(_QWORD *)(a4 + 40) = v91;
LABEL_41:
            *(_QWORD *)(a4 + 32) = v15;
            v37 = (unsigned int)*v32;
            if ( (v37 & 0x20000) != 0
              && v123
              && v126
              && v151 > (__int64)v15
              && (v144 = 0LL,
                  v95 = *(int *)(*(_QWORD *)(a4 + 184) + 484LL) & ((unsigned __int64)v15
                                                                 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)),
                  v96 = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL,
                  v145 = 0LL,
                  v96 < v95) )
            {
              *(_QWORD *)(a4 + 448) = v95;
              v144 = v96;
              v97 = v95 - v96;
              v98 = NtfsBuildZeroMdl(v37, v97);
              v100 = v98;
              v145 = v98;
              if ( !v98 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF41E3u);
                NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999907LL);
              }
              if ( v98->ByteCount < v97 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF41EFu);
                NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999919LL);
              }
              if ( (v98->MdlFlags & 5) != 0 )
                MappedSystemVa = v98->MappedSystemVa;
              else
                MappedSystemVa = MmMapLockedPagesSpecifyCache(v98, 0, MmCached, 0LL, 0, 0x40000010u);
              v152 = MappedSystemVa;
              if ( !MappedSystemVa )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF41F6u);
                NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999926LL);
              }
              *(_QWORD *)Priority = *(_QWORD *)(v136 + 152);
              LOBYTE(v99) = 1;
              v102 = v97;
              v38 = Object;
              if ( !(unsigned __int8)CcCopyWriteEx(Object, &v144, v102, v99, MappedSystemVa, *(_QWORD *)Priority) )
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999938LL);
              if ( (v100->MdlFlags & 5) == 1 )
                MmUnmapLockedPages(v100->MappedSystemVa, v100);
              IoFreeMdl(v100);
            }
            else
            {
              v38 = Object;
            }
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v10 + 4) & 4) != 0, 1, 1);
            goto LABEL_44;
          }
          v137 = v15;
          if ( (*v32 & 0x200) != 0 )
            v15 = v128;
          v59 = *v32;
          if ( (*v32 & 0x20000) == 0 )
          {
LABEL_99:
            *(_QWORD *)(a4 + 40) = v15;
            goto LABEL_39;
          }
          v89 = *(__int64 **)(a4 + 448);
          if ( (__int64)v89 >= (__int64)v15 )
          {
            if ( *(_QWORD *)(a4 + 40) <= (__int64)v15 )
              goto LABEL_99;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v15 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
              {
                v90 = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v90 < (__int64)v89 )
                {
                  if ( (v59 & 0x200) != 0 )
                    v15 = v128;
                  *(_QWORD *)(a4 + 448) = v90;
                }
                goto LABEL_99;
              }
              if ( (v59 & 0x200) == 0 || v89 == (__int64 *)0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_294;
            }
            else if ( (v59 & 0x200) == 0 || v89 == v15 )
            {
              goto LABEL_294;
            }
          }
          else if ( (v59 & 0x200) == 0 )
          {
            goto LABEL_294;
          }
          v15 = v128;
LABEL_294:
          *(_QWORD *)(a4 + 448) = v15;
          goto LABEL_99;
        }
        v62 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 184) + 488LL);
        v137 = v15;
        if ( (*v32 & 0x200) != 0 )
          v15 = v128;
        v63 = *v32;
        if ( (*v32 & 0x20000) == 0 )
        {
LABEL_115:
          *(_QWORD *)(a4 + 40) = v15;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v62, 0LL);
          NtfsPrepareForCriticalIo(a1, v136, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL), 3);
          goto LABEL_38;
        }
        v87 = *(__int64 **)(a4 + 448);
        if ( (__int64)v87 >= (__int64)v15 )
        {
          if ( *(_QWORD *)(a4 + 40) <= (__int64)v15 )
            goto LABEL_115;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
          {
            if ( v15 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
            {
              v88 = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v88 < (__int64)v87 )
              {
                if ( (v63 & 0x200) != 0 )
                  v15 = v128;
                *(_QWORD *)(a4 + 448) = v88;
              }
              goto LABEL_115;
            }
            if ( (v63 & 0x200) == 0 || v87 == (__int64 *)0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_277;
          }
          else if ( (v63 & 0x200) == 0 || v87 == v15 )
          {
            goto LABEL_277;
          }
        }
        else if ( (v63 & 0x200) == 0 )
        {
          goto LABEL_277;
        }
        v15 = v128;
LABEL_277:
        *(_QWORD *)(a4 + 448) = v15;
        goto LABEL_115;
      }
      v13 = a4 + 444;
      if ( *(__int16 *)(a4 + 444) >= 0 )
      {
        v72 = (__int64)v15;
        v150 = (__int64)v15;
        if ( (*v21 & 0x80000) == 0 )
        {
          v73 = *(_DWORD *)(a4 + 436);
          if ( v73 )
          {
            v72 = -v73 & ((unsigned __int64)v15 + v73 - 1);
            v150 = v72;
          }
        }
        NtfsAddAllocation(
          a1,
          (_FILE_OBJECT *)Object,
          a4,
          (*(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) + v71) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
          (v72 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) - v71) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
          0,
          0LL);
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0 && (v134 & 1) != 0 && v72 < v141 )
        {
          v80 = (__int64)v15 - v143;
          v146 = (__int64)v15 - v143;
          if ( (__int64)v15 - v143 < 0x40000000 )
          {
            if ( v80 < 0x20000000 )
            {
              v135 = (__int64)v15 - v143;
            }
            else
            {
              v80 = 3 * v80 / 4;
              v135 = v80;
            }
          }
          else
          {
            v80 /= 2LL;
            v135 = v80;
          }
          if ( v80 )
          {
            v81 = (__int64)v15 + v80;
            v135 = v81;
            if ( v81 > v141 )
              v81 = v141;
            v135 = v81;
            v131 = 1;
          }
        }
        goto LABEL_188;
      }
LABEL_224:
      NtfsAddSparseAllocation(a1, (__int64)v15 - v71);
LABEL_188:
      v35 = *(_DWORD *)(v10 + 4);
      if ( (v35 & 4) != 0 )
        v142 = *(_QWORD *)(a4 + 24) - v138;
      v32 = (int *)(a4 + 192);
      v33 = 1;
      goto LABEL_35;
    }
    memset(v157, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 176),
            (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(_DWORD *)(a4 + 248),
            (PCUNICODE_STRING)(a4 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v157)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 999474, v22, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4032LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4032u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 999474LL);
    }
    v23 = *(_QWORD *)(a4 + 32);
    if ( (__int64)((((unsigned __int64)v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                 + *(unsigned int *)(*(_QWORD *)&v157[2] + 24LL)
                 - v23) >= *(unsigned int *)(*(_QWORD *)(a4 + 184) + 360LL) )
    {
      NtfsConvertToNonresident(a1, v10, *(__int64 *)v157, 1, v157);
LABEL_175:
      if ( *(_QWORD *)&v157[4] )
      {
        CcUnpinData(*(PVOID *)&v157[4]);
        *(_QWORD *)&v157[4] = 0LL;
      }
      v70 = *(void **)&v157[10];
      if ( !*(_QWORD *)&v157[10] )
        goto LABEL_178;
      goto LABEL_194;
    }
    if ( (unsigned int)v15 <= (unsigned int)v23 )
      v24 = (unsigned int)v15;
    else
      v24 = *(unsigned int *)(a4 + 40);
    LOBYTE(v119) = 0;
    LOBYTE(v118) = v123 == 0;
    LOBYTE(v117) = 0;
    LOBYTE(Priority[0]) = 1;
    NtfsChangeAttributeValue(a1, v10, v24, 0LL, (_DWORD)v15 - v24, Priority[0], (_DWORD)v117, v118, v119, v157);
    v25 = (int *)(a4 + 192);
    v26 = *(_DWORD *)(a4 + 192);
    if ( (v26 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= (__int64)v15 )
      goto LABEL_23;
    v64 = *(__int64 **)(a4 + 448);
    if ( (__int64)v15 < (__int64)v64 )
      v64 = v15;
    if ( (__int64)v64 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_23:
      *(_QWORD *)(a4 + 32) = v15;
      v27 = *v25;
      if ( (*v25 & 8) == 0 )
      {
LABEL_29:
        v11 = 0;
        v129 = 0;
        goto LABEL_175;
      }
      v28 = ((_DWORD)v15 + 7) & 0xFFFFFFF8;
      LOWORD(v29) = *v25;
      v30 = (_QWORD *)(a4 + 24);
      if ( (v27 & 0x20000) != 0 && *v30 > v28 && *(_QWORD *)(a4 + 448) > v28 )
      {
        if ( (v27 & 0x200) != 0 )
        {
          v29 = *v25;
          v15 = v128;
        }
        *(_QWORD *)(a4 + 448) = v28;
      }
      *v30 = v28;
      if ( (v29 & 0x200) != 0 )
        v15 = v128;
      v31 = *v25;
      if ( (*v25 & 0x20000) == 0 )
      {
LABEL_28:
        *(_QWORD *)(a4 + 40) = v15;
        *(_QWORD *)(a4 + 456) = *v30;
        goto LABEL_29;
      }
      v69 = *(_QWORD *)(a4 + 448);
      if ( v69 >= (__int64)v15 )
      {
        if ( *(_QWORD *)(a4 + 40) <= (__int64)v15 )
          goto LABEL_28;
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
        {
          if ( v15 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)(((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v69 )
            {
              if ( (v31 & 0x200) != 0 )
                v15 = v128;
              *(_QWORD *)(a4 + 448) = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_28;
          }
          if ( (v31 & 0x200) == 0 || v69 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_174;
        }
        else if ( (v31 & 0x200) == 0 || (__int64 *)v69 == v15 )
        {
          goto LABEL_174;
        }
      }
      else if ( (v31 & 0x200) == 0 )
      {
        goto LABEL_174;
      }
      v15 = v128;
LABEL_174:
      *(_QWORD *)(a4 + 448) = v15;
      goto LABEL_28;
    }
    if ( (v26 & 0x200) != 0 )
      v15 = v128;
    v65 = *v25;
    if ( (*v25 & 0x20000) == 0 )
    {
LABEL_137:
      *(_QWORD *)(a4 + 40) = v64;
      goto LABEL_23;
    }
    v66 = *(_QWORD *)(a4 + 448);
    if ( v66 >= (__int64)v64 )
    {
      if ( *(_QWORD *)(a4 + 40) <= (__int64)v64 )
      {
        v25 = (int *)(a4 + 192);
        goto LABEL_137;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
      {
        if ( v64 == (__int64 *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v65 & 0x200) != 0 && v66 != 0x7FFFFFFFFFFFFFFFLL )
            v15 = v128;
          *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v68 = ((unsigned __int64)v64 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v68 < v66 )
          {
            if ( (v65 & 0x200) != 0 )
              v15 = v128;
            *(_QWORD *)(a4 + 448) = v68;
          }
        }
        goto LABEL_136;
      }
      if ( (v65 & 0x200) == 0 )
      {
LABEL_135:
        *(_QWORD *)(a4 + 448) = v64;
LABEL_136:
        v25 = (int *)(a4 + 192);
        goto LABEL_137;
      }
      v67 = v66 == (_QWORD)v64;
    }
    else
    {
      v67 = (v65 & 0x200) == 0;
    }
    if ( !v67 )
      v15 = v128;
    goto LABEL_135;
  }
  v54 = (_DWORD *)(a4 + 192);
  if ( (*(_DWORD *)(a4 + 192) & 8) == 0 )
  {
    v159 = 0LL;
    v160 = 0LL;
    v137 = v15;
    v74 = *(__int64 **)(a4 + 32);
    v128 = v74;
    v75 = *(_QWORD *)(a4 + 40);
    if ( v75 < (__int64)v74 && (__int64)v15 > v75 )
    {
      v15 = *(__int64 **)(a4 + 40);
      v137 = v15;
    }
    *(_QWORD *)&v159 = v17;
    *((_QWORD *)&v159 + 1) = v74;
    v160 = v15;
    NtfsWriteFileSizes(a1, a4, &v159, 1, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v10, 0LL, v76);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 200) )
      NtfsUpdateFileDupInfo(a1, v10, a5);
  }
  ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
  v52 = (_DWORD *)(a1 + 4);
  v53 = (_QWORD *)(a4 + 184);
LABEL_89:
  v55 = 2;
  v56 = *(_DWORD *)(v10 + 4);
  PoolWithTag = 0LL;
  if ( (v56 & 4) != 0 )
  {
    v60 = (*v52 & 0x10000000) != 0;
    if ( (*v52 & 0x40000000) == 0 )
      v55 = 0;
    v122 = v55 | v60;
    v121 = v134;
    v120 = v141;
    v119 = v143;
    v118 = *(_QWORD *)(a4 + 32);
    v117 = v154;
    *(_QWORD *)Priority = v155;
    v58 = v135;
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 184),
      v147,
      MEMORY[0xFFFFF78000000014],
      v146,
      v135,
      v155,
      (__int64)v154,
      v118,
      v143,
      v141,
      v134,
      v55 | v60);
  }
  else
  {
    v58 = v135;
  }
  if ( v131 )
  {
    if ( v58 > (__int64)v128 )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
    if ( PoolWithTag )
    {
      ObfReferenceObject(Object);
      *PoolWithTag = Object;
      PoolWithTag[1] = v58;
      NtfsPostSpecial(0, *v53, (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
    }
  }
  if ( v125 )
    NtfsTagFileForStorageNotification(a1, v136, a4, 1LL, v138);
  if ( !v124 || (*v54 & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
