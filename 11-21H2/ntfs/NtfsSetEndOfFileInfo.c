/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C0137CE0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsBuildZeroMdl @ 0x1C001CBE4 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002AF54 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01353CC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01674C8 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0167894 (NtfsPrepareForCriticalIo.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01FBB40 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfSetAttrSize @ 0x1C026E500 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r15
  char v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  __int64 v21; // rdx
  int v22; // r9d
  __int64 v23; // r8
  unsigned int v24; // r8d
  int *v25; // rax
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edx
  __int64 v30; // r12
  int v31; // ecx
  int v32; // edx
  unsigned int *v33; // r12
  char v34; // al
  int v35; // ecx
  __int64 v36; // rcx
  int v37; // r9d
  _DWORD *v38; // r11
  __int64 v39; // rdx
  __int16 v40; // r8
  __int64 v41; // r9
  int v42; // eax
  char v43; // di
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rsi
  __int64 v47; // rdx
  _QWORD *v48; // rdi
  int v49; // eax
  _QWORD *i; // rdi
  int v51; // r9d
  _QWORD *PoolWithTag; // rsi
  __int64 v53; // rdi
  PVOID v54; // r15
  __int64 v55; // rsi
  __int64 v56; // rax
  int v57; // ecx
  int v58; // ecx
  BOOL v59; // eax
  __int64 v60; // r9
  int v61; // ecx
  __int64 v62; // rdx
  signed __int64 v63; // r8
  signed __int64 v64; // r9
  signed __int64 v65; // r8
  signed __int64 v66; // rcx
  void *v67; // rcx
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rax
  bool v72; // al
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  int v76; // ebx
  __int64 v77; // rax
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r9
  signed __int64 v82; // r8
  signed __int64 v83; // rdx
  signed __int64 v84; // r8
  signed __int64 v85; // rdx
  __int64 v86; // rdx
  signed __int64 v87; // r9
  signed __int64 v88; // r8
  signed __int64 v89; // r12
  signed __int64 v90; // rdi
  ULONG v91; // r12d
  PMDL v92; // rax
  __int64 v93; // r9
  PMDL v94; // rdi
  PVOID MappedSystemVa; // rcx
  signed __int16 v96; // ax
  signed __int16 v97; // tt
  int v98; // ebx
  _QWORD *v99; // r12
  __int64 v100; // rcx
  _QWORD *v101; // rax
  __int64 v102; // rax
  unsigned int v103; // ecx
  __int64 v104; // rcx
  _QWORD *v105; // rax
  __int64 v107; // [rsp+58h] [rbp-1F8h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+78h] [rbp-1D8h]
  ULONG Priority[2]; // [rsp+80h] [rbp-1D0h]
  __int64 v110; // [rsp+88h] [rbp-1C8h]
  __int64 v111; // [rsp+90h] [rbp-1C0h]
  size_t v112; // [rsp+98h] [rbp-1B8h]
  __int64 v113; // [rsp+A0h] [rbp-1B0h]
  int v114; // [rsp+A8h] [rbp-1A8h]
  int v115; // [rsp+B0h] [rbp-1A0h]
  char v116; // [rsp+B8h] [rbp-198h]
  char v117; // [rsp+B9h] [rbp-197h]
  char v118; // [rsp+BAh] [rbp-196h]
  char v119; // [rsp+BBh] [rbp-195h]
  char v120; // [rsp+BCh] [rbp-194h]
  __int64 v121; // [rsp+C0h] [rbp-190h]
  char v122; // [rsp+C8h] [rbp-188h]
  char v123; // [rsp+C9h] [rbp-187h]
  char v124; // [rsp+CAh] [rbp-186h]
  signed int v125; // [rsp+CCh] [rbp-184h]
  PVOID Object; // [rsp+D0h] [rbp-180h]
  int v127; // [rsp+D8h] [rbp-178h]
  size_t v128; // [rsp+E0h] [rbp-170h]
  __int64 v129; // [rsp+E8h] [rbp-168h]
  __int64 v130; // [rsp+F0h] [rbp-160h]
  __int64 v131; // [rsp+F8h] [rbp-158h]
  __int64 v132; // [rsp+100h] [rbp-150h]
  __int64 *v133; // [rsp+108h] [rbp-148h]
  __int64 v134; // [rsp+110h] [rbp-140h]
  __int64 v135; // [rsp+118h] [rbp-138h]
  __int64 v136; // [rsp+120h] [rbp-130h]
  size_t v137; // [rsp+128h] [rbp-128h]
  __int64 v138; // [rsp+130h] [rbp-120h] BYREF
  __int64 v139; // [rsp+138h] [rbp-118h]
  __int64 v140; // [rsp+140h] [rbp-110h]
  __int64 v141; // [rsp+148h] [rbp-108h]
  __int64 v142; // [rsp+150h] [rbp-100h]
  __int64 v143; // [rsp+158h] [rbp-F8h]
  __int64 v144; // [rsp+160h] [rbp-F0h]
  __int64 v145; // [rsp+168h] [rbp-E8h]
  PVOID v146; // [rsp+170h] [rbp-E0h]
  __int64 v147; // [rsp+178h] [rbp-D8h]
  __int64 v148; // [rsp+180h] [rbp-D0h]
  int v149[24]; // [rsp+188h] [rbp-C8h] BYREF
  __int64 v150; // [rsp+1E8h] [rbp-68h]
  __int128 v151; // [rsp+1F0h] [rbp-60h] BYREF
  __int64 v152; // [rsp+200h] [rbp-50h]

  v133 = &v107;
  v129 = a3;
  Object = a2;
  v142 = a1;
  v148 = a3;
  v143 = a4;
  v9 = *(_QWORD *)(a4 + 176);
  v10 = 1;
  v122 = 1;
  v123 = 0;
  v116 = 0;
  v120 = 0;
  v119 = 0;
  v137 = 0LL;
  v135 = 0LL;
  v127 = 0;
  v118 = 0;
  v136 = 0LL;
  v132 = 0LL;
  v117 = 0;
  v124 = 0;
  v128 = 0LL;
  v140 = 0LL;
  v11 = *(_QWORD *)(a3 + 184);
  v141 = *(_QWORD *)(v11 - 64);
  if ( v141 == -1 )
  {
    v141 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v11 - 64) = MEMORY[0xFFFFF78000000014];
    v11 = *(_QWORD *)(a3 + 184);
    v10 = v122;
  }
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v12 = *(_QWORD *)(a3 + 24);
  v150 = v12;
  v13 = *(_QWORD *)v12;
  v121 = v13;
  v14 = *(_QWORD *)(a4 + 32);
  v147 = v14;
  v131 = v13;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v11 + 8) >= 0x20u )
    {
      v137 = *(_QWORD *)(v12 + 8);
      v135 = *(_QWORD *)(v12 + 16);
      v127 = *(_DWORD *)(v12 + 24);
    }
    if ( (v127 & 2) != 0 && v13 < v14 )
    {
      local_unwind_0();
      goto LABEL_216;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
LABEL_216:
    local_unwind_0();
    goto LABEL_217;
  }
  NtfsSnapshotScb(a1, a4);
  v16 = *(_QWORD *)(a4 + 24);
  v132 = v16;
  if ( !*(_BYTE *)(*(_QWORD *)(v129 + 184) + 33LL) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 280) = *(_DWORD *)(a5 + 100);
    v17 = v13;
    if ( v13 > *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7840LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3F85u);
      local_unwind_0();
    }
    else if ( !*(_QWORD *)(a1 + 384) )
    {
      goto LABEL_12;
    }
    v73 = *(_QWORD *)(a4 + 32);
    if ( v17 != v73 && *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( v17 )
      {
        v11 = 0LL;
        v125 = TxfSetAttrSize(a1, v13, v17 < v73);
        if ( v125 )
          local_unwind_0();
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
        v11 = 0LL;
      }
      v17 = v13;
      if ( v13 == *(_QWORD *)(a4 + 32) )
      {
        v120 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
        v17 = v13;
      }
LABEL_13:
      v18 = *(_QWORD *)(a4 + 32);
      if ( v18 == v17 && !v120 )
      {
        v38 = Object;
LABEL_48:
        v134 = v11;
        if ( !a5 || (*(_BYTE *)(a5 + 4) & 0x70) == 0x70 )
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v9, 0LL);
        }
        else
        {
          v134 = MEMORY[0xFFFFF78000000014];
          v39 = *(_QWORD *)(v9 + 104);
          v40 = *(_WORD *)(v39 + 4);
          if ( (v40 & 7) == 0 )
            goto LABEL_51;
          _m_prefetchw((const void *)(v39 + 4));
          v96 = *(_WORD *)(v39 + 4);
          do
          {
            v97 = v96;
            v96 = _InterlockedCompareExchange16((volatile signed __int16 *)(v39 + 4), v96 & 0xFFF8, v96);
          }
          while ( v97 != v96 );
          if ( (v96 & 7) != 0 )
          {
            v41 = v134;
            if ( (v96 & 2) != 0 )
              *(_QWORD *)(v9 + 136) = v134;
            if ( (v96 & 4) != 0 )
              *(_QWORD *)(v9 + 144) = v41;
            if ( (v96 & 1) != 0 && ((dword_1C00A45DC & 1) == 0 || (v96 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
              *(_QWORD *)(v9 + 192) = v41;
          }
          else
          {
LABEL_51:
            v41 = v134;
          }
          v42 = *(_DWORD *)(a5 + 4);
          if ( (v42 & 0x10) == 0 && (v40 & 2) == 0 )
          {
            *(_QWORD *)(v9 + 136) = v41;
            v42 = *(_DWORD *)(a5 + 4);
          }
          if ( (v40 & 4) == 0 && (v42 & 0x20) == 0 )
          {
            *(_QWORD *)(v9 + 144) = v41;
            v42 = *(_DWORD *)(a5 + 4);
          }
          if ( !_bittest16(&v40, v11)
            && (v42 & 0x40) == 0
            && ((dword_1C00A45DC & 1) == 0 || (v42 & 0x30) != 0x30 || (v40 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v9 + 192) = v41;
          }
        }
        v38[20] |= 0x1000u;
        v43 = a6;
        NtfsUpdateScbFromFileObject((__int64)v38, a4, a6);
        if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
          NtfsUpdateStandardInformation(a1, v9, 0LL);
        if ( (v123 || v120) && (*(_DWORD *)(a4 + 192) & 4) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a4 + 192), 0xFFFFFFFB);
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          v125 = NtfsTagFileForStorageNotification(a1, v129, a4, 1, v136);
          if ( v125 < 0 )
          {
            v98 = v125;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v125 < 0xFFFFFFED
              && v125 != -1073741802
              && v125 != -1073741807
              && (unsigned int)(v125 + 2147483643) > 1
              && v125 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v125, 0xF426Fu);
            }
            NtfsRaiseStatusInternal(a1, v98, 0, 0, 1000047LL);
          }
          v118 = 0;
        }
        v46 = *(_QWORD *)(a1 + 96);
        v47 = *(unsigned int *)(a1 + 16);
        if ( (v47 & 0x80000) == 0 )
        {
          if ( *(_QWORD *)(a1 + 264) )
          {
            NtfsWriteUsnJournalChanges(a1);
            v47 = *(unsigned int *)(a1 + 16);
          }
          if ( (v47 & 4) != 0 )
            NtfsUpdateStandardInformationForExclusiveFcbs(a1, v47, v44, v45);
          NtfsCommitCurrentTransaction(a1);
          while ( 1 )
          {
            v48 = *(_QWORD **)(a1 + 160);
            if ( v48 == (_QWORD *)(a1 + 160) )
              break;
            v99 = v48 - 2;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v48[2], 4);
            v100 = *(v48 - 2);
            v101 = (_QWORD *)*(v48 - 1);
            if ( *(_QWORD **)(*v99 + 8LL) != v99 || (_QWORD *)*v101 != v99 )
              goto LABEL_371;
            *v101 = v100;
            *(_QWORD *)(v100 + 8) = v101;
            v102 = v99[4];
            v103 = *(_DWORD *)(v102 + 620);
            if ( *(_DWORD *)(v102 + 616) > v103 )
            {
              *(_DWORD *)(v102 + 616) = v103;
              v102 = v99[4];
            }
            *(_DWORD *)(v102 + 620) = -1;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v99[4] + 176LL), 0);
            v104 = *v48;
            v105 = (_QWORD *)v48[1];
            if ( *(_QWORD **)(*v48 + 8LL) != v48 || (_QWORD *)*v105 != v48 )
