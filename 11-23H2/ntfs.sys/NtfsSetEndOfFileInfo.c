/*
 * XREFs of NtfsSetEndOfFileInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildZeroMdl
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteInternalAttributeStream
 *     NtfsFindRollbackStructByType
 *     NtfsLookupInFileRecord
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareToShrinkFileSize
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 *     NtfsTelemetryPageFileEndOfFileSize
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStandardInformationForExclusiveFcbs
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfOverwriteAttribute
 *     TxfSetAttrSize
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, _IRP *a3, unsigned __int64 a4, __int64 a5, char a6)
{
  unsigned __int16 *v9; // r13
  __int64 v10; // r15
  char v11; // di
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v13; // r12
  _IRP *MasterIrp; // rcx
  __int64 *v15; // rbx
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  int v20; // r8d
  _DWORD *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r8
  unsigned int v24; // r8d
  int *v25; // r8
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edx
  _QWORD *v30; // r10
  int v31; // ecx
  int *v32; // rdi
  char v33; // r9
  unsigned __int64 *v34; // r10
  int v35; // edx
  char v36; // al
  __int64 v37; // rcx
  _FILE_OBJECT *v38; // rdi
  __int64 v39; // rdx
  __int16 v40; // r8
  __int64 v41; // r9
  int v42; // edx
  char v43; // bl
  __int64 v44; // rdi
  _QWORD *v45; // rbx
  int v46; // eax
  __int64 v47; // r12
  _QWORD *i; // rbx
  __int64 v49; // rdi
  __int64 v50; // rax
  _DWORD *v51; // r9
  __int64 *v52; // rdi
  _DWORD *v53; // r12
  int v54; // edx
  int v55; // eax
  _QWORD *PoolWithTag; // r15
  __int64 v57; // rbx
  int v58; // ecx
  BOOL v59; // eax
  __int64 *v60; // r10
  LONGLONG v61; // r9
  int v62; // ecx
  __int64 *v63; // rcx
  int v64; // edx
  signed __int64 v65; // r8
  bool v66; // zf
  signed __int64 v67; // r9
  signed __int64 v68; // rdx
  void *v69; // rcx
  __int64 v70; // r9
  __int64 v71; // rdi
  int v72; // ecx
  __int64 *v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rax
  bool v76; // al
  __int64 *v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  unsigned int v80; // ebx
  __int64 v81; // rax
  __int64 v82; // r9
  __int64 v83; // rcx
  __int64 v84; // r9
  __int64 *v85; // r8
  signed __int64 v86; // rdx
  __int64 *v87; // r8
  signed __int64 v88; // rdx
  __int64 *v89; // rcx
  int v90; // edx
  signed __int64 v91; // r9
  signed __int64 v92; // r8
  signed __int64 v93; // rdi
  signed __int64 v94; // rbx
  ULONG v95; // edi
  _MDL *v96; // rax
  _MDL *v97; // rbx
  PVOID MappedSystemVa; // rcx
  ULONG v99; // r8d
  signed __int16 v100; // ax
  signed __int16 v101; // tt
  unsigned int v102; // ebx
  _QWORD *v103; // r12
  __int64 v104; // rcx
  _QWORD *v105; // rax
  __int64 v106; // rax
  unsigned int v107; // ecx
  __int64 v108; // rcx
  _QWORD *v109; // rax
  __int64 v111; // [rsp+58h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+78h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+80h] [rbp-1E0h]
  __int64 *v114; // [rsp+88h] [rbp-1D8h]
  __int64 v115; // [rsp+90h] [rbp-1D0h]
  __int64 v116; // [rsp+98h] [rbp-1C8h]
  __int64 v117; // [rsp+A0h] [rbp-1C0h]
  LONG v118; // [rsp+A8h] [rbp-1B8h]
  int v119; // [rsp+B0h] [rbp-1B0h]
  char v120; // [rsp+B8h] [rbp-1A8h]
  char v121; // [rsp+B9h] [rbp-1A7h]
  char v122; // [rsp+BAh] [rbp-1A6h]
  char v123; // [rsp+BBh] [rbp-1A5h]
  char v124; // [rsp+BCh] [rbp-1A4h]
  __int64 *v125; // [rsp+C0h] [rbp-1A0h]
  char v126; // [rsp+C8h] [rbp-198h]
  char v127; // [rsp+C9h] [rbp-197h]
  char v128; // [rsp+CAh] [rbp-196h]
  signed int v129; // [rsp+CCh] [rbp-194h]
  PVOID Object; // [rsp+D0h] [rbp-190h]
  LONG IrpCount; // [rsp+D8h] [rbp-188h]
  __int64 v132; // [rsp+E0h] [rbp-180h]
  _IRP *v133; // [rsp+E8h] [rbp-178h]
  __int64 *v134; // [rsp+F0h] [rbp-170h]
  unsigned __int64 v135; // [rsp+F8h] [rbp-168h]
  __int64 *v136; // [rsp+100h] [rbp-160h]
  __int64 v137; // [rsp+108h] [rbp-158h]
  __int64 v138; // [rsp+110h] [rbp-150h]
  unsigned __int64 v139; // [rsp+118h] [rbp-148h]
  PMDL MdlAddress; // [rsp+120h] [rbp-140h]
  LARGE_INTEGER FileOffset; // [rsp+128h] [rbp-138h] BYREF
  _MDL *v142; // [rsp+130h] [rbp-130h]
  __int64 v143; // [rsp+138h] [rbp-128h]
  PIO_SECURITY_CONTEXT SecurityContext; // [rsp+140h] [rbp-120h]
  __int64 v145; // [rsp+148h] [rbp-118h]
  unsigned __int64 v146; // [rsp+150h] [rbp-110h]
  __int64 v147; // [rsp+158h] [rbp-108h]
  __int64 v148; // [rsp+160h] [rbp-100h]
  PVOID v149; // [rsp+168h] [rbp-F8h]
  __int64 v150; // [rsp+170h] [rbp-F0h]
  __int64 *v151; // [rsp+178h] [rbp-E8h]
  __int64 v152; // [rsp+180h] [rbp-E0h]
  _IRP *v153; // [rsp+188h] [rbp-D8h]
  int v154[24]; // [rsp+198h] [rbp-C8h] BYREF
  _IRP *v155; // [rsp+1F8h] [rbp-68h]
  __int128 v156; // [rsp+200h] [rbp-60h] BYREF
  __int64 *v157; // [rsp+210h] [rbp-50h]

  v136 = &v111;
  v133 = a3;
  Object = a2;
  v145 = a1;
  v153 = a3;
  v146 = a4;
  v9 = (unsigned __int16 *)a5;
  v150 = a5;
  v10 = *(_QWORD *)(a4 + 176);
  v11 = 1;
  v126 = 1;
  v127 = 0;
  v120 = 0;
  v124 = 0;
  v123 = 0;
  MdlAddress = 0LL;
  v138 = 0LL;
  IrpCount = 0;
  v122 = 0;
  v139 = 0LL;
  v135 = 0LL;
  v121 = 0;
  v128 = 0;
  v132 = 0LL;
  v143 = 0LL;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation[-1].Parameters.Create.SecurityContext;
  if ( SecurityContext == (PIO_SECURITY_CONTEXT)-1LL )
  {
    SecurityContext = *(PIO_SECURITY_CONTEXT *)&SharedUserData.SystemTime.LowPart;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v11 = v126;
  }
  v13 = a3->Tail.Overlay.CurrentStackLocation;
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  v155 = MasterIrp;
  v15 = *(__int64 **)&MasterIrp->Type;
  v125 = v15;
  v16 = *(_QWORD *)(a4 + 32);
  v152 = v16;
  v151 = v15;
  if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
  {
    if ( v13->Parameters.Read.Length >= 0x20 )
    {
      MdlAddress = MasterIrp->MdlAddress;
      v138 = *(_QWORD *)&MasterIrp->Flags;
      IrpCount = MasterIrp->AssociatedIrp.IrpCount;
    }
    if ( (IrpCount & 2) != 0 && (__int64)v15 < v16 )
    {
      local_unwind_0((__int64)v136, (__int64)&loc_1C015AF5E);
      goto LABEL_223;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
LABEL_223:
    local_unwind_0((__int64)v136, (__int64)&loc_1C015AFA3);
    goto LABEL_224;
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  v17 = *(_QWORD *)(a4 + 24);
  v135 = v17;
  if ( !v133->Tail.Overlay.CurrentStackLocation->Parameters.SetFile.AdvanceOnly )
  {
    if ( a5 )
    {
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    }
    if ( (__int64)v15 > *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3F78u);
      }
      local_unwind_0((__int64)v136, (__int64)&loc_1C01F7B9C);
    }
    else if ( !*(_QWORD *)(a1 + 392) )
    {
      goto LABEL_12;
    }
    v77 = *(__int64 **)(a4 + 32);
    if ( v15 != v77 && *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( v15 )
      {
        v129 = TxfSetAttrSize(a1, a4, (__int64)Object, 1, (__int64)v15, (__int64)v15 < (__int64)v77);
        if ( v129 )
        {
          local_unwind_0((__int64)v136, (__int64)&loc_1C015AFA7);
        }
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v15 == *(__int64 **)(a4 + 32) )
      {
        v124 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
      }
    }
LABEL_12:
    v18 = *(__int64 **)(a4 + 32);
    if ( v18 == v15 && !v124 )
    {
      v38 = (_FILE_OBJECT *)Object;
LABEL_45:
      v137 = 0LL;
      if ( !a5 || (*(_BYTE *)(a5 + 4) & 0x70) == 0x70 )
      {
        NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
      }
      else
      {
        v137 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v39 = *(_QWORD *)(v10 + 104);
        v40 = *(_WORD *)(v39 + 4);
        if ( (v40 & 7) == 0 )
        {
          goto LABEL_48;
        }
        _m_prefetchw((const void *)(v39 + 4));
        v100 = *(_WORD *)(v39 + 4);
        do
        {
          v101 = v100;
          v100 = _InterlockedCompareExchange16((volatile signed __int16 *)(v39 + 4), v100 & 0xFFF8, v100);
        }
        while ( v101 != v100 );
        if ( (v100 & 7) != 0 )
        {
          v41 = v137;
          if ( (v100 & 2) != 0 )
          {
            *(_QWORD *)(v10 + 136) = v137;
          }
          if ( (v100 & 4) != 0 )
          {
            *(_QWORD *)(v10 + 144) = v41;
          }
          if ( (v100 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v100 & 6) != 0 || (*(_BYTE *)(v10 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v10 + 192) = v41;
          }
        }
        else
        {
LABEL_48:
          v41 = v137;
        }
        if ( (v40 & 2) == 0 && (*(_BYTE *)(a5 + 4) & 0x10) == 0 )
        {
          *(_QWORD *)(v10 + 136) = v41;
        }
        if ( (v40 & 4) == 0 && (*(_BYTE *)(a5 + 4) & 0x20) == 0 )
        {
          *(_QWORD *)(v10 + 144) = v41;
        }
        v42 = *(_DWORD *)(a5 + 4);
        if ( (v42 & 0x40) == 0
          && (v40 & 1) == 0
          && ((dword_1C00A85C4 & 1) == 0 || (v42 & 0x30) != 0x30 || (v40 & 6) != 0 || (*(_BYTE *)(v10 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(v10 + 192) = v41;
        }
      }
      v38->Flags |= 0x1000u;
      v43 = a6;
      NtfsUpdateScbFromFileObject(v38, a4, a6);
      if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v10, 0LL);
      }
      if ( (v127 || v124) && (*(_DWORD *)(a4 + 192) & 4) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 192), 0xFFFFFFFB);
      }
      if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        v129 = NtfsTagFileForStorageNotification(a1, v133, (__int64 *)a4, 1, v139);
        if ( v129 < 0 )
        {
          v102 = v129;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v129 < 0xFFFFFFED
            && v129 != -1073741802
            && v129 != -1073741807
            && (unsigned int)(v129 + 2147483643) > 1
            && v129 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v129, 0xF4262u);
          }
          NtfsRaiseStatusInternal(a1, v102, 0LL, 0LL, 1000034LL);
        }
        v122 = 0;
      }
      v44 = *(_QWORD *)(a1 + 96);
      if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
      {
        v47 = a1 + 4;
      }
      else
      {
        if ( *(_QWORD *)(a1 + 248) )
        {
          NtfsWriteUsnJournalChanges(a1);
        }
        if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
        {
          NtfsUpdateStandardInformationForExclusiveFcbs(a1);
        }
        NtfsCommitCurrentTransaction(a1);
        while ( 1 )
        {
          v45 = *(_QWORD **)(a1 + 160);
          if ( v45 == (_QWORD *)(a1 + 160) )
          {
            break;
          }
          v103 = v45 - 2;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v45[2], 4);
          v104 = *(v45 - 2);
          v105 = (_QWORD *)*(v45 - 1);
          if ( *(_QWORD **)(*v103 + 8LL) != v103 || (_QWORD *)*v105 != v103 )
          {
            goto LABEL_375;
          }
          *v105 = v104;
          *(_QWORD *)(v104 + 8) = v105;
          v106 = v103[4];
          v107 = *(_DWORD *)(v106 + 620);
          if ( *(_DWORD *)(v106 + 616) > v107 )
          {
            *(_DWORD *)(v106 + 616) = v107;
          }
          *(_DWORD *)(v103[4] + 620LL) = -1;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v103[4] + 176LL), 0);
          v108 = *v45;
          v109 = (_QWORD *)v45[1];
          if ( *(_QWORD **)(*v45 + 8LL) != v45 || (_QWORD *)*v109 != v45 )
          {
LABEL_375:
            __fastfail(3u);
          }
          *v109 = v108;
          *(_QWORD *)(v108 + 8) = v109;
          if ( *((_DWORD *)v103 + 10) == 32 )
          {
            ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v45 - 2);
          }
          else
          {
            ExFreePoolWithTag(v45 - 2, 0);
          }
        }
        *(_QWORD *)(a1 + 176) = 0LL;
        if ( !*(_DWORD *)(v44 + 4848) )
        {
          v46 = *(_DWORD *)(a1 + 4);
          if ( (v46 & 0x2000) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v46 & 0xFFFFDFFF;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v44 + 40) + 176LL), 0);
          }
        }
        v47 = a1 + 4;
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
              i;
              i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
        {
          v49 = i[10];
          if ( v49 )
          {
            i[3] = *(_QWORD *)(v49 + 24);
            v50 = *(_QWORD *)(v49 + 184);
            if ( v49 == *(_QWORD *)(v50 + 48) || v49 == *(_QWORD *)(v50 + 208) )
            {
              FsRtlTruncateLargeMcb((PLARGE_MCB)(v49 + 624), 0LL);
              FsRtlTruncateLargeMcb((PLARGE_MCB)(v49 + 656), 0LL);
            }
            i[4] = *(_QWORD *)(v49 + 32);
            i[5] = *(_QWORD *)(v49 + 40);
            i[6] = *(_QWORD *)(v49 + 448);
            i[7] = *(_QWORD *)(v49 + 456);
            if ( (*(_DWORD *)(*(_QWORD *)(v49 + 176) + 4LL) & 4) != 0 )
            {
              i[8] = 0x7FFFFFFFFFFFFFFFLL;
              i[9] = 0LL;
            }
            *((_DWORD *)i + 22) = *(_DWORD *)(v49 + 192) & 0x208;
          }
        }
        v43 = a6;
        v9 = (unsigned __int16 *)v150;
      }
      if ( v120 )
      {
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (_CC_FILE_SIZES *)(a4 + 24), a4);
      }
      if ( v43 )
      {
        NtfsUpdateFileDupInfo(a1, v10, v9);
      }
      v51 = (_DWORD *)v47;
      v52 = (__int64 *)(a4 + 184);
      if ( !*(_DWORD *)(a4 + 200) )
      {
        v52 = (__int64 *)(a4 + 184);
        if ( *(_QWORD *)(a4 + 272) )
        {
          NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
          v121 = 0;
          v51 = (_DWORD *)v47;
          v52 = (__int64 *)(a4 + 184);
        }
      }
      v53 = (_DWORD *)(a4 + 192);
      goto LABEL_89;
    }
    v127 = 1;
    if ( (__int64)v15 < (__int64)v18 )
    {
      v129 = NtfsPrepareToShrinkFileSize(a1, (_FILE_OBJECT *)Object, a4, v15);
      if ( v129 )
      {
        local_unwind_0((__int64)v136, (__int64)&loc_1C015AFAD);
LABEL_194:
        CcUnpinData(v69);
        *(_QWORD *)&v154[10] = 0LL;
LABEL_178:
        if ( *(_QWORD *)&v154[18] )
        {
          CcUnpinData(*(PVOID *)&v154[18]);
          *(_QWORD *)&v154[18] = 0LL;
        }
        v21 = (_DWORD *)(a4 + 192);
        goto LABEL_181;
      }
    }
    v19 = *(_QWORD *)(a4 + 32);
    v114 = 0LL;
    if ( (__int64)v15 <= v19 )
    {
      *(_QWORD *)Priority = v19 - (_QWORD)v15;
      *(_QWORD *)BugCheckOnFailure = v15;
      v20 = 4;
    }
    else
    {
      *(_QWORD *)Priority = (char *)v15 - v19;
      *(_QWORD *)BugCheckOnFailure = v19;
      v20 = 2;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, a4, v20, 0, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v114);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
    {
      v75 = *((_QWORD *)Object + 5);
      v76 = v75 && *(_QWORD *)(v75 + 8);
      v120 = v76;
      if ( !v76 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (v133->Flags & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
        v120 = 1;
        v121 = 1;
      }
    }
    v21 = (_DWORD *)(a4 + 192);
    if ( (*(_DWORD *)(a4 + 192) & 8) == 0 )
    {
LABEL_181:
      if ( !v11 )
      {
        v38 = (_FILE_OBJECT *)Object;
LABEL_44:
        v38->Flags |= 0x2000u;
        goto LABEL_45;
      }
      v60 = (__int64 *)(a4 + 24);
      v70 = *(_QWORD *)(a4 + 24);
      if ( (__int64)v15 <= v70 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
        {
          v129 = NtfsTagFileForStorageNotification(a1, v133, (__int64 *)a4, 2, v135);
          if ( v129 < 0 )
          {
            v80 = v129;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v129 < 0xFFFFFFED
              && v129 != -1073741802
              && v129 != -1073741807
              && (unsigned int)(v129 + 2147483643) > 1
              && v129 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v129, 0xF4116u);
            }
            NtfsRaiseStatusInternal(a1, v80, 0LL, 0LL, 999702LL);
          }
          v122 = 1;
          v60 = (__int64 *)(a4 + 24);
        }
        v13 = (_IO_STACK_LOCATION *)(a4 + 444);
        if ( *(__int16 *)(a4 + 444) < 0 && (__int64)v15 < *(_QWORD *)(a4 + 32) )
        {
          v81 = *(unsigned int *)(a4 + 436);
          v82 = (__int64)v15 + v81 - 1;
          if ( v82 < *v60 )
          {
            NtfsDeleteAllocation(
              (_QWORD *)a1,
              (_FILE_OBJECT *)Object,
              (_CC_FILE_SIZES *)a4,
              (__int64)(-(int)v81 & (unsigned __int64)v82) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
              (*v60 >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL)) - 1,
              1u,
              1);
            v60 = (__int64 *)(a4 + 24);
          }
        }
        v32 = (int *)(a4 + 192);
        if ( (*(_DWORD *)(a4 + 192) & 0x20000) != 0 && (__int64)v15 < *(_QWORD *)(a4 + 32) )
        {
          v83 = *(_QWORD *)(a4 + 184);
          v84 = *(int *)(v83 + 484) & ((unsigned __int64)v15 + *(unsigned int *)(v83 + 480));
          if ( v84 < *v60 )
          {
            NtfsDeleteAllocation(
              (_QWORD *)a1,
              (_FILE_OBJECT *)Object,
              (_CC_FILE_SIZES *)a4,
              v84 >> *(_BYTE *)(v83 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              1);
          }
        }
        SetFlagInterlocked((unsigned int *)(a4 + 192), 1u);
        v35 = *(_DWORD *)(v10 + 4);
        if ( (v35 & 4) != 0 )
        {
          v139 = *v34;
        }
LABEL_35:
        v134 = *(__int64 **)(a4 + 40);
        v148 = *(_QWORD *)(a4 + 448);
        v36 = v123;
        if ( (__int64)v15 < (__int64)v134 )
        {
          v36 = v33;
        }
        v123 = v36;
        if ( (v35 & 4) == 0 )
        {
LABEL_38:
          if ( (__int64)v15 >= (__int64)v134 )
          {
LABEL_39:
            if ( v13->MajorFunction && (__int64)v15 < *(_QWORD *)(a4 + 448) )
            {
              *(_QWORD *)(a4 + 448) = v15;
            }
            if ( (*v32 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= (__int64)v15 )
            {
              goto LABEL_41;
            }
            v89 = *(__int64 **)(a4 + 448);
            if ( (__int64)v15 < (__int64)v89 )
            {
              v89 = v15;
            }
            if ( (__int64)v89 <= *(_QWORD *)(a4 + 40) )
            {
              goto LABEL_41;
            }
            if ( (*v32 & 0x200) != 0 )
            {
              v15 = v125;
            }
            v90 = *v32;
            if ( (*v32 & 0x20000) != 0 )
            {
              v91 = *(_QWORD *)(a4 + 448);
              if ( v91 < (__int64)v89 )
              {
                if ( (v90 & 0x200) == 0 )
                {
                  goto LABEL_318;
                }
                goto LABEL_317;
              }
              if ( *(_QWORD *)(a4 + 40) > (__int64)v89 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                {
                  if ( v89 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
                  {
                    v92 = ((unsigned __int64)v89 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v92 < v91 )
                    {
                      if ( (v90 & 0x200) != 0 )
                      {
                        v15 = v125;
                      }
                      *(_QWORD *)(a4 + 448) = v92;
                    }
                    goto LABEL_319;
                  }
                  if ( (v90 & 0x200) == 0 || v91 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    goto LABEL_318;
                  }
                }
                else if ( (v90 & 0x200) == 0 || (__int64 *)v91 == v89 )
                {
                  goto LABEL_318;
                }
LABEL_317:
                v15 = v125;
LABEL_318:
                *(_QWORD *)(a4 + 448) = v89;
              }
            }
LABEL_319:
            *(_QWORD *)(a4 + 40) = v89;
LABEL_41:
            *(_QWORD *)(a4 + 32) = v15;
            v37 = (unsigned int)*v32;
            if ( (v37 & 0x20000) != 0
              && v120
              && v123
              && v148 > (__int64)v15
              && (FileOffset.QuadPart = 0LL,
                  v93 = *(int *)(*(_QWORD *)(a4 + 184) + 484LL) & ((unsigned __int64)v15
                                                                 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)),
                  v94 = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL,
                  v142 = 0LL,
                  v94 < v93) )
            {
              *(_QWORD *)(a4 + 448) = v93;
              FileOffset.QuadPart = v94;
              v95 = v93 - v94;
              v96 = NtfsBuildZeroMdl(v37, v95);
              v97 = v96;
              v142 = v96;
              if ( !v96 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF41E3u);
                }
                NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 999907LL);
              }
              if ( v96->ByteCount < v95 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF41EFu);
                }
                NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 999919LL);
              }
              if ( (v96->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = v96->MappedSystemVa;
              }
              else
              {
                MappedSystemVa = MmMapLockedPagesSpecifyCache(v96, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              v149 = MappedSystemVa;
              if ( !MappedSystemVa )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF41F6u);
                }
                NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 999926LL);
              }
              *(_QWORD *)Priority = v133->Tail.Overlay.Thread;
              v99 = v95;
              v38 = (_FILE_OBJECT *)Object;
              if ( !CcCopyWriteEx((PFILE_OBJECT)Object, &FileOffset, v99, 1u, MappedSystemVa, *(PETHREAD *)Priority) )
              {
                NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 999938LL);
              }
              if ( (v97->MdlFlags & 5) == 1 )
              {
                MmUnmapLockedPages(v97->MappedSystemVa, v97);
              }
              IoFreeMdl(v97);
            }
            else
            {
              v38 = (_FILE_OBJECT *)Object;
            }
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v10 + 4) & 4) != 0, 1, 1);
            goto LABEL_44;
          }
          v134 = v15;
          if ( (*v32 & 0x200) != 0 )
          {
            v15 = v125;
          }
          v58 = *v32;
          if ( (*v32 & 0x20000) == 0 )
          {
LABEL_99:
            *(_QWORD *)(a4 + 40) = v15;
            goto LABEL_39;
          }
          v87 = *(__int64 **)(a4 + 448);
          if ( (__int64)v87 >= (__int64)v15 )
          {
            if ( *(_QWORD *)(a4 + 40) <= (__int64)v15 )
            {
              goto LABEL_99;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v15 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
              {
                v88 = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v88 < (__int64)v87 )
                {
                  if ( (v58 & 0x200) != 0 )
                  {
                    v15 = v125;
                  }
                  *(_QWORD *)(a4 + 448) = v88;
                }
                goto LABEL_99;
              }
              if ( (v58 & 0x200) == 0 || v87 == (__int64 *)0x7FFFFFFFFFFFFFFFLL )
              {
                goto LABEL_294;
              }
            }
            else if ( (v58 & 0x200) == 0 || v87 == v15 )
            {
              goto LABEL_294;
            }
          }
          else if ( (v58 & 0x200) == 0 )
          {
            goto LABEL_294;
          }
          v15 = v125;
LABEL_294:
          *(_QWORD *)(a4 + 448) = v15;
          goto LABEL_99;
        }
        v61 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 184) + 488LL);
        v134 = v15;
        if ( (*v32 & 0x200) != 0 )
        {
          v15 = v125;
        }
        v62 = *v32;
        if ( (*v32 & 0x20000) == 0 )
        {
LABEL_115:
          *(_QWORD *)(a4 + 40) = v15;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v61, 0LL);
          NtfsPrepareForCriticalIo(a1, v133, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL), 3);
          goto LABEL_38;
        }
        v85 = *(__int64 **)(a4 + 448);
        if ( (__int64)v85 >= (__int64)v15 )
        {
          if ( *(_QWORD *)(a4 + 40) <= (__int64)v15 )
          {
            goto LABEL_115;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
          {
            if ( v15 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
            {
              v86 = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v86 < (__int64)v85 )
              {
                if ( (v62 & 0x200) != 0 )
                {
                  v15 = v125;
                }
                *(_QWORD *)(a4 + 448) = v86;
              }
              goto LABEL_115;
            }
            if ( (v62 & 0x200) == 0 || v85 == (__int64 *)0x7FFFFFFFFFFFFFFFLL )
            {
              goto LABEL_277;
            }
          }
          else if ( (v62 & 0x200) == 0 || v85 == v15 )
          {
            goto LABEL_277;
          }
        }
        else if ( (v62 & 0x200) == 0 )
        {
          goto LABEL_277;
        }
        v15 = v125;
LABEL_277:
        *(_QWORD *)(a4 + 448) = v15;
        goto LABEL_115;
      }
      v13 = (_IO_STACK_LOCATION *)(a4 + 444);
      if ( *(__int16 *)(a4 + 444) >= 0 )
      {
        v71 = (__int64)v15;
        v147 = (__int64)v15;
        if ( (*v21 & 0x80000) == 0 )
        {
          v72 = *(_DWORD *)(a4 + 436);
          if ( v72 )
          {
            v71 = -v72 & ((unsigned __int64)v15 + v72 - 1);
            v147 = v71;
          }
        }
        NtfsAddAllocation(
          a1,
          (_FILE_OBJECT *)Object,
          a4,
          (*(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) + v70) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
          (v71 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) - v70) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
          0,
          0LL);
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0 && (IrpCount & 1) != 0 && v71 < v138 )
        {
          v78 = (char *)v15 - (char *)MdlAddress;
          v143 = (char *)v15 - (char *)MdlAddress;
          if ( (char *)v15 - (char *)MdlAddress < 0x40000000 )
          {
            if ( v78 < 0x20000000 )
            {
              v132 = (char *)v15 - (char *)MdlAddress;
            }
            else
            {
              v78 = 3 * v78 / 4;
              v132 = v78;
            }
          }
          else
          {
            v78 /= 2LL;
            v132 = v78;
          }
          if ( v78 )
          {
            v79 = (__int64)v15 + v78;
            v132 = v79;
            if ( v79 > v138 )
            {
              v79 = v138;
            }
            v132 = v79;
            v128 = 1;
          }
        }
        goto LABEL_188;
      }
LABEL_224:
      NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v70, (__int64)v15 - v70);
LABEL_188:
      v35 = *(_DWORD *)(v10 + 4);
      if ( (v35 & 4) != 0 )
      {
        v139 = *(_QWORD *)(a4 + 24) - v135;
      }
      v32 = (int *)(a4 + 192);
      v33 = 1;
      goto LABEL_35;
    }
    memset(v154, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(a4 + 176),
            (int *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(unsigned int *)(a4 + 248),
            (PCUNICODE_STRING)(a4 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v154)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000F4032LL,
        v22,
        (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
        *(_QWORD *)(a4 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F4032LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF4032u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a4 + 176) + 8LL), *(_QWORD *)(a4 + 176), 999474LL);
    }
    v23 = *(_QWORD *)(a4 + 32);
    if ( (__int64)((((unsigned __int64)v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                 + *(unsigned int *)(*(_QWORD *)&v154[2] + 24LL)
                 - v23) >= *(unsigned int *)(*(_QWORD *)(a4 + 184) + 360LL) )
    {
      NtfsConvertToNonresident(a1, v10, *(__int64 *)v154, 1, v154);
LABEL_175:
      if ( *(_QWORD *)&v154[4] )
      {
        CcUnpinData(*(PVOID *)&v154[4]);
        *(_QWORD *)&v154[4] = 0LL;
      }
      v69 = *(void **)&v154[10];
      if ( !*(_QWORD *)&v154[10] )
      {
        goto LABEL_178;
      }
      goto LABEL_194;
    }
    if ( (unsigned int)v15 <= (unsigned int)v23 )
    {
      v24 = (unsigned int)v15;
    }
    else
    {
      v24 = *(_DWORD *)(a4 + 40);
    }
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, v10, v24, 0LL, (_DWORD)v15 - v24, 1, 0, v120 == 0, 0, (__int64 *)v154);
    v25 = (int *)(a4 + 192);
    v26 = *(_DWORD *)(a4 + 192);
    if ( (v26 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= (__int64)v15 )
    {
      goto LABEL_23;
    }
    v63 = *(__int64 **)(a4 + 448);
    if ( (__int64)v15 < (__int64)v63 )
    {
      v63 = v15;
    }
    if ( (__int64)v63 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_23:
      *(_QWORD *)(a4 + 32) = v15;
      v27 = *v25;
      if ( (*v25 & 8) == 0 )
      {
LABEL_29:
        v11 = 0;
        v126 = 0;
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
          v15 = v125;
        }
        *(_QWORD *)(a4 + 448) = v28;
      }
      *v30 = v28;
      if ( (v29 & 0x200) != 0 )
      {
        v15 = v125;
      }
      v31 = *v25;
      if ( (*v25 & 0x20000) == 0 )
      {
LABEL_28:
        *(_QWORD *)(a4 + 40) = v15;
        *(_QWORD *)(a4 + 456) = *v30;
        goto LABEL_29;
      }
      v68 = *(_QWORD *)(a4 + 448);
      if ( v68 >= (__int64)v15 )
      {
        if ( *(_QWORD *)(a4 + 40) <= (__int64)v15 )
        {
          goto LABEL_28;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
        {
          if ( v15 != (__int64 *)0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)(((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v68 )
            {
              if ( (v31 & 0x200) != 0 )
              {
                v15 = v125;
              }
              *(_QWORD *)(a4 + 448) = ((unsigned __int64)v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_28;
          }
          if ( (v31 & 0x200) == 0 || v68 == 0x7FFFFFFFFFFFFFFFLL )
          {
            goto LABEL_174;
          }
        }
        else if ( (v31 & 0x200) == 0 || (__int64 *)v68 == v15 )
        {
          goto LABEL_174;
        }
      }
      else if ( (v31 & 0x200) == 0 )
      {
        goto LABEL_174;
      }
      v15 = v125;
LABEL_174:
      *(_QWORD *)(a4 + 448) = v15;
      goto LABEL_28;
    }
    if ( (v26 & 0x200) != 0 )
    {
      v15 = v125;
    }
    v64 = *v25;
    if ( (*v25 & 0x20000) == 0 )
    {
LABEL_137:
      *(_QWORD *)(a4 + 40) = v63;
      goto LABEL_23;
    }
    v65 = *(_QWORD *)(a4 + 448);
    if ( v65 >= (__int64)v63 )
    {
      if ( *(_QWORD *)(a4 + 40) <= (__int64)v63 )
      {
        v25 = (int *)(a4 + 192);
        goto LABEL_137;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
      {
        if ( v63 == (__int64 *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v64 & 0x200) != 0 && v65 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v15 = v125;
          }
          *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v67 = ((unsigned __int64)v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v67 < v65 )
          {
            if ( (v64 & 0x200) != 0 )
            {
              v15 = v125;
            }
            *(_QWORD *)(a4 + 448) = v67;
          }
        }
        goto LABEL_136;
      }
      if ( (v64 & 0x200) == 0 )
      {
LABEL_135:
        *(_QWORD *)(a4 + 448) = v63;
LABEL_136:
        v25 = (int *)(a4 + 192);
        goto LABEL_137;
      }
      v66 = v65 == (_QWORD)v63;
    }
    else
    {
      v66 = (v64 & 0x200) == 0;
    }
    if ( !v66 )
    {
      v15 = v125;
    }
    goto LABEL_135;
  }
  v53 = (_DWORD *)(a4 + 192);
  if ( (*(_DWORD *)(a4 + 192) & 8) == 0 )
  {
    v156 = 0LL;
    v157 = 0LL;
    v134 = v15;
    v73 = *(__int64 **)(a4 + 32);
    v125 = v73;
    v74 = *(_QWORD *)(a4 + 40);
    if ( v74 < (__int64)v73 && (__int64)v15 > v74 )
    {
      v15 = *(__int64 **)(a4 + 40);
      v134 = v15;
    }
    *(_QWORD *)&v156 = v17;
    *((_QWORD *)&v156 + 1) = v73;
    v157 = v15;
    NtfsWriteFileSizes(a1, a4, &v156, 1, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((PFILE_OBJECT)Object, a4, 1);
    if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v10, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 200) )
    {
      NtfsUpdateFileDupInfo(a1, v10, (unsigned __int16 *)a5);
    }
  }
  ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
  v51 = (_DWORD *)(a1 + 4);
  v52 = (__int64 *)(a4 + 184);
LABEL_89:
  v54 = 2;
  v55 = *(_DWORD *)(v10 + 4);
  PoolWithTag = 0LL;
  if ( (v55 & 4) != 0 )
  {
    v59 = (*v51 & 0x10000000) != 0;
    if ( (*v51 & 0x40000000) == 0 )
    {
      v54 = 0;
    }
    v119 = v54 | v59;
    v118 = IrpCount;
    v117 = v138;
    v116 = (__int64)MdlAddress;
    v115 = *(_QWORD *)(a4 + 32);
    v114 = v151;
    *(_QWORD *)Priority = v152;
    v57 = v132;
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 184),
      (__int64)SecurityContext,
      *(__int64 *)&SharedUserData.SystemTime.LowPart,
      v143,
      v132,
      v152,
      (__int64)v151,
      v115,
      (__int64)MdlAddress,
      v138,
      IrpCount,
      v54 | v59);
  }
  else
  {
    v57 = v132;
  }
  if ( v128 )
  {
    if ( v57 > (__int64)v125 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 'FFtN');
    }
    if ( PoolWithTag )
    {
      ObfReferenceObject(Object);
      *PoolWithTag = Object;
      PoolWithTag[1] = v57;
      NtfsPostSpecial(0LL, *v52, (__int64 (__fastcall *)(int))NtfsPagingFileExtendWorker, PoolWithTag, 27);
    }
  }
  if ( v122 )
  {
    NtfsTagFileForStorageNotification(a1, v133, (__int64 *)a4, 1, v135);
  }
  if ( !v121 || (*v53 & 0x400) != 0 )
  {
    return 0LL;
  }
  NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
  return 0LL;
}
