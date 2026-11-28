/*
 * XREFs of NtfsCommonRead @ 0x1C00142E0
 * Callers:
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x1C0057CD0 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DA30 (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsCachedRead @ 0x1C00133D8 (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C001806C (NtfsLockUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedResidentRead @ 0x1C001ED90 (NtfsNonCachedResidentRead.c)
 *     NtfsSetIoContextAsync @ 0x1C001FA24 (NtfsSetIoContextAsync.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCompleteReadRequest @ 0x1C00286A8 (NtfsCompleteReadRequest.c)
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     NtfsReleasePaging @ 0x1C0037F54 (NtfsReleasePaging.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C004CC58 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C004E5DC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C005808C (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C00583C4 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0058500 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C011D330 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011DB40 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C0278B5C (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void *a1, _IRP *a2)
{
  unsigned int v2; // r12d
  __int64 v3; // r15
  __int64 v4; // r14
  __int64 v5; // r13
  __int64 v6; // rbx
  _FILE_OBJECT *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  int v12; // edx
  __int64 result; // rax
  NTSTATUS v14; // ebx
  unsigned int v15; // r8d
  int v16; // r8d
  int v17; // r10d
  char v18; // r12
  unsigned __int8 v19; // r8
  unsigned int v20; // r8d
  unsigned __int8 v21; // al
  char v22; // r11
  __int64 v23; // rdx
  __int64 v24; // rbx
  char v25; // al
  __int64 v26; // r8
  __int64 v27; // r13
  int v28; // eax
  __int64 v29; // rax
  unsigned int *v30; // r9
  unsigned int v31; // edx
  int v32; // esi
  unsigned int v33; // eax
  _QWORD *v34; // rcx
  LARGE_INTEGER **v35; // r8
  PSLIST_ENTRY v36; // rcx
  int v37; // r10d
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v39; // rsi
  unsigned __int64 v40; // rbx
  __int64 v41; // r9
  LARGE_INTEGER **v42; // rdx
  __int64 v43; // r10
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v45; // rdx
  int v46; // r8d
  char v47; // al
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  unsigned int v52; // ecx
  __int64 v53; // r13
  __int64 v54; // rax
  _QWORD *v55; // rdx
  __int64 v56; // rcx
  char v57; // si
  struct _ERESOURCE *v58; // rcx
  PIRP TopLevelIrp; // rax
  unsigned __int8 v60; // si
  bool v61; // r13
  bool v62; // bl
  bool v63; // cl
  __int64 v64; // rax
  unsigned __int8 *v65; // r9
  unsigned __int8 v66; // al
  int v67; // edx
  __int64 v68; // rcx
  __int64 v69; // rax
  _BOOL8 v70; // r8
  char v71; // al
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r8
  NTSTATUS v76; // ebx
  int v77; // r13d
  __int64 v78; // rcx
  NTSTATUS v79; // ebx
  __int64 v80; // rax
  __int64 v81; // rcx
  char v82; // al
  FILE_LOCK *v83; // rcx
  char v84; // bl
  unsigned int *v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // r12
  __int64 v88; // r13
  char v89; // dl
  int v90; // ebx
  __int64 v91; // r8
  int v92; // ebx
  __int64 v93; // rax
  ULONG v94; // ebx
  __int64 v95; // rcx
  int v96; // eax
  struct _ERESOURCE *v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rax
  struct _ERESOURCE *v100; // rcx
  char v101; // al
  unsigned int v102; // r13d
  ULONG v103; // ebx
  struct _ERESOURCE *v104; // rcx
  int v105; // r13d
  signed __int64 v106; // rbx
  ULONG v107; // ebx
  unsigned int v108; // ebx
  int v109; // ebx
  int v110; // eax
  bool v111; // r8
  struct _KTHREAD *v112; // rcx
  __int64 v113; // rdx
  int v114; // eax
  bool v115; // r8
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v117; // rdx
  int v118; // eax
  bool v119; // zf
  NTSTATUS v120; // eax
  NTSTATUS v121; // ebx
  NTSTATUS v122; // eax
  ULONG v123; // r8d
  int v124; // eax
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // r15
  int v128; // edx
  int v129; // edx
  struct _ERESOURCE *v130; // rcx
  bool v131; // sf
  NTSTATUS v132; // ebx
  NTSTATUS v133; // ebx
  signed __int32 v134[8]; // [rsp+0h] [rbp-1B8h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-198h]
  int v136[2]; // [rsp+28h] [rbp-190h]
  unsigned __int8 v137; // [rsp+40h] [rbp-178h]
  int v138; // [rsp+44h] [rbp-174h] BYREF
  char v139; // [rsp+48h] [rbp-170h]
  NTSTATUS Exception; // [rsp+4Ch] [rbp-16Ch]
  int v141; // [rsp+50h] [rbp-168h]
  unsigned int v142; // [rsp+54h] [rbp-164h]
  unsigned int v143; // [rsp+58h] [rbp-160h]
  int v144[2]; // [rsp+60h] [rbp-158h] BYREF
  ULONG v145; // [rsp+68h] [rbp-150h]
  char v146; // [rsp+70h] [rbp-148h]
  int v147; // [rsp+78h] [rbp-140h]
  unsigned int *v148; // [rsp+80h] [rbp-138h]
  _QWORD *v149; // [rsp+88h] [rbp-130h] BYREF
  int v150; // [rsp+90h] [rbp-128h]
  __int64 v151; // [rsp+98h] [rbp-120h]
  LARGE_INTEGER **v152; // [rsp+A0h] [rbp-118h]
  int v153; // [rsp+ACh] [rbp-10Ch]
  __int64 v154; // [rsp+B0h] [rbp-108h]
  _FILE_OBJECT *v155; // [rsp+B8h] [rbp-100h]
  __int64 v156; // [rsp+C0h] [rbp-F8h]
  __int64 v157; // [rsp+C8h] [rbp-F0h]
  __int64 v158; // [rsp+D0h] [rbp-E8h]
  LARGE_INTEGER *v159; // [rsp+D8h] [rbp-E0h]
  __int64 v160; // [rsp+E0h] [rbp-D8h]
  __int64 v161; // [rsp+E8h] [rbp-D0h]
  LARGE_INTEGER *v162; // [rsp+F0h] [rbp-C8h]
  __int64 v163; // [rsp+F8h] [rbp-C0h]
  __int64 v164; // [rsp+100h] [rbp-B8h]
  __int64 v165; // [rsp+108h] [rbp-B0h]
  PIRP v166; // [rsp+110h] [rbp-A8h]
  _OWORD v167[5]; // [rsp+120h] [rbp-98h] BYREF
  __int64 v168; // [rsp+170h] [rbp-48h]
  int v169; // [rsp+178h] [rbp-40h]
  PVOID Context; // [rsp+1C0h] [rbp+8h]
  PIRP Irp; // [rsp+1C8h] [rbp+10h]
  int v172; // [rsp+1D0h] [rbp+18h]
  bool v173; // [rsp+1D0h] [rbp+18h]
  __int64 v174; // [rsp+1D0h] [rbp+18h]
  char v175; // [rsp+1D0h] [rbp+18h]
  unsigned __int8 v176; // [rsp+1D8h] [rbp+20h] BYREF

  Irp = a2;
  Context = a1;
  v3 = (__int64)a2;
  v4 = (__int64)a1;
  v5 = 0LL;
  v156 = 0LL;
  v6 = 0LL;
  v157 = 0LL;
  v149 = 0LL;
  memset(v167, 0, sizeof(v167));
  v168 = 0LL;
  v169 = 0;
  v138 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v3);
  v158 = *(_QWORD *)(v3 + 184);
  v7 = *(_FILE_OBJECT **)(v158 + 48);
  v155 = v7;
  v8 = *((_QWORD *)v7 + 3);
  v160 = v8;
  if ( v8 )
  {
    v5 = *(_QWORD *)(v8 + 184);
    v156 = v5;
    v9 = *((_QWORD *)v7 + 4);
    v151 = v9;
    v6 = *(_QWORD *)(v8 + 176);
    v157 = v6;
    v10 = *(_DWORD *)(v5 + 4);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(v4, -1073741202, 0, 0, 0LL);
LABEL_568:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000010, 0x1C07C3u);
      NtfsRaiseStatusInternal((_DWORD)Context, -1073741808, 0, 0, 1836995LL);
      goto LABEL_571;
    }
    if ( v9 )
      v11 = *(unsigned __int8 *)(v9 + 88);
    else
      v11 = 5LL;
  }
  else
  {
    v9 = 0LL;
    v151 = 0LL;
    v11 = 1LL;
  }
  v150 = v11;
  v12 = *(_DWORD *)(v8 + 496);
  if ( (v12 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v4, v3, 3221225480LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C03DEu);
    return 3221225480LL;
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 && (_DWORD)v11 != 4 )
  {
    v14 = -1073741202;
    NtfsCompleteReadRequest(v4, v3, 3221226094LL);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1836011;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    }
    return (unsigned int)v14;
  }
  v148 = (unsigned int *)(v4 + 12);
  v16 = *(_DWORD *)(v3 + 16);
  v17 = v16 & 2;
  v141 = v17;
  v18 = v17 != 0;
  v147 = *((_DWORD *)v155 + 20) & 2;
  v19 = v16 & 1;
  if ( !v19 || (*(_DWORD *)(v8 + 192) & 0x1000000) == 0 )
  {
    if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 && !v17 )
    {
      v14 = -1073741811;
      NtfsCompleteReadRequest(v4, v3, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v14;
      v15 = 1836046;
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x100) == 0
      && (v12 & 0x20) == 0 )
    {
      v11 = 49407LL;
      if ( ((*(_WORD *)(v8 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v8 + 192) & 8) != 0)
        && *(_DWORD *)(v8 + 248) == 128
        && !*(_DWORD *)(v8 + 432) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x1C042Cu);
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740646, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v20 = 1836077;
LABEL_123:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v20);
        return 3221226650LL;
      }
    }
    v137 = v19;
    if ( (*(_DWORD *)(v8 + 192) & 0x20000) != 0 )
    {
      if ( v17 )
      {
        if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v11, &read_c1105, v8);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x1C0457u);
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740646, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v20 = 1836120;
        goto LABEL_123;
      }
      v21 = v19;
      if ( v19 )
        v21 = 0;
      v137 = v21;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v6, 0LL);
    v23 = *(_QWORD *)(v158 + 24);
    *(_QWORD *)v144 = v23;
    v24 = *(unsigned int *)(v158 + 8);
    v142 = v24;
    v143 = v24;
    if ( v137 )
    {
      v25 = BYTE1(v138);
      if ( (((unsigned int)v24 | (unsigned int)v23) & (*(_DWORD *)(v5 + 364) - 1)) != 0 )
        v25 = 4;
      BYTE1(v138) = v25;
    }
    v26 = v151;
    if ( v151 && (*(_DWORD *)(v151 + 8) & 0x80u) != 0 )
    {
      *(_DWORD *)(v4 + 16) |= 0x40u;
      *(_DWORD *)(v4 + 444) = *(_DWORD *)(v26 + 120);
    }
    v27 = v24;
    v161 = v24;
    if ( 0x7FFFFFFFFFFFFFFFLL - v23 < v24 )
    {
      v14 = -1073741811;
      NtfsCompleteReadRequest(v4, v3, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v14;
      v15 = 1836198;
      goto LABEL_20;
    }
    v154 = v23 + v24;
    v145 = v24;
    if ( !(_DWORD)v24 )
    {
      *(_QWORD *)(v4 + 480) = 17LL;
      NtfsCompleteReadRequest(v4, v3, 0LL);
      return 0LL;
    }
    if ( !v22
      && v141
      && ((*(_DWORD *)(v8 + 496) & 8) != 0
       || (v28 = *(_DWORD *)(v8 + 192), (v28 & 0x20000) != 0)
       || *(_DWORD *)(v8 + 436)
       || *(_QWORD *)(v8 + 488) && v28 >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 136) + 12LL) & 0x40) != 0)
      || (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
    {
      v139 = 1;
      *v148 |= 1u;
    }
    else
    {
      v139 = v22;
    }
    v29 = *(_QWORD *)(v8 + 512);
    if ( v29 && *(_DWORD *)(v29 + 4) == 128 )
    {
      v14 = NtfsDetermineTransactionType(v4, (_DWORD)v155, v8, v26, v18, (__int64)&v149, (__int64)&v138);
      Exception = v14;
      if ( v14 < 0 )
        goto LABEL_140;
      LODWORD(v24) = v142;
    }
    v30 = v148;
    v31 = *v148;
    v32 = *v148 & 1;
    LOBYTE(v33) = *v148;
    if ( (*v148 & 0x80000010) != 0 )
    {
      v34 = (_QWORD *)(*(_QWORD *)(v4 + 200) + 32LL);
      if ( *v34 )
      {
        NtfsCleanupAlignedMdlContext(v34);
        v30 = v148;
        v33 = *v148;
        v31 = *v148;
      }
    }
    v35 = (LARGE_INTEGER **)(v4 + 200);
    v152 = (LARGE_INTEGER **)(v4 + 200);
    v36 = *(PSLIST_ENTRY *)(v4 + 200);
    if ( !v36 || (v33 & 0x10) == 0 )
    {
      if ( v32 )
      {
        v37 = v141;
        if ( v141 )
        {
          *v35 = (LARGE_INTEGER *)v167;
          *v30 = v31 & 0x7FFFFFEF | 0x80000000;
          v36 = (PSLIST_ENTRY)v167;
          goto LABEL_98;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( LockArray_high >= NtfsNumberProcessors )
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
      v39 = (_SLIST_ENTRY *)LockArray_high;
      v40 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
      ++*(_DWORD *)(v40 + 20);
      v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v40);
      if ( !v36 )
      {
        ++*(_DWORD *)(v40 + 24);
        v36 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v40 + 48))(
                              *(unsigned int *)(v40 + 36),
                              *(unsigned int *)(v40 + 44),
                              *(unsigned int *)(v40 + 40));
      }
      if ( v36 )
      {
        v36->Next = v39;
        v36 = (PSLIST_ENTRY)((char *)v36 + 8);
      }
      v35 = v152;
      *v152 = (LARGE_INTEGER *)v36;
      v30 = v148;
      *v148 = *v148 & 0x7FFFFFEF | 0x10;
      v3 = (__int64)Irp;
      v4 = (__int64)Context;
      LODWORD(v24) = v143;
      v142 = v143;
    }
    v37 = v141;
LABEL_98:
    *v36 = 0LL;
    v36[1] = 0LL;
    v36[2] = 0LL;
    v36[3] = 0LL;
    v36[4] = 0LL;
    v36[5] = 0LL;
    if ( (*v30 & 0x10) != 0 )
      (*v35)->LowPart |= 1u;
    if ( v37 )
      (*v35)->LowPart |= 2u;
    KeInitializeEvent((PRKEVENT)&(*v35)[1], NotificationEvent, 0);
    v42 = v152;
    (*v152)[11] = *(LARGE_INTEGER *)(v4 + 496);
    v159 = *v42;
    v162 = v159;
    v43 = v156;
    if ( *(_BYTE *)(v156 + 10368) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v45 = v152;
      (*v152)[10] = PerformanceCounter;
      v172 = 0;
      v46 = v141;
      if ( v141 || v137 )
        v47 = 0;
      else
        v47 = 2;
      HIBYTE(v172) = v139 | v47 | (4 * (v18 | 4));
      (*v45)->LowPart |= v172;
      v43 = v156;
    }
    else
    {
      v46 = v141;
    }
    if ( v150 == 4 )
    {
      if ( (*(_DWORD *)(v43 + 4) & 2) != 0 || (*(_DWORD *)(v43 + 24) & 0x40000) == 0 )
      {
        v51 = *(_QWORD *)v144;
      }
      else
      {
        v48 = 3LL << *(_BYTE *)(v43 + 492);
        v49 = v48 + (*(_QWORD *)(v43 + 408) << *(_BYTE *)(v43 + 488));
        v50 = v48 + (*(_QWORD *)(v43 + 416) << *(_BYTE *)(v43 + 488));
        v51 = *(_QWORD *)v144;
        if ( *(_QWORD *)v144
          && *(_QWORD *)v144 != *(_QWORD *)(v43 + 424) * *(unsigned int *)(v43 + 364)
          && *(_QWORD *)v144 != v49
          && *(_QWORD *)v144 != v50 )
        {
          goto LABEL_119;
        }
        v52 = *(_DWORD *)(v43 + 360);
        if ( v52 <= *(_DWORD *)(v43 + 364) )
          v52 = *(_DWORD *)(v43 + 364);
        if ( (unsigned int)v24 > v52 )
        {
LABEL_119:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x1C054Eu);
          LOBYTE(v50) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740646, v50, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v20 = 1836367;
          goto LABEL_123;
        }
      }
      v53 = v151;
      if ( (*(_DWORD *)(v151 + 4) & 0x100) == 0 )
      {
        v54 = *(_QWORD *)(v8 + 32);
        if ( v54 <= v51 )
        {
          NtfsCompleteReadRequest(v4, v3, 3221225489LL);
          return 3221225489LL;
        }
        if ( v54 < v154 )
          LODWORD(v24) = v54 - v51;
      }
      if ( !v139 )
      {
        NtfsSetIoContextAsync(v4, v8, v24, v151, 0LL, 0);
        v51 = *(_QWORD *)v144;
      }
      v14 = NtfsVolumeDasdIo(v4, v3, v8, v53, v51, v24);
      if ( v14 >= 0 )
        NtfsUpdateFileTimestampsForAccess(v155, v157, v53);
      if ( v147 && !v141 && v14 >= 0 )
        *(_QWORD *)(*(_QWORD *)(v158 + 48) + 104LL) = *(_QWORD *)(v3 + 56) + *(_QWORD *)v144;
      if ( !v139 )
        return (unsigned int)v14;
LABEL_140:
      NtfsCompleteReadRequest(v4, v3, (unsigned int)v14);
      return (unsigned int)v14;
    }
    if ( !v46 )
    {
      v2 = v142;
      v56 = v157;
      goto LABEL_159;
    }
    v55 = (_QWORD *)(*(_QWORD *)(v43 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
    v56 = v157;
    if ( (*(_DWORD *)(v157 + 4) & 0x100) == 0 )
    {
      v3 = (__int64)Irp;
      v4 = (__int64)Context;
      v2 = v143;
      v142 = v143;
      if ( *(_DWORD *)(v8 + 248) == 128 )
      {
        ++v55[1];
        v55[2] += v27;
      }
      else
      {
        ++v55[48];
        v55[49] += v27;
      }
      goto LABEL_159;
    }
    if ( v8 == *(_QWORD *)(v43 + 64) )
    {
      ++v55[52];
      v55[53] += v27;
    }
    else
    {
      ++v55[7];
      v55[8] += v27;
    }
    if ( v8 == *(_QWORD *)(v43 + 48) )
    {
      ++v55[14];
      v55[15] += v27;
    }
    else if ( v8 == *(_QWORD *)(v43 + 32) )
    {
      ++v55[28];
      v55[29] += v27;
    }
    else
    {
      if ( v8 != *(_QWORD *)(v43 + 72) )
      {
        v3 = (__int64)Irp;
        v4 = (__int64)Context;
        v2 = v143;
        v142 = v143;
        if ( v8 == *(_QWORD *)(v43 + 208) )
        {
          ++v55[40];
          v55[41] += v27;
        }
LABEL_159:
        if ( v46 || !v137 )
          *(_DWORD *)(v8 + 216) = 0;
        if ( v137 && *(_DWORD *)(v56 + 8) <= 3u )
        {
          if ( v4 != *(_QWORD *)(v4 + 136) )
          {
            v57 = v138;
            goto LABEL_166;
          }
          goto LABEL_568;
        }
        TopLevelIrp = IoGetTopLevelIrp();
        v166 = TopLevelIrp;
        if ( *((_BYTE *)TopLevelIrp + 1)
          && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0 )
        {
          *(_BYTE *)TopLevelIrp = 0;
        }
        if ( !v141 )
        {
          v153 = 0;
          v60 = 0;
          v176 = 0;
          v61 = *(_BYTE *)(v8 + 444) || (v138 & 0x200) != 0;
          v62 = !v137 || v61;
          v63 = v139 || !v147 && v137 && IoGetIoPriorityHint((PIRP)v3) < IoPriorityNormal;
          v173 = v63;
          if ( (*v148 & 0x100) != 0
            || v62 && !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 24LL)
            || v137 && *(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) && !*(_DWORD *)(v8 + 528)
            || (v64 = *(_QWORD *)(v8 + 512)) != 0 && (*(_DWORD *)(v64 + 24) & 0x1000) != 0
            || (v137 && v61 || v149) && !*(_QWORD *)(v8 + 272) )
          {
            v70 = v63;
          }
          else
          {
            if ( !v137
              || v61
              || _bittest16((const signed __int16 *)(v8 + 444), 0xEu)
              || IoGetIoPriorityHint((PIRP)v3) < IoPriorityNormal )
            {
              v65 = 0LL;
            }
            else
            {
              v65 = &v176;
            }
            v66 = NtfsAcquirePagingShared(v4, v8, v173, v65);
            v68 = v66;
            v153 = v66;
            if ( !v66
              || (!v62 || *(_QWORD *)(*(_QWORD *)(v8 + 280) + 24LL))
              && (!v137 || !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || *(_DWORD *)(v8 + 528))
              && ((v69 = *(_QWORD *)(v8 + 512)) == 0 || (*(_DWORD *)(v69 + 24) & 0x1000) == 0)
              && ((!v137 || !v61) && !v149 || *(_QWORD *)(v8 + 272)) )
            {
              v71 = v138;
              v60 = v176;
LABEL_224:
              if ( !(_DWORD)v68 )
              {
LABEL_571:
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836648LL);
LABEL_572:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00004A3, 0x1C0674u);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836660LL);
                goto LABEL_575;
              }
              v57 = (v71 | 1) ^ ((v71 | 1) ^ (2 * v60)) & 2;
              LOBYTE(v138) = v57;
              if ( *(_DWORD *)(v8 + 500) == 3 && *(_DWORD *)(v8 + 248) == 128 )
                goto LABEL_572;
              if ( (unsigned __int8)*(_WORD *)(v8 + 444) && (*(_DWORD *)(v4 + 16) & 0x40) != 0 )
              {
LABEL_575:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047B, 0x1C0683u);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073740677, 0, 0, 1836675LL);
                goto LABEL_578;
              }
              if ( v137 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) )
                {
                  if ( !*(_DWORD *)(v8 + 528) && !(unsigned __int8)*(_WORD *)(v8 + 444) )
                  {
                    Exception = NtfsCacheCoherencyFlush(v4, v67, v8, v144[0], v161, 0, *(_DWORD *)(v8 + 212) == 0);
                    if ( Exception < 0 )
                    {
LABEL_578:
                      v132 = Exception;
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)Exception < 0xFFFFFFED
                        && Exception != -1073741802
                        && (unsigned int)(Exception + 2147483643) > 1
                        && Exception != -1073741807
                        && Exception != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x1C06A5u);
                      }
                      NtfsRaiseStatusInternal((_DWORD)Context, v132, 0, 0, 1836709LL);
LABEL_586:
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000128, 0x1C06D0u);
                      NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 1836752LL);
                      goto LABEL_589;
                    }
                  }
                }
              }
              v72 = *(_QWORD *)(v8 + 512);
              if ( v72 && (*(_DWORD *)(v72 + 24) & 0x1000) != 0 )
                TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v4, v8, v137);
              if ( v151 && (*(_DWORD *)(v151 + 4) & 0x8000) != 0 )
                goto LABEL_586;
              if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
              {
LABEL_589:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x1C06D8u);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741816, 0, 0, 1836760LL);
                goto LABEL_592;
              }
              if ( v137 && (*(_BYTE *)(v8 + 444) || (v138 & 0x200) != 0) )
              {
                v137 = 0;
                BYTE3((*v152)->QuadPart) |= 2u;
                if ( !*(_QWORD *)(v8 + 272) )
                {
                  NtfsLockFsRtlHeader(v4, v8);
                  NtfsCreateInternalAttributeStream(v4, v8, 0, 0, 0LL, 0LL);
                  NtfsUnlockFsRtlHeader(v4, v8);
                }
                if ( (v138 & 0x100) == 0 && (v138 & 0x200) == 0 )
                  v155 = *(_FILE_OBJECT **)(v8 + 272);
              }
LABEL_267:
              v56 = *(unsigned int *)(v8 + 496);
              if ( (v56 & 0x10000) != 0 )
                v76 = -1073741202;
              else
                v76 = (v56 & 0x1000000) != 0 ? 0xC0000008 : 0;
              Exception = v76;
              if ( (v56 & 0x40) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1C07ADu);
                Exception = -1073741533;
              }
              else if ( v76 >= 0 )
              {
LABEL_166:
                if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
                {
                  if ( (v57 & 0x10) == 0 )
                  {
                    NtfsAcquireResourceShared(v56, v8, 1u);
                    v57 |= 0x18u;
                    LOBYTE(v138) = v57;
                  }
                  NtfsUpdateScbFromAttribute(v4, v8, 0LL);
                  if ( (v57 & 8) != 0 )
                  {
                    if ( *(_WORD *)v8 == 1794 )
                      v58 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                    else
                      v58 = *(struct _ERESOURCE **)(v8 + 8);
                    ExReleaseResourceLite(v58);
                    v57 &= 0xE7u;
                    LOBYTE(v138) = v57;
                  }
                }
                if ( *(_DWORD *)(v8 + 248) != 128 || (unsigned __int8)*(_WORD *)(v8 + 444) < 2u )
                {
                  if ( v150 == 2 )
                  {
                    v77 = v141;
                    if ( !v141 )
                    {
                      if ( (v138 & 0x100) == 0 )
                      {
                        Exception = FsRtlCheckOplock(
                                      (POPLOCK)(v8 + 88),
                                      (PIRP)v3,
                                      (PVOID)v4,
                                      NtfsOplockComplete,
                                      NtfsPrePostIrp);
                        if ( Exception )
                        {
                          Irp = 0LL;
                          Context = 0LL;
                          v79 = Exception;
                          if ( !NtfsStatusDebugFlags
                            || ((Exception - 294) & 0xFFFFFFFA) == 0 && Exception != 295
                            || (unsigned int)Exception >= 0xFFFFFFED
                            || Exception == -1073741802
                            || (unsigned int)(Exception + 2147483643) <= 1
                            || Exception == -1073741807
                            || Exception == 259
                            || Exception == -1073741608 )
                          {
                            v3 = 0LL;
                            v4 = 0LL;
                          }
                          else
                          {
                            NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x1C07FEu);
                            v3 = 0LL;
                            v4 = 0LL;
                          }
                          goto LABEL_517;
                        }
                        if ( !*(_BYTE *)(v8 + 5) )
                        {
                          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) & 0x4000005) == 1
                            && *(_WORD *)v8 == 1797
                            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
                          {
                            if ( *(_DWORD *)(v8 + 436)
                              || (v80 = *(_QWORD *)(v8 + 568)) != 0 && *(_BYTE *)(v80 + 16)
                              || (v81 = *(_QWORD *)(v8 + 184), (*(_DWORD *)(v81 + 4) & 0x2000000) != 0)
                              || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
                              || *(_QWORD *)(v8 + 512)
                              || *(_QWORD *)(v81 + 40) )
                            {
                              v82 = 2;
                            }
                            else
                            {
                              v82 = 1;
                            }
                          }
                          else
                          {
                            v82 = 0;
                          }
                          *(_BYTE *)(v8 + 5) = v82;
                        }
                      }
                      v83 = *(FILE_LOCK **)(v8 + 568);
                      if ( v83 && !FsRtlCheckLockForReadAccess(v83, (PIRP)v3) )
                      {
                        v79 = -1073741740;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1C0813u);
                        Exception = -1073741740;
                        v3 = (__int64)Irp;
                        v4 = (__int64)Context;
                        goto LABEL_517;
                      }
                    }
                  }
                  v84 = BYTE1(v138) & 1;
                  if ( ((v138 & 0x100) != 0 || (v138 & 0x200) != 0) && !v139 )
                  {
                    v139 = 1;
                    v85 = v148;
                    *v148 |= 1u;
                    BYTE3((*v152)->QuadPart) |= 1u;
                  }
                  else
                  {
                    v85 = v148;
                  }
                  if ( (*(_DWORD *)(v8 + 496) & 0x10000000) != 0 )
                  {
                    *v85 |= 0x10000000u;
                    NtfsLockUserBuffer(v4, v3, 1LL, v2);
                  }
                  v78 = v8 + 152;
                  if ( v84 )
                  {
                    FsRtlAcquireHeaderMutex(v8 + 112, v8 + 152);
                    v86 = v149[33];
                    v87 = *(_QWORD *)(v86 + 8);
                    v152 = (LARGE_INTEGER **)v87;
                    v88 = *(_QWORD *)(v86 + 16);
                    v148 = (unsigned int *)v88;
                    FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
                  }
                  else
                  {
                    v89 = 0;
                    v146 = 0;
                    v90 = *(_DWORD *)v78;
                    v91 = v8 + 112;
                    while ( 1 )
                    {
                      v174 = v91;
                      if ( (v90 & 1) != 0 )
                      {
                        FsRtlAcquireHeaderMutex(v91, v78);
                        v89 = 1;
                        v146 = 1;
                        v78 = v8 + 152;
                        v91 = v174;
                      }
                      else
                      {
                        _InterlockedOr(v134, 0);
                        v3 = (__int64)Irp;
                        v4 = (__int64)Context;
                        v142 = v143;
                        v57 = v138;
                      }
                      v163 = *(_QWORD *)(v8 + 456);
                      v87 = *(_QWORD *)(v8 + 32);
                      v164 = v87;
                      v88 = *(_QWORD *)(v8 + 40);
                      v165 = v88;
                      if ( v89 )
                        break;
                      _InterlockedOr(v134, 0);
                      if ( v90 == *(_DWORD *)v78 )
                      {
                        v3 = (__int64)Irp;
                        v4 = (__int64)Context;
                        v142 = v143;
                        v57 = v138;
                        v88 = v165;
                        v87 = v164;
                        goto LABEL_333;
                      }
                      v90 = 1;
                      v3 = (__int64)Irp;
                      v4 = (__int64)Context;
                      v142 = v143;
                      v57 = v138;
                    }
                    FsRtlReleaseHeaderMutex(v91, v78);
LABEL_333:
                    v152 = (LARGE_INTEGER **)v87;
                    v148 = (unsigned int *)v88;
                  }
                  v92 = v141;
                  if ( v141 )
                  {
                    if ( *(_DWORD *)(v8 + 248) == 128
                      && *(_BYTE *)(v8 + 444)
                      && (*(_DWORD *)(v8 + 192) & 8) == 0
                      && (v138 & 0x100) == 0 )
                    {
                      v87 = -*(_DWORD *)(v8 + 436) & (unsigned __int64)(*(_DWORD *)(v8 + 436) - 1 + v87);
                      v152 = (LARGE_INTEGER **)v87;
                    }
                    if ( (*(_DWORD *)(v8 + 496) & 1) != 0 )
                    {
                      *(_QWORD *)v144 += *(_QWORD *)(v156 + 1952);
                      v154 = *(_QWORD *)v144 + v145;
                    }
                    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                      *(_DWORD *)(v4 + 12) |= 0x800u;
                  }
                  if ( *(__int64 *)v144 >= v87 )
                  {
                    *(_QWORD *)(*(_QWORD *)(v4 + 200) + 80LL) = 18LL;
                    v79 = -1073741807;
                    Exception = -1073741807;
                    v3 = (__int64)Irp;
                    v4 = (__int64)Context;
LABEL_516:
                    v77 = v141;
LABEL_517:
                    v57 = v138;
LABEL_518:
                    if ( !v3 )
                      goto LABEL_543;
                    if ( v79 >= 0 && (v138 & 0x100) != 0 && (v57 & 0x40) == 0 )
                    {
                      TxfReadVersion(v4, v3, (_DWORD)v155, (_DWORD)v149, (__int64)v144, v145, v137);
                      v79 = *(_DWORD *)(v3 + 48);
                      Exception = v79;
                    }
                    v124 = v147;
                    if ( v77 || !v147 )
                    {
                      v78 = v158;
                    }
                    else
                    {
                      if ( (v79 & 0xC0000000) == 0xC0000000 )
                        v125 = 0LL;
                      else
                        v125 = *(_QWORD *)(v3 + 56);
                      v126 = v125 + *(_QWORD *)v144;
                      v78 = v158;
                      *(_QWORD *)(*(_QWORD *)(v158 + 48) + 104LL) = v126;
                      v124 = v147;
                    }
                    if ( v79 >= 0 && v124 && !v77 )
                      NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v78 + 48), *(_QWORD *)(v8 + 176), v151);
                    v127 = *(_QWORD *)(v4 + 136);
                    if ( v4 != v127 && *(_BYTE *)(v4 + 28) == 3 )
                      v127 = v4;
                    v128 = *(_DWORD *)(v127 + 20);
                    if ( v128 >= 0 )
                    {
                      if ( v79 >= 0 || !*(_DWORD *)(v127 + 24) )
                      {
                        if ( !*(_DWORD *)(v4 + 264) && !*(_DWORD *)(v4 + 268)
                          || (NtfsWriteUsnJournalChanges(v4),
                              NtfsCommitCurrentTransaction(v4),
                              v129 = *(_DWORD *)(v127 + 20),
                              v129 >= 0) )
                        {
LABEL_543:
                          if ( (v138 & 0x100) != 0 )
                          {
                            v78 = v149[2];
                            _InterlockedDecrement((volatile signed __int32 *)(v78 + 44));
                            v57 = v138;
                          }
                          if ( (v57 & 0x20) != 0 )
                            TxfDereferenceTxfVscb(v149);
                          if ( (v57 & 1) != 0 )
                            NtfsReleasePaging(v78, v159, v8, (v57 & 2) != 0);
                          if ( (v57 & 0x10) != 0 )
                          {
                            if ( *(_WORD *)v8 == 1794 )
                              v130 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                            else
                              v130 = *(struct _ERESOURCE **)(v8 + 8);
                            ExReleaseResourceLite(v130);
                          }
                          v14 = Exception;
                          if ( NtfsStatusDebugFlags )
                          {
                            v131 = Exception < 0;
                            if ( !Exception )
                            {
LABEL_566:
                              LOBYTE(v41) = Irp != 0LL;
                              NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v14, v41, !v131);
                              return (unsigned int)v14;
                            }
                            if ( Exception != 294
                              && (unsigned int)(Exception - 298) > 1
                              && (unsigned int)Exception < 0xFFFFFFED
                              && Exception != -1073741802
                              && (unsigned int)(Exception + 2147483643) > 1
                              && Exception != -1073741807
                              && Exception != 259
                              && Exception != -1073741608 )
                            {
                              NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x1C00C5u);
                            }
                          }
                          v131 = v14 < 0;
                          goto LABEL_566;
                        }
LABEL_623:
                        result = NtfsRaiseStatusInternal(v4, v129, 0, 0, 0LL);
                        __debugbreak();
                        return result;
                      }
LABEL_622:
                      NtfsRaiseStatusInternal(v4, v79, 0, 0, 0LL);
                      goto LABEL_623;
                    }
LABEL_621:
                    NtfsRaiseStatusInternal(v4, v128, 0, 0, 0LL);
                    goto LABEL_622;
                  }
                  if ( v154 <= v87 )
                  {
                    v94 = v142;
                  }
                  else
                  {
                    v93 = *(_QWORD *)(v8 + 512);
                    if ( v93 && (*(_DWORD *)(v93 + 24) & 0x40) != 0 && v92 )
                    {
                      LOBYTE(PostIrpRoutine) = 0;
                      NtfsFillIrpBuffer(
                        v4,
                        v3,
                        (unsigned int)(v154 - v87),
                        (unsigned int)(v87 - v144[0]),
                        (_DWORD)PostIrpRoutine);
                    }
                    v94 = v87 - v144[0];
                    v142 = v87 - v144[0];
                    v143 = v87 - v144[0];
                    v154 = *(_QWORD *)v144 + (unsigned int)(v87 - v144[0]);
                    v145 = v87 - v144[0];
                  }
                  v78 = *(unsigned int *)(v8 + 192);
                  if ( (v78 & 8) != 0 || (*(_DWORD *)(v8 + 496) & 0x4000) != 0 )
                  {
                    if ( !v137 )
                      goto LABEL_514;
                    if ( (v57 & 0x10) == 0 )
                    {
                      v95 = v8;
                      if ( *(_WORD *)v8 != 1794 )
                        v95 = *(_QWORD *)(v8 + 176);
                      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v95 + 104) + 64LL), 1u);
                      v57 |= 0x18u;
                      LOBYTE(v138) = v57;
                      v78 = *(unsigned int *)(v8 + 192);
                    }
                    if ( (v78 & 8) != 0 )
                    {
                      if ( (v138 & 0x100) == 0 || *(_QWORD *)(v8 + 32) >= v87 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v4 + 200) + 80LL) = 15LL;
                        v96 = v94;
                        if ( v94 >= (__int64)(*(_QWORD *)(v8 + 32) - *(_QWORD *)v144) )
                          v96 = *(_DWORD *)(v8 + 32) - v144[0];
                        LODWORD(PostIrpRoutine) = v96;
                        NtfsNonCachedResidentRead(v4, v3, v8, v144[0], (size_t)PostIrpRoutine);
                      }
                      v79 = 0;
                      Exception = 0;
                      goto LABEL_367;
                    }
                    if ( (v57 & 8) != 0 )
                    {
                      if ( *(_WORD *)v8 == 1794 )
                        v97 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                      else
                        v97 = *(struct _ERESOURCE **)(v8 + 8);
                      ExReleaseResourceLite(v97);
                      v57 &= 0xE7u;
                      LOBYTE(v138) = v57;
                    }
                  }
                  if ( v137 )
                  {
                    v98 = BYTE1(v138);
                    LOBYTE(v98) = BYTE1(v138) & 1;
                    v175 = BYTE1(v138) & 1;
                    if ( (v138 & 0x100) != 0 || (*(_BYTE *)(v8 + 4) & 0x20) == 0 || !*(_BYTE *)(v8 + 444) )
                    {
                      v2 = v142;
LABEL_380:
                      if ( *(_QWORD *)(v8 + 488)
                        && *(int *)(v8 + 192) >= 0
                        && !v139
                        && qword_1C00A4258
                        && *(_DWORD *)(v8 + 248) == 128 )
                      {
                        v139 = 1;
                        *(_DWORD *)(v4 + 12) |= 1u;
                        *(_BYTE *)(*(_QWORD *)(v4 + 200) + 3LL) |= 1u;
                      }
                      if ( !(_BYTE)v98
                        && (*(_DWORD *)(v8 + 496) & 0x40000) == 0
                        && *(_BYTE *)(v8 + 444)
                        && *(_DWORD *)(v8 + 248) == 128 )
                      {
                        if ( (v57 & 0x10) == 0 )
                        {
                          NtfsAcquireResourceShared(v98, v8, 1u);
                          v57 |= 0x18u;
                          LOBYTE(v138) = v57;
                        }
                        v99 = *(_QWORD *)(v8 + 448);
                        if ( v154 > v99 )
                        {
                          if ( v99 <= *(__int64 *)v144 )
                          {
                            *(_QWORD *)(*(_QWORD *)(v4 + 200) + 80LL) = 1LL;
                            LOBYTE(PostIrpRoutine) = 0;
                            NtfsFillIrpBuffer(v4, v3, v2, 0LL, (_DWORD)PostIrpRoutine);
                            *(_QWORD *)(v3 + 56) = v2;
                            v79 = 0;
                            Exception = 0;
                            v77 = v141;
                            goto LABEL_518;
                          }
                          v2 = v99 - v144[0];
                          v143 = v99 - v144[0];
                          if ( !v139 )
                          {
                            v139 = 1;
                            *(_DWORD *)(v4 + 12) |= 1u;
                          }
                        }
                        if ( (v57 & 8) != 0 )
                        {
                          if ( *(_WORD *)v8 == 1794 )
                            v100 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                          else
                            v100 = *(struct _ERESOURCE **)(v8 + 8);
                          ExReleaseResourceLite(v100);
                          v57 &= 0xE7u;
                          LOBYTE(v138) = v57;
                        }
                      }
                      if ( v154 <= v88 )
                      {
LABEL_433:
                        v105 = v2;
                        if ( v175 )
                        {
                          v106 = *(_QWORD *)(v8 + 40);
                          if ( *(__int64 *)v144 < v106 )
                          {
                            if ( *(_QWORD *)v144 + v2 <= v106 )
                              v107 = v2;
                            else
                              v107 = v106 - v144[0];
                          }
                          else
                          {
                            v107 = 0;
                          }
                          v78 = *(unsigned int *)(*(_QWORD *)(v4 + 96) + 364LL);
                          if ( (((_DWORD)v78 - 1) & v144[0]) != 0 )
                          {
LABEL_443:
                            if ( !v107 )
                              goto LABEL_503;
                            if ( (*(_DWORD *)(v156 + 8268) & 1) != 0
                              && (*(_DWORD *)(v8 + 192) & 0x20000) == 0
                              && IoGetIoPriorityHint((PIRP)v3) > IoPriorityLow )
                            {
                              if ( (v110 = *(_DWORD *)(v8 + 248), v110 == 128) && !*(_WORD *)(v8 + 256) || v110 == 160 )
                              {
                                v78 = v157;
                                if ( ((*(_DWORD *)(v157 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                  NtfsHeatLogIo(v3, v157);
                              }
                            }
                            if ( !v139 )
                            {
                              if ( v141 )
                              {
                                if ( (v57 & 1) != 0 )
                                {
                                  v115 = (v57 & 2) != 0;
                                  CurrentThread = *(struct _KTHREAD **)(v8 + 16);
                                  v117 = v4 + 200;
                                  *(_QWORD *)(*(_QWORD *)(v4 + 200) + 40LL) = CurrentThread;
                                  if ( (v57 & 2) == 0 )
                                  {
                                    CurrentThread = KeGetCurrentThread();
                                    v3 = (__int64)Irp;
                                    v4 = (__int64)Context;
                                    v2 = v143;
                                    v57 = v138;
                                  }
                                  *(_QWORD *)(*(_QWORD *)v117 + 48LL) = CurrentThread;
                                  *(_DWORD *)(*(_QWORD *)v117 + 56LL) = v145;
                                  *(_QWORD *)(*(_QWORD *)v117 + 64LL) = 0LL;
                                  *(_QWORD *)(*(_QWORD *)v117 + 72LL) = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL);
                                  **(_DWORD **)v117 |= 4u;
                                  if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 )
                                    **(_DWORD **)v117 |= 0x20u;
                                  if ( v115 )
                                    **(_DWORD **)v117 |= 0x10000u;
                                  v78 = v151;
                                  if ( v151 )
                                  {
                                    v118 = *(_DWORD *)(v151 + 4);
                                    if ( (v118 & 0x10) == 0 )
                                    {
                                      **(_DWORD **)v117 |= 0x200u;
                                      v118 = *(_DWORD *)(v78 + 4);
                                    }
                                    if ( (v118 & 0x20) == 0 )
                                    {
                                      **(_DWORD **)v117 |= 0x400u;
                                      v118 = *(_DWORD *)(v78 + 4);
                                    }
                                    if ( (v118 & 0x40) == 0 )
                                      **(_DWORD **)v117 |= 0x800u;
                                  }
                                }
                                else
                                {
                                  LOBYTE(v136[0]) = 0;
                                  if ( (v57 & 0x10) != 0 )
                                    PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)(v8 + 8);
                                  else
                                    PostIrpRoutine = 0LL;
                                  NtfsSetIoContextAsync(v4, v8, v145, v151, (__int64)PostIrpRoutine, v136[0]);
                                }
                              }
                              else
                              {
                                v111 = (v57 & 2) != 0;
                                v112 = *(struct _KTHREAD **)(v8 + 16);
                                v113 = v4 + 200;
                                *(_QWORD *)(*(_QWORD *)(v4 + 200) + 40LL) = v112;
                                if ( (v57 & 2) == 0 )
                                {
                                  v112 = KeGetCurrentThread();
                                  v3 = (__int64)Irp;
                                  v4 = (__int64)Context;
                                  v2 = v143;
                                  v57 = v138;
                                }
                                *(_QWORD *)(*(_QWORD *)v113 + 48LL) = v112;
                                *(_DWORD *)(*(_QWORD *)v113 + 56LL) = v145;
                                *(_QWORD *)(*(_QWORD *)v113 + 64LL) = 0LL;
                                *(_QWORD *)(*(_QWORD *)v113 + 72LL) = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL);
                                **(_DWORD **)v113 |= 4u;
                                if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 )
                                  **(_DWORD **)v113 |= 0x20u;
                                if ( v111 )
                                  **(_DWORD **)v113 |= 0x10000u;
                                v78 = v151;
                                if ( v151 )
                                {
                                  v114 = *(_DWORD *)(v151 + 4);
                                  if ( (v114 & 0x10) == 0 )
                                  {
                                    **(_DWORD **)v113 |= 0x200u;
                                    v114 = *(_DWORD *)(v78 + 4);
                                  }
                                  if ( (v114 & 0x20) == 0 )
                                  {
                                    **(_DWORD **)v113 |= 0x400u;
                                    v114 = *(_DWORD *)(v78 + 4);
                                  }
                                  if ( (v114 & 0x40) == 0 )
                                    **(_DWORD **)v113 |= 0x800u;
                                }
                              }
                            }
                            if ( (v138 & 0x400) != 0 )
                            {
                              v119 = *(_BYTE *)(v8 + 444) == 0;
                              if ( !*(_BYTE *)(v8 + 444) )
                              {
                                if ( (*(_DWORD *)(v4 + 16) & 0x40) != 0 )
                                {
                                  v79 = -1073741811;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1C0B1Fu);
                                  Exception = -1073741811;
                                  v3 = (__int64)Irp;
                                  v4 = (__int64)Context;
                                  goto LABEL_516;
                                }
                                if ( !v175 || v107 > v145 )
                                  v107 = v2;
                                v120 = NtfsNonCachedNonAlignedIo(v4, (PIRP)v3, v107);
                                goto LABEL_499;
                              }
                            }
                            else
                            {
                              v119 = *(_BYTE *)(v8 + 444) == 0;
                            }
                            if ( v119 )
                              v105 = v107;
                            v120 = NtfsNonCachedIo(v4, (PIRP)v3, v105, 0);
LABEL_499:
                            Exception = v120;
                            if ( v120 == 259 )
                            {
                              v57 &= 0xEEu;
                              LOBYTE(v138) = v57;
                              *(_QWORD *)(v4 + 200) = 0LL;
                              Irp = 0LL;
                              goto LABEL_543;
                            }
                            if ( v120 >= 0 )
                              *(_BYTE *)(*(_QWORD *)(v4 + 200) + 3LL) |= 1u;
LABEL_503:
                            v79 = *(_DWORD *)(v3 + 48);
                            Exception = v79;
                            if ( v79 < 0 )
                            {
                              *(_DWORD *)(v4 + 20) = v79;
                              v121 = Exception;
                              if ( NtfsStatusDebugFlags
                                && (unsigned int)Exception < 0xFFFFFFED
                                && Exception != -1073741802
                                && (unsigned int)(Exception + 2147483643) > 1
                                && Exception != -1073741807
                                && Exception != -1073741608 )
                              {
                                NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x1C0BA9u);
                              }
                              v122 = FsRtlNormalizeNtstatus(v121, -1073741591);
                              ExRaiseStatus(v122);
                            }
                            v123 = v145;
                            *(_QWORD *)(v3 + 56) = v145;
                            if ( v123 > v2 )
                            {
                              LOBYTE(PostIrpRoutine) = 0;
                              NtfsFillIrpBuffer(v4, v3, v123 - v2, v2, (_DWORD)PostIrpRoutine);
                              v77 = v141;
                              goto LABEL_518;
                            }
LABEL_367:
                            v77 = v141;
                            goto LABEL_518;
                          }
                          v108 = v107 - 1;
                        }
                        else
                        {
                          LODWORD(v78) = *(_DWORD *)(*(_QWORD *)(v4 + 96) + 364LL);
                          v108 = v2 - 1;
                        }
                        v109 = v78 + v108;
                        v78 = (unsigned int)-(int)v78;
                        v107 = v78 & v109;
                        goto LABEL_443;
                      }
                      v101 = v175;
                      if ( !v175 && *(_BYTE *)(v8 + 444) )
                      {
                        if ( (v57 & 0x10) == 0 )
                        {
                          NtfsAcquireResourceShared(v98, v8, 1u);
                          v57 |= 0x18u;
                          LOBYTE(v138) = v57;
                        }
                        if ( v88 < *(_QWORD *)(v8 + 448) )
                          v88 = *(_QWORD *)(v8 + 448);
                        v148 = (unsigned int *)v88;
                        v101 = 0;
                      }
                      if ( v154 <= v88 )
                      {
LABEL_428:
                        if ( (v57 & 8) != 0 )
                        {
                          if ( *(_WORD *)v8 == 1794 )
                            v104 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                          else
                            v104 = *(struct _ERESOURCE **)(v8 + 8);
                          ExReleaseResourceLite(v104);
                          v57 &= 0xE7u;
                          LOBYTE(v138) = v57;
                        }
                        goto LABEL_433;
                      }
                      if ( *(__int64 *)v144 >= v88 )
                      {
                        v77 = v141;
                        if ( v101
                          || !v141
                          || (*(_BYTE *)(v8 + 4) & 0x20) == 0
                          || (*(_WORD *)(v8 + 444) & 0x80FF) != 0x8000
                          || NtfsReserveClusters(v4, v8, *(__int64 *)v144, v2, 0) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v4 + 200) + 80LL) = 1LL;
                          LOBYTE(PostIrpRoutine) = 0;
                          NtfsFillIrpBuffer(v4, v3, v2, 0LL, (_DWORD)PostIrpRoutine);
                          *(_QWORD *)(v3 + 56) = v2;
                          v79 = 0;
                          Exception = 0;
                          goto LABEL_518;
                        }
LABEL_618:
                        NtfsAllocateDiskFullContext(v4, v2);
                        v79 = (int)Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000007F, 0x1C0A47u);
                        NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837639LL);
                        goto LABEL_621;
                      }
                      v102 = v88 - v144[0];
                      if ( v2 >= v102 )
                        v2 = v102;
                      v143 = v2;
                      if ( !v139 )
                      {
                        v139 = 1;
                        *(_DWORD *)(v4 + 12) |= 1u;
                      }
                      if ( v101 )
                        goto LABEL_428;
                      if ( !v141 )
                        goto LABEL_428;
                      if ( (*(_BYTE *)(v8 + 4) & 0x20) == 0 )
                        goto LABEL_428;
                      if ( (*(_WORD *)(v8 + 444) & 0x80FF) != 0x8000 )
                        goto LABEL_428;
                      v103 = v145 - v2;
                      if ( NtfsReserveClusters(v4, v8, *(_QWORD *)v144 + v2, v145 - v2, 0) )
                        goto LABEL_428;
LABEL_615:
                      NtfsAllocateDiskFullContext(v4, v103);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000007F, 0x1C0A2Eu);
                      NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837614LL);
                      goto LABEL_618;
                    }
                    v2 = v142;
                    if ( NtfsReserveClusters(v4, v8, *(__int64 *)v144, v142, 0) )
                    {
                      v98 = 0LL;
                      goto LABEL_380;
                    }
LABEL_612:
                    NtfsAllocateDiskFullContext(v4, v2);
                    v103 = (unsigned int)Context;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000007F, 0x1C093Du);
                    NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837373LL);
                    goto LABEL_615;
                  }
LABEL_514:
                  v79 = NtfsCachedRead(v4, v155, v3, v8, *(LARGE_INTEGER *)v144, v94, &v138, (__int64)v149);
                  Exception = v79;
                  if ( v79 == 259 )
                  {
                    v3 = 0LL;
                    Irp = 0LL;
                    v4 = 0LL;
                    Context = 0LL;
                  }
                  goto LABEL_516;
                }
LABEL_609:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x1C07E1u);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 1837025LL);
                goto LABEL_612;
              }
LABEL_601:
              v133 = Exception;
              if ( NtfsStatusDebugFlags
                && (unsigned int)Exception < 0xFFFFFFED
                && Exception != -1073741802
                && (unsigned int)(Exception + 2147483643) > 1
                && Exception != -1073741807
                && Exception != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x1C07B5u);
              }
              NtfsRaiseStatusInternal((_DWORD)Context, v133, 0, 0, 1836981LL);
              goto LABEL_609;
            }
            NtfsReleasePaging(v68, v159, v8, v176);
            v176 = 0;
            v70 = v173;
          }
          LODWORD(v68) = (unsigned __int8)NtfsAcquirePagingResourceExclusive(v4, v8, v70);
          v71 = v138 | 4;
          LOBYTE(v138) = v138 | 4;
          v153 = v68;
          goto LABEL_224;
        }
        if ( !*(_QWORD *)(v8 + 16) || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 176) + 112LL)) )
        {
          if ( *(_DWORD *)(v8 + 500) == 3 && *(_DWORD *)(v8 + 248) == 128 )
          {
LABEL_598:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00004A3, 0x1C0795u);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836949LL);
            goto LABEL_601;
          }
          v57 = v138;
          goto LABEL_267;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x100) != 0 )
        {
          if ( !NtfsAcquireResourceShared(v73, v8, 1u) )
          {
LABEL_594:
            NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836912LL);
LABEL_595:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00004A3, 0x1C077Cu);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836924LL);
            goto LABEL_598;
          }
          v57 = v138 | 0x10;
        }
        else
        {
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
          {
            LOBYTE(v74) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v4, v8, v74) )
            {
LABEL_592:
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836890LL);
              goto LABEL_593;
            }
          }
          else
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL) + 64LL)) )
            {
              v57 = v138;
LABEL_261:
              if ( *(_DWORD *)(v8 + 500) == 3 && *(_DWORD *)(v8 + 248) == 128 )
                goto LABEL_595;
              goto LABEL_267;
            }
            LOBYTE(v75) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingShared(v4, v8, v75, 0LL) )
            {
LABEL_593:
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836903LL);
              goto LABEL_594;
            }
          }
          v57 = v138 | 1;
        }
        LOBYTE(v138) = v57;
        goto LABEL_261;
      }
      ++v55[32];
      v55[33] += v27;
    }
    v3 = (__int64)Irp;
    v4 = (__int64)Context;
    v2 = v143;
    v142 = v143;
    goto LABEL_159;
  }
  NtfsCompleteReadRequest(v4, v3, 3221227536LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1C0402u);
  return 3221227536LL;
}