LABEL_371:
              __fastfail(3u);
            *v105 = v104;
            *(_QWORD *)(v104 + 8) = v105;
            if ( *((_DWORD *)v99 + 10) == 32 )
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v48 - 2);
            else
              ExFreePoolWithTag(v48 - 2, 0);
          }
          *(_QWORD *)(a1 + 176) = 0LL;
          if ( !*(_DWORD *)(v46 + 4832) )
          {
            v49 = *(_DWORD *)(a1 + 4);
            if ( (v49 & 0x2000) != 0 )
            {
              *(_DWORD *)(a1 + 4) = v49 & 0xFFFFDFFF;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v46 + 40) + 176LL), 0);
            }
          }
          *(_DWORD *)(a1 + 4) &= ~0x2000u;
          for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 224), 1831, 0LL);
                i;
                i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 224), 1831, (__int64)i) )
          {
            v55 = i[10];
            if ( v55 )
            {
              i[3] = *(_QWORD *)(v55 + 24);
              v56 = *(_QWORD *)(v55 + 184);
              if ( v55 == *(_QWORD *)(v56 + 48) || v55 == *(_QWORD *)(v56 + 208) )
              {
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v55 + 624), 0LL);
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v55 + 656), 0LL);
              }
              i[4] = *(_QWORD *)(v55 + 32);
              i[5] = *(_QWORD *)(v55 + 40);
              i[6] = *(_QWORD *)(v55 + 448);
              i[7] = *(_QWORD *)(v55 + 456);
              if ( (*(_DWORD *)(*(_QWORD *)(v55 + 176) + 4LL) & 4) != 0 )
              {
                i[8] = 0x7FFFFFFFFFFFFFFFLL;
                i[9] = 0LL;
              }
              *((_DWORD *)i + 22) = *(_DWORD *)(v55 + 192) & 0x208;
            }
          }
          v43 = a6;
        }
        if ( v116 )
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
        if ( v43 )
          NtfsUpdateFileDupInfo(a1, v9, a5);
        if ( !*(_DWORD *)(a4 + 200) && *(_QWORD *)(a4 + 272) )
        {
          NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
          v117 = 0;
        }
        goto LABEL_84;
      }
      v123 = 1;
      if ( v17 < v18 )
      {
        v125 = NtfsPrepareToShrinkFileSize(a1, (__int64)Object, a4, v13);
        if ( v125 )
        {
          local_unwind_0();
LABEL_231:
          CcUnpinData(v67);
          *(_QWORD *)&v149[10] = 0LL;
LABEL_176:
          if ( *(_QWORD *)&v149[18] )
          {
            CcUnpinData(*(PVOID *)&v149[18]);
            *(_QWORD *)&v149[18] = 0LL;
          }
          v20 = (_DWORD *)(a4 + 192);
          goto LABEL_179;
        }
        v17 = v13;
      }
      v19 = *(_QWORD *)(a4 + 32);
      v110 = 0LL;
      if ( v17 <= v19 )
      {
        *(_QWORD *)Priority = v19 - v17;
        *(_QWORD *)BugCheckOnFailure = v13;
      }
      else
      {
        *(_QWORD *)Priority = v17 - v19;
        *(_QWORD *)BugCheckOnFailure = v19;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a4, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v110);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
      {
        v71 = *((_QWORD *)Object + 5);
        v72 = v71 && *(_QWORD *)(v71 + 8);
        v116 = v72;
        if ( !v72 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(v129 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
          v116 = 1;
          v117 = 1;
        }
      }
      v20 = (_DWORD *)(a4 + 192);
      if ( (*(_DWORD *)(a4 + 192) & 8) == 0 )
      {
LABEL_179:
        if ( !v10 )
        {
LABEL_47:
          v38 = Object;
          *((_DWORD *)Object + 20) |= 0x2000u;
          goto LABEL_48;
        }
        v68 = *(_QWORD *)(a4 + 24);
        if ( v13 > v68 )
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, v13 - v68);
          }
          else
          {
            v30 = v13;
            v144 = v13;
            if ( (*v20 & 0x80000) == 0 )
            {
              v31 = *(_DWORD *)(a4 + 436);
              if ( v31 )
              {
                v30 = -v31 & (unsigned __int64)(v13 + v31 - 1);
                v144 = v30;
              }
            }
            NtfsAddAllocation(
              a1,
              (v30 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) - v68) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
              0,
              0LL);
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 && (v127 & 1) != 0 && v30 < v135 )
            {
              v74 = v13 - v137;
              v140 = v13 - v137;
              if ( (__int64)(v13 - v137) < 0x40000000 )
              {
                if ( v74 < 0x20000000 )
                {
                  v128 = v13 - v137;
                }
                else
                {
                  v74 = 3 * v74 / 4;
                  v128 = v74;
                }
              }
              else
              {
                v74 /= 2LL;
                v128 = v74;
              }
              if ( v74 )
              {
                v75 = v13 + v74;
                v128 = v75;
                if ( v75 > v135 )
                  v75 = v135;
                v128 = v75;
                v124 = 1;
              }
            }
          }
          v32 = *(_DWORD *)(v9 + 4);
          if ( (v32 & 4) != 0 )
            v136 = *(_QWORD *)(a4 + 24) - v132;
          v33 = (unsigned int *)(a4 + 192);
LABEL_39:
          v130 = *(_QWORD *)(a4 + 40);
          v145 = *(_QWORD *)(a4 + 448);
          v34 = v119;
          if ( v13 < v130 )
            v34 = 1;
          v119 = v34;
          if ( (v32 & 4) == 0 )
          {
LABEL_42:
            if ( v13 >= v130 )
            {
LABEL_43:
              if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
                *(_QWORD *)(a4 + 448) = v13;
              v35 = *v33;
              if ( (*v33 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
                goto LABEL_45;
              v86 = *(_QWORD *)(a4 + 448);
              if ( v13 < v86 )
                v86 = v13;
              if ( v86 <= *(_QWORD *)(a4 + 40) )
                goto LABEL_45;
              if ( (v35 & 0x200) != 0 )
              {
                v35 = *(_DWORD *)(a4 + 192);
                v13 = v121;
              }
              if ( (v35 & 0x20000) != 0 )
              {
                v87 = *(_QWORD *)(a4 + 448);
                if ( v87 < v86 )
                {
                  if ( (v35 & 0x200) == 0 )
                    goto LABEL_314;
                  goto LABEL_313;
                }
                if ( *(_QWORD *)(a4 + 40) > v86 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                  {
                    if ( v86 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v88 = (v86 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v88 < v87 )
                      {
                        if ( (v35 & 0x200) != 0 )
                          v13 = v121;
                        *(_QWORD *)(a4 + 448) = v88;
                      }
                      goto LABEL_315;
                    }
                    if ( (v35 & 0x200) == 0 || v87 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_314;
                  }
                  else if ( (v35 & 0x200) == 0 || v87 == v86 )
                  {
                    goto LABEL_314;
                  }
LABEL_313:
                  v13 = v121;
LABEL_314:
                  *(_QWORD *)(a4 + 448) = v86;
                }
              }
LABEL_315:
              *(_QWORD *)(a4 + 40) = v86;
LABEL_45:
              *(_QWORD *)(a4 + 32) = v13;
              v36 = *v33;
              if ( (v36 & 0x20000) != 0 )
              {
                if ( v116 )
                {
                  if ( v119 )
                  {
                    if ( v145 > v13 )
                    {
                      v138 = v11;
                      v89 = *(int *)(*(_QWORD *)(a4 + 184) + 484LL) & (v13
                                                                     + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL));
                      v90 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      v139 = v11;
                      if ( v90 < v89 )
                      {
                        *(_QWORD *)(a4 + 448) = v89;
                        v138 = v90;
                        v91 = v89 - v90;
                        v92 = NtfsBuildZeroMdl(v36, v91);
                        v94 = v92;
                        v139 = (__int64)v92;
                        if ( !v92 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF41F0u);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999920LL);
                        }
                        if ( v92->ByteCount < v91 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF41FCu);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999932LL);
                        }
                        if ( (v92->MdlFlags & 5) != 0 )
                          MappedSystemVa = v92->MappedSystemVa;
                        else
                          MappedSystemVa = MmMapLockedPagesSpecifyCache(v92, 0, MmCached, 0LL, v11, 0x40000010u);
                        v146 = MappedSystemVa;
                        if ( !MappedSystemVa )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4203u);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999939LL);
                        }
                        LOBYTE(v93) = 1;
                        if ( !(unsigned __int8)CcCopyWriteEx(
                                                 Object,
                                                 &v138,
                                                 v91,
                                                 v93,
                                                 MappedSystemVa,
                                                 *(_QWORD *)(v129 + 152)) )
                          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999951LL);
                        if ( (v94->MdlFlags & 5) == 1 )
                          MmUnmapLockedPages(v94->MappedSystemVa, v94);
                        IoFreeMdl(v94);
                      }
                    }
                  }
                }
              }
              v37 = *(_DWORD *)(v9 + 4) >> 2;
              LOBYTE(v37) = (*(_DWORD *)(v9 + 4) & 4) != 0;
              NtfsWriteFileSizes(a1, a4, 0, v37, 1, 1);
              goto LABEL_47;
            }
            v130 = v13;
            v57 = *v33;
            if ( (*v33 & 0x200) != 0 )
            {
              v57 = *(_DWORD *)(a4 + 192);
              v13 = v121;
            }
            if ( (v57 & 0x20000) == 0 )
            {
LABEL_101:
              *(_QWORD *)(a4 + 40) = v13;
              goto LABEL_43;
            }
            v84 = *(_QWORD *)(a4 + 448);
            if ( v84 >= v13 )
            {
              if ( *(_QWORD *)(a4 + 40) <= v13 )
                goto LABEL_101;
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
              {
                if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v85 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v85 < v84 )
                  {
                    if ( (v57 & 0x200) != 0 )
                      v13 = v121;
                    *(_QWORD *)(a4 + 448) = v85;
                  }
                  goto LABEL_101;
                }
                if ( (v57 & 0x200) == 0 || v84 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_290;
              }
              else if ( (v57 & 0x200) == 0 || v84 == v13 )
              {
                goto LABEL_290;
              }
            }
            else if ( (v57 & 0x200) == 0 )
            {
              goto LABEL_290;
            }
            v13 = v121;
LABEL_290:
            *(_QWORD *)(a4 + 448) = v13;
            goto LABEL_101;
          }
          v60 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 184) + 488LL);
          v130 = v13;
          v61 = *v33;
          if ( (*v33 & 0x200) != 0 )
          {
            v61 = *(_DWORD *)(a4 + 192);
            v13 = v121;
          }
          if ( (v61 & 0x20000) == 0 )
          {
LABEL_114:
            *(_QWORD *)(a4 + 40) = v13;
            NtfsPreloadAllocationInternal(a1, a4, 0, 0, v60, v11);
            NtfsPrepareForCriticalIo(a1, v129, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7840LL), 3);
            goto LABEL_42;
          }
          v82 = *(_QWORD *)(a4 + 448);
          if ( v82 >= v13 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v13 )
              goto LABEL_114;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v83 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v83 < v82 )
                {
                  if ( (v61 & 0x200) != 0 )
                    v13 = v121;
                  *(_QWORD *)(a4 + 448) = v83;
                }
                goto LABEL_114;
              }
              if ( (v61 & 0x200) == 0 || v82 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_273;
            }
            else if ( (v61 & 0x200) == 0 || v82 == v13 )
            {
              goto LABEL_273;
            }
          }
          else if ( (v61 & 0x200) == 0 )
          {
            goto LABEL_273;
          }
          v13 = v121;
LABEL_273:
          *(_QWORD *)(a4 + 448) = v13;
          goto LABEL_114;
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) == 0 )
        {
LABEL_182:
          if ( *(__int16 *)(a4 + 444) < 0 && v13 < *(_QWORD *)(a4 + 32) )
          {
            v77 = *(unsigned int *)(a4 + 436);
            v78 = v13 + v77 - 1;
            v79 = *(_QWORD *)(a4 + 24);
            if ( v78 < v79 )
              NtfsDeleteAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                (struct _CC_FILE_SIZES *)a4,
                (__int64)(-(int)v77 & (unsigned __int64)v78) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
                (v79 >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL)) - 1,
                1u,
                1);
          }
          v33 = (unsigned int *)(a4 + 192);
          if ( (*(_DWORD *)(a4 + 192) & 0x20000) != 0 && v13 < *(_QWORD *)(a4 + 32) )
          {
            v80 = *(_QWORD *)(a4 + 184);
            v81 = *(int *)(v80 + 484) & (v13 + *(unsigned int *)(v80 + 480));
            if ( v81 < *(_QWORD *)(a4 + 24) )
              NtfsDeleteAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                (struct _CC_FILE_SIZES *)a4,
                v81 >> *(_BYTE *)(v80 + 488),
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                1);
          }
          SetFlagInterlocked((unsigned int *)(a4 + 192), 1u);
          v32 = *(_DWORD *)(v9 + 4);
          if ( (v32 & 4) != 0 )
            v136 = *(_QWORD *)(a4 + 24);
          goto LABEL_39;
        }
LABEL_217:
        v125 = NtfsTagFileForStorageNotification(a1, v129, a4, 2, v132);
        if ( v125 < 0 )
        {
          v76 = v125;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v125 < 0xFFFFFFED
            && v125 != -1073741802
            && v125 != -1073741807
            && (unsigned int)(v125 + 2147483643) > 1
            && v125 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v125, 0xF4123u);
          }
          NtfsRaiseStatusInternal(a1, v76, 0, 0, 999715LL);
        }
        v118 = 1;
        goto LABEL_182;
      }
      memset(v149, 0, 0x58uLL);
      v21 = *(_QWORD *)(a4 + 176);
      LODWORD(v112) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              v21,
              (_DWORD *)(v21 + 8),
              *(_DWORD *)(a4 + 248),
              (PCUNICODE_STRING)(a4 + 256),
              0LL,
              0,
              0LL,
              v112,
              (__int64)v149)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 999487, v22, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F403FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF403Fu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 999487LL);
      }
      v23 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(*(_QWORD *)&v149[2] + 24LL) - v23) >= *(unsigned int *)(*(_QWORD *)(a4 + 184) + 360LL) )
      {
        NtfsConvertToNonresident(a1, v9, *(__int64 *)v149, 1, (__int64 *)v149);
LABEL_173:
        if ( *(_QWORD *)&v149[4] )
        {
          CcUnpinData(*(PVOID *)&v149[4]);
          *(_QWORD *)&v149[4] = 0LL;
        }
        v67 = *(void **)&v149[10];
        if ( !*(_QWORD *)&v149[10] )
          goto LABEL_176;
        goto LABEL_231;
      }
      if ( (unsigned int)v13 <= (unsigned int)v23 )
        v24 = v13;
      else
        v24 = *(_DWORD *)(a4 + 40);
      NtfsChangeAttributeValue(a1, v9, v24, 0LL, v13 - v24, 1, 0, v116 == 0, 0, (__int64 *)v149);
      v25 = (int *)(a4 + 192);
      v26 = *(_DWORD *)(a4 + 192);
      if ( (v26 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
        goto LABEL_24;
      v62 = *(_QWORD *)(a4 + 448);
      if ( v13 < v62 )
        v62 = v13;
      if ( v62 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_24:
        *(_QWORD *)(a4 + 32) = v13;
        v27 = *v25;
        if ( (v27 & 8) == 0 )
        {
LABEL_30:
          v10 = 0;
          v122 = 0;
          goto LABEL_173;
        }
        v28 = ((_DWORD)v13 + 7) & 0xFFFFFFF8;
        v29 = v27;
        if ( (v27 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v28 && *(_QWORD *)(a4 + 448) > v28 )
        {
          if ( (v27 & 0x200) != 0 )
          {
            v29 = *(_DWORD *)(a4 + 192);
            v13 = v121;
          }
          *(_QWORD *)(a4 + 448) = v28;
        }
        *(_QWORD *)(a4 + 24) = v28;
        if ( (v29 & 0x200) != 0 )
        {
          v29 = *(_DWORD *)(a4 + 192);
          v13 = v121;
        }
        if ( (v29 & 0x20000) == 0 )
        {
LABEL_29:
          *(_QWORD *)(a4 + 40) = v13;
          *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
          goto LABEL_30;
        }
        v65 = *(_QWORD *)(a4 + 448);
        if ( v65 >= v13 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v13 )
            goto LABEL_29;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
          {
            if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v66 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v66 < v65 )
              {
                if ( (v29 & 0x200) != 0 )
                  v13 = v121;
                *(_QWORD *)(a4 + 448) = v66;
              }
              goto LABEL_29;
            }
            if ( (v29 & 0x200) == 0 || v65 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_172;
          }
          else if ( (v29 & 0x200) == 0 || v65 == v13 )
          {
            goto LABEL_172;
          }
        }
        else if ( (v29 & 0x200) == 0 )
        {
          goto LABEL_172;
        }
        v13 = v121;
LABEL_172:
        *(_QWORD *)(a4 + 448) = v13;
        goto LABEL_29;
      }
      if ( (v26 & 0x200) != 0 )
      {
        v26 = *(_DWORD *)(a4 + 192);
        v13 = v121;
        v25 = (int *)(a4 + 192);
      }
      if ( (v26 & 0x20000) != 0 )
      {
        v63 = *(_QWORD *)(a4 + 448);
        if ( v63 >= v62 )
        {
          if ( *(_QWORD *)(a4 + 40) > v62 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v62 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v26 & 0x200) != 0 && v63 != 0x7FFFFFFFFFFFFFFFLL )
                  v13 = v121;
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                v25 = (int *)(a4 + 192);
                goto LABEL_150;
              }
              v64 = (v62 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v64 < v63 )
              {
                if ( (v26 & 0x200) != 0 )
                  v13 = v121;
                *(_QWORD *)(a4 + 448) = v64;
              }
            }
            else
            {
              if ( (v26 & 0x200) != 0 && v63 != v62 )
                v13 = v121;
              *(_QWORD *)(a4 + 448) = v62;
            }
            v25 = (int *)(a4 + 192);
          }
        }
        else
        {
          if ( (v26 & 0x200) != 0 )
          {
            v13 = v121;
            v25 = (int *)(a4 + 192);
          }
          *(_QWORD *)(a4 + 448) = v62;
        }
      }
LABEL_150:
      *(_QWORD *)(a4 + 40) = v62;
      goto LABEL_24;
    }
LABEL_12:
    v11 = 0LL;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a4 + 192) & 8) == 0 )
  {
    v151 = 0LL;
    v152 = 0LL;
    v130 = v13;
    v69 = *(_QWORD *)(a4 + 32);
    v121 = v69;
    v70 = *(_QWORD *)(a4 + 40);
    if ( v70 < v69 && v13 > v70 )
    {
      v13 = *(_QWORD *)(a4 + 40);
      v130 = v13;
    }
    *(_QWORD *)&v151 = v16;
    *((_QWORD *)&v151 + 1) = v69;
    v152 = v13;
    LOBYTE(v15) = 1;
    NtfsWriteFileSizes(a1, a4, (unsigned int)&v151, v15, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v9, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 200) )
      NtfsUpdateFileDupInfo(a1, v9, a5);
  }
  ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
LABEL_84:
  v51 = 2;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    v58 = *(_DWORD *)(a1 + 4);
    v59 = (v58 & 0x10000000) != 0;
    if ( (v58 & 0x40000000) == 0 )
      v51 = 0;
    v115 = v51 | v59;
    v114 = v127;
    v113 = v135;
    v112 = v137;
    v111 = *(_QWORD *)(a4 + 32);
    v110 = v131;
    *(_QWORD *)Priority = v147;
    v53 = v128;
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 184),
      v141,
      MEMORY[0xFFFFF78000000014],
      v140,
      v128,
      v147,
      v131,
      v111,
      v137,
      v135,
      v127,
      v51 | v59);
  }
  else
  {
    v53 = v128;
  }
  if ( v124 )
  {
    if ( v53 > v121 )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
    if ( PoolWithTag )
    {
      v54 = Object;
      ObfReferenceObject(Object);
      *PoolWithTag = v54;
      PoolWithTag[1] = v53;
      NtfsPostSpecial(0, *(_QWORD *)(a4 + 184), (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
    }
  }
  if ( v118 )
    NtfsTagFileForStorageNotification(a1, v129, a4, 1, v132);
  if ( !v117 || (*(_DWORD *)(a4 + 192) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
