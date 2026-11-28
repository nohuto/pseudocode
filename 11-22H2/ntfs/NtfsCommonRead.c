/*
 * XREFs of NtfsCommonRead @ 0x1C0007650
 * Callers:
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x1C002FF50 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsCachedRead @ 0x1C0006EE4 (NtfsCachedRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsNonCachedResidentRead @ 0x1C000F434 (NtfsNonCachedResidentRead.c)
 *     NtfsSetIoContextAsync @ 0x1C000FCCC (NtfsSetIoContextAsync.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C001632C (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0018800 (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsReleasePaging @ 0x1C0027D58 (NtfsReleasePaging.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028C1C (NtfsUnlockFsRtlHeader.c)
 *     NtfsCompleteReadRequest @ 0x1C0029178 (NtfsCompleteReadRequest.c)
 *     NtfsReleasePagingRefCount @ 0x1C002E634 (NtfsReleasePagingRefCount.c)
 *     NtfsVolumeDasdIo @ 0x1C002E958 (NtfsVolumeDasdIo.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003D764 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00489E4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0051210 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C0059F78 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C005A2B0 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C005A380 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00D6A5C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00D71F8 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136760 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC4C (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D214 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C0285F9C (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void *a1, _IRP *a2)
{
  unsigned int v2; // r12d
  __int64 v3; // r15
  __int64 v4; // r14
  __int64 v5; // r13
  _FILE_OBJECT *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  int v15; // r8d
  __int64 result; // rax
  unsigned int v17; // ebx
  __int64 v18; // r8
  int v19; // edx
  int v20; // r10d
  char v21; // r12
  unsigned __int8 v22; // dl
  __int64 v23; // r8
  unsigned __int8 v24; // al
  char v25; // r11
  __int64 v26; // rdx
  __int64 v27; // rsi
  char v28; // al
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rax
  unsigned int *v32; // r8
  int v33; // edx
  int v34; // ebx
  int v35; // ecx
  __int64 v36; // rax
  _OWORD *v37; // rax
  unsigned int v38; // ecx
  LARGE_INTEGER **v39; // rbx
  unsigned int LockArray_high; // eax
  __int64 v41; // rbx
  __int64 v42; // r9
  __int64 v43; // r10
  __int64 v44; // r8
  char v45; // al
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  unsigned int v51; // ecx
  __int64 v52; // r12
  __int64 v53; // rax
  _QWORD *v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  char v57; // si
  PIRP TopLevelIrp; // rax
  unsigned __int8 v59; // si
  bool v60; // al
  bool v61; // cl
  __int64 v62; // rbx
  __int64 v63; // rax
  unsigned __int8 *v64; // r9
  unsigned __int8 v65; // al
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned __int8 v69; // al
  char v70; // al
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r8
  NTSTATUS v74; // ebx
  struct _ERESOURCE *v75; // rcx
  unsigned int v76; // r13d
  NTSTATUS v77; // ebx
  __int64 v78; // r13
  __int64 v79; // rax
  char v80; // al
  FILE_LOCK *v81; // rcx
  unsigned int v82; // eax
  int v83; // ecx
  __int64 v84; // rcx
  char v85; // bl
  int *v86; // rdx
  int *v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r12
  __int64 v90; // r8
  char v91; // dl
  int v92; // ebx
  unsigned int v93; // ebx
  LARGE_INTEGER *v94; // rcx
  __int64 v95; // rax
  ULONG v96; // ebx
  __int64 v97; // rcx
  int v98; // eax
  struct _ERESOURCE *v99; // rcx
  char v100; // bl
  __int64 v101; // rax
  struct _ERESOURCE *v102; // rcx
  unsigned int v103; // ebx
  struct _ERESOURCE *v104; // rcx
  signed __int64 v105; // rbx
  unsigned int v106; // ebx
  int v107; // ecx
  unsigned int v108; // ebx
  int v109; // eax
  bool v110; // dl
  struct _KTHREAD *CurrentThread; // rcx
  LARGE_INTEGER **v112; // r8
  __int64 v113; // rcx
  __int64 v114; // rax
  bool v115; // zf
  NTSTATUS v116; // eax
  NTSTATUS v117; // ebx
  NTSTATUS v118; // eax
  unsigned int v119; // r8d
  __int64 v120; // r15
  int v121; // edx
  int v122; // edx
  struct _ERESOURCE *v123; // rcx
  __int64 v124; // rcx
  bool v125; // sf
  NTSTATUS v126; // ebx
  NTSTATUS v127; // ebx
  signed __int32 v128[8]; // [rsp+0h] [rbp-1C8h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-1A8h]
  int v130[2]; // [rsp+28h] [rbp-1A0h]
  unsigned __int8 v131; // [rsp+40h] [rbp-188h]
  int v132; // [rsp+44h] [rbp-184h] BYREF
  char v133; // [rsp+48h] [rbp-180h]
  NTSTATUS Exception; // [rsp+4Ch] [rbp-17Ch]
  int v135; // [rsp+50h] [rbp-178h]
  unsigned int v136; // [rsp+54h] [rbp-174h]
  bool v137; // [rsp+58h] [rbp-170h]
  int v138; // [rsp+5Ch] [rbp-16Ch]
  int v139[2]; // [rsp+60h] [rbp-168h] BYREF
  unsigned int v140; // [rsp+6Ch] [rbp-15Ch]
  char v141; // [rsp+78h] [rbp-150h]
  LARGE_INTEGER **v142; // [rsp+80h] [rbp-148h]
  int *v143; // [rsp+88h] [rbp-140h]
  int v144; // [rsp+90h] [rbp-138h]
  _QWORD *v145; // [rsp+98h] [rbp-130h] BYREF
  __int64 v146; // [rsp+A0h] [rbp-128h]
  __int64 v147; // [rsp+A8h] [rbp-120h]
  int v148; // [rsp+B0h] [rbp-118h]
  __int64 v149; // [rsp+B8h] [rbp-110h]
  __int64 v150; // [rsp+C0h] [rbp-108h]
  _FILE_OBJECT *v151; // [rsp+C8h] [rbp-100h]
  __int64 v152; // [rsp+D0h] [rbp-F8h]
  __int64 v153; // [rsp+D8h] [rbp-F0h]
  __int64 v154; // [rsp+E0h] [rbp-E8h]
  __int64 v155; // [rsp+E8h] [rbp-E0h]
  LARGE_INTEGER *v156; // [rsp+F0h] [rbp-D8h]
  __int64 v157; // [rsp+F8h] [rbp-D0h]
  LARGE_INTEGER *v158; // [rsp+100h] [rbp-C8h]
  __int64 v159; // [rsp+108h] [rbp-C0h]
  __int64 v160; // [rsp+110h] [rbp-B8h]
  __int64 v161; // [rsp+118h] [rbp-B0h]
  PIRP v162; // [rsp+120h] [rbp-A8h]
  _OWORD v163[5]; // [rsp+130h] [rbp-98h] BYREF
  __int64 v164; // [rsp+180h] [rbp-48h]
  int v165; // [rsp+188h] [rbp-40h]
  PVOID Context; // [rsp+1D0h] [rbp+8h]
  PIRP Irp; // [rsp+1D8h] [rbp+10h]
  int v168; // [rsp+1E0h] [rbp+18h]
  bool v169; // [rsp+1E0h] [rbp+18h]
  char v170; // [rsp+1E0h] [rbp+18h]
  unsigned __int8 v171; // [rsp+1E8h] [rbp+20h] BYREF

  Irp = a2;
  Context = a1;
  v3 = (__int64)a2;
  v4 = (__int64)a1;
  v5 = 0LL;
  v145 = 0LL;
  memset(v163, 0, sizeof(v163));
  v164 = 0LL;
  v165 = 0;
  v132 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v3);
  v154 = *(_QWORD *)(v3 + 184);
  v6 = *(_FILE_OBJECT **)(v154 + 48);
  v151 = v6;
  v7 = *((_QWORD *)v6 + 3);
  v157 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 184);
    v152 = v8;
    v9 = *((_QWORD *)v6 + 4);
    v146 = v9;
    v10 = *(_QWORD *)(v7 + 176);
    v153 = v10;
    v11 = *(_DWORD *)(v8 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(v4, -1073741202, 0, 0, 0LL);
LABEL_560:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836995LL);
      NtfsRaiseStatusInternal((_DWORD)Context, -1073741808, 0, 0, 1836995LL);
      goto LABEL_563;
    }
    v12 = v7;
    if ( v9 )
      v13 = *(unsigned __int8 *)(v9 + 88);
    else
      v13 = 5;
  }
  else
  {
    v8 = 0LL;
    v152 = 0LL;
    v9 = 0LL;
    v146 = 0LL;
    v10 = 0LL;
    v153 = 0LL;
    v13 = 1;
    v12 = 0LL;
  }
  LODWORD(v147) = v13;
  v14 = v12 + 184;
  v155 = v14;
  v15 = *(_DWORD *)(v7 + 496);
  if ( (v15 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v4, v3, 3221225480LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835998LL);
    return 3221225480LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 && v13 != 4 )
  {
    v17 = -1073741202;
    NtfsCompleteReadRequest(v4, v3, 3221226094LL);
    if ( NtfsStatusDebugFlags )
    {
      v18 = 1836011LL;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    }
    return v17;
  }
  v143 = (int *)(v4 + 12);
  v19 = *(_DWORD *)(v3 + 16);
  v20 = v19 & 2;
  v136 = v20;
  v21 = v20 != 0;
  v144 = *((_DWORD *)v151 + 20) & 2;
  v22 = v19 & 1;
  if ( !v22 || (*(_DWORD *)(v7 + 192) & 0x1000000) == 0 )
  {
    if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 && !v20 )
    {
      v17 = -1073741811;
      NtfsCompleteReadRequest(v4, v3, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1836046LL;
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v14 + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x100) == 0
      && (v15 & 0x20) == 0 )
    {
      v14 = 49407LL;
      if ( ((*(_WORD *)(v7 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v7 + 192) & 8) != 0)
        && *(_DWORD *)(v7 + 248) == 128
        && !*(_DWORD *)(v7 + 432) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836076LL);
        LOBYTE(v9) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v23 = 1836077LL;
LABEL_121:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v23);
        return 3221226650LL;
      }
    }
    v131 = v22;
    if ( (*(_DWORD *)(v7 + 192) & 0x20000) != 0 )
    {
      if ( v20 )
      {
        if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v14, &read_c1105, v7);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836119LL);
        LOBYTE(v9) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v23 = 1836120LL;
        goto LABEL_121;
      }
      v24 = v22;
      if ( v22 )
        v24 = 0;
      v131 = v24;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
    v26 = *(_QWORD *)(v154 + 24);
    *(_QWORD *)v139 = v26;
    v27 = *(unsigned int *)(v154 + 8);
    v135 = v27;
    v138 = v27;
    if ( v131 )
    {
      v28 = BYTE1(v132);
      if ( (((unsigned int)v27 | (unsigned int)v26) & (*(_DWORD *)(v8 + 364) - 1)) != 0 )
        v28 = 4;
      BYTE1(v132) = v28;
    }
    v29 = v146;
    if ( v146 && (*(_DWORD *)(v146 + 8) & 0x80u) != 0 )
    {
      *(_DWORD *)(v4 + 16) |= 0x40u;
      *(_DWORD *)(v4 + 452) = *(_DWORD *)(v29 + 120);
      v26 = *(_QWORD *)v139;
    }
    v150 = v27;
    if ( 0x7FFFFFFFFFFFFFFFLL - v26 < v27 )
    {
      v17 = -1073741811;
      NtfsCompleteReadRequest(v4, v3, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1836198LL;
      goto LABEL_20;
    }
    v149 = v27 + v26;
    v140 = v27;
    if ( !(_DWORD)v27 )
    {
      *(_QWORD *)(v4 + 488) = 17LL;
      NtfsCompleteReadRequest(v4, v3, 0LL);
      return 0LL;
    }
    if ( !v25
      && v136
      && ((*(_DWORD *)(v7 + 496) & 8) != 0
       || (v30 = *(_DWORD *)(v7 + 192), (v30 & 0x20000) != 0)
       || *(_DWORD *)(v7 + 436)
       || *(_QWORD *)(v7 + 488) && v30 >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 136) + 12LL) & 0x40) != 0)
      || (*(_DWORD *)(v7 + 192) & 0x20) == 0 )
    {
      v133 = 1;
      *v143 |= 1u;
    }
    else
    {
      v133 = v25;
    }
    v31 = *(_QWORD *)(v7 + 512);
    if ( v31 )
    {
      if ( *(_DWORD *)(v31 + 4) == 128 )
      {
        v17 = NtfsDetermineTransactionType(v4, (_DWORD)v151, v7, v29, v21, (__int64)&v145, (__int64)&v132);
        Exception = v17;
        if ( (v17 & 0x80000000) != 0 )
        {
LABEL_138:
          NtfsCompleteReadRequest(v4, v3, v17);
          return v17;
        }
      }
    }
    v32 = (unsigned int *)v143;
    v33 = *v143;
    v34 = *v143 & 1;
    LOBYTE(v35) = *v143;
    if ( (*v143 & 0x80000010) != 0 )
    {
      v36 = *(_QWORD *)(v4 + 200);
      if ( *(_QWORD *)(v36 + 32) )
      {
        NtfsCleanupAlignedMdlContext(v36 + 32);
        v32 = (unsigned int *)v143;
        v35 = *v143;
        v33 = *v143;
      }
    }
    v142 = (LARGE_INTEGER **)(v4 + 200);
    v37 = *(_OWORD **)(v4 + 200);
    if ( v37 && (v35 & 0x10) != 0 )
    {
      v39 = v142;
    }
    else
    {
      if ( v34 )
      {
        v38 = v136;
        if ( v136 )
        {
          v39 = v142;
          *v142 = (LARGE_INTEGER *)v163;
          *v32 = v33 & 0x7FFFFFEF | 0x80000000;
          v37 = v163;
          goto LABEL_96;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( LockArray_high >= NtfsNumberProcessors )
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
      v41 = LockArray_high;
      v37 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(NtfsIoContextLookasideList
                                                                     + ((unsigned __int64)LockArray_high << 7)));
      if ( v37 )
      {
        *(_QWORD *)v37 = v41;
        v37 = (_OWORD *)((char *)v37 + 8);
      }
      v39 = v142;
      *v142 = (LARGE_INTEGER *)v37;
      v32 = (unsigned int *)v143;
      *v143 = *v143 & 0x7FFFFFEF | 0x10;
      v3 = (__int64)Irp;
      v4 = (__int64)Context;
      LODWORD(v27) = v138;
      v135 = v138;
    }
    v38 = v136;
LABEL_96:
    *v37 = 0LL;
    v37[1] = 0LL;
    v37[2] = 0LL;
    v37[3] = 0LL;
    v37[4] = 0LL;
    v37[5] = 0LL;
    if ( (*v32 & 0x10) != 0 )
      (*v39)->LowPart |= 1u;
    if ( v38 )
      (*v39)->LowPart |= 2u;
    KeInitializeEvent((PRKEVENT)&(*v39)[1], NotificationEvent, 0);
    (*v39)[11] = *(LARGE_INTEGER *)(v4 + 504);
    v156 = *v39;
    v158 = v156;
    v43 = v152;
    if ( *(_BYTE *)(v152 + 10560) )
    {
      (*v39)[10] = KeQueryPerformanceCounter(0LL);
      v168 = 0;
      v44 = v136;
      if ( v136 || v131 )
        v45 = 0;
      else
        v45 = 2;
      HIBYTE(v168) = v133 | v45 | (4 * (v21 | 4));
      (*v39)->LowPart |= v168;
      v43 = v152;
    }
    else
    {
      v44 = v136;
    }
    v46 = v147;
    if ( (_DWORD)v147 == 4 )
    {
      if ( (*(_DWORD *)(v43 + 4) & 2) != 0 || (*(_DWORD *)(v43 + 24) & 0x40000) == 0 )
      {
        v50 = *(_QWORD *)v139;
      }
      else
      {
        v47 = 3LL << *(_BYTE *)(v43 + 492);
        v48 = v47 + (*(_QWORD *)(v43 + 408) << *(_BYTE *)(v43 + 488));
        v49 = v47 + (*(_QWORD *)(v43 + 416) << *(_BYTE *)(v43 + 488));
        v50 = *(_QWORD *)v139;
        if ( *(_QWORD *)v139
          && *(_QWORD *)v139 != *(_QWORD *)(v43 + 424) * *(unsigned int *)(v43 + 364)
          && *(_QWORD *)v139 != v48
          && *(_QWORD *)v139 != v49 )
        {
          goto LABEL_117;
        }
        v51 = *(_DWORD *)(v43 + 360);
        if ( v51 <= *(_DWORD *)(v43 + 364) )
          v51 = *(_DWORD *)(v43 + 364);
        if ( (unsigned int)v27 > v51 )
        {
LABEL_117:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836366LL);
          LOBYTE(v49) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v49, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v23 = 1836367LL;
          goto LABEL_121;
        }
      }
      v52 = v146;
      if ( (*(_DWORD *)(v146 + 4) & 0x100) == 0 )
      {
        v53 = *(_QWORD *)(v7 + 32);
        if ( v53 <= v50 )
        {
          NtfsCompleteReadRequest(v4, v3, 3221225489LL);
          return 3221225489LL;
        }
        if ( v53 < v149 )
          LODWORD(v27) = v53 - v50;
      }
      if ( !v133 )
      {
        NtfsSetIoContextAsync(v4, v7, v27, v146, 0LL, 0);
        v50 = *(_QWORD *)v139;
      }
      v17 = NtfsVolumeDasdIo(v4, v3, v7, v52, v50, v27);
      if ( (v17 & 0x80000000) == 0 )
        NtfsUpdateFileTimestampsForAccess(v151, v153, v52);
      if ( v144 && !v136 && (v17 & 0x80000000) == 0 )
        *(_QWORD *)(*(_QWORD *)(v154 + 48) + 104LL) = *(_QWORD *)(v3 + 56) + *(_QWORD *)v139;
      if ( !v133 )
        return v17;
      goto LABEL_138;
    }
    if ( !(_DWORD)v44 )
    {
      v2 = v135;
      v55 = v153;
      goto LABEL_157;
    }
    v54 = (_QWORD *)(*(_QWORD *)(v43 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
    v55 = v153;
    v56 = v150;
    if ( (*(_DWORD *)(v153 + 4) & 0x100) == 0 )
    {
      v3 = (__int64)Irp;
      v4 = (__int64)Context;
      v2 = v138;
      v135 = v138;
      if ( *(_DWORD *)(v7 + 248) == 128 )
      {
        ++v54[1];
        v54[2] += v56;
      }
      else
      {
        ++v54[48];
        v54[49] += v56;
      }
      goto LABEL_157;
    }
    if ( v7 == *(_QWORD *)(v43 + 64) )
    {
      ++v54[52];
      v54[53] += v56;
    }
    else
    {
      ++v54[7];
      v54[8] += v56;
    }
    if ( v7 == *(_QWORD *)(v43 + 48) )
    {
      ++v54[14];
      v54[15] += v56;
    }
    else if ( v7 == *(_QWORD *)(v43 + 32) )
    {
      ++v54[28];
      v54[29] += v56;
    }
    else
    {
      if ( v7 != *(_QWORD *)(v43 + 72) )
      {
        v3 = (__int64)Irp;
        v4 = (__int64)Context;
        v2 = v138;
        v135 = v138;
        if ( v7 == *(_QWORD *)(v43 + 208) )
        {
          ++v54[40];
          v54[41] += v56;
        }
LABEL_157:
        if ( (_DWORD)v44 || !v131 )
          *(_DWORD *)(v7 + 216) = 0;
        if ( v131 && *(_DWORD *)(v55 + 8) <= 3u )
        {
          if ( v4 != *(_QWORD *)(v4 + 136) )
          {
            v5 = 255LL;
            v57 = v132;
            goto LABEL_269;
          }
          goto LABEL_560;
        }
        TopLevelIrp = IoGetTopLevelIrp();
        v162 = TopLevelIrp;
        if ( *((_BYTE *)TopLevelIrp + 1)
          && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0 )
        {
          *(_BYTE *)TopLevelIrp = 0;
        }
        if ( !v136 )
        {
          v148 = 0;
          v59 = 0;
          v171 = 0;
          v60 = *(_BYTE *)(v7 + 444) || (v132 & 0x200) != 0;
          v169 = v60;
          LOBYTE(v5) = !v131 || v60;
          v61 = v133 || !v144 && v131 && IoGetIoPriorityHint((PIRP)v3) < IoPriorityNormal;
          v137 = v61;
          if ( (*v143 & 0x100) != 0
            || (v62 = v7 + 280, (_BYTE)v5) && !*(_QWORD *)(*(_QWORD *)v62 + 24LL)
            || v131 && *(_QWORD *)(*(_QWORD *)v62 + 16LL) && !*(_DWORD *)(v7 + 528)
            || (v63 = *(_QWORD *)(v7 + 512)) != 0 && (*(_DWORD *)(v63 + 24) & 0x1000) != 0
            || (v131 && v169 || v145) && !*(_QWORD *)(v7 + 272) )
          {
            v69 = NtfsAcquirePagingResourceExclusive(v4, v7, v61);
            v67 = v7 + 280;
          }
          else
          {
            if ( !v131
              || v169
              || _bittest16((const signed __int16 *)(v7 + 444), 0xEu)
              || IoGetIoPriorityHint((PIRP)v3) < IoPriorityNormal )
            {
              v64 = 0LL;
            }
            else
            {
              v64 = &v171;
            }
            v65 = NtfsAcquirePagingShared(v4, v7, v137, v64);
            v66 = v65;
            v148 = v65;
            v67 = v7 + 280;
            if ( !v65
              || (!(_BYTE)v5 || *(_QWORD *)(*(_QWORD *)v62 + 24LL))
              && (!v131 || !*(_QWORD *)(*(_QWORD *)v62 + 16LL) || *(_DWORD *)(v7 + 528))
              && ((v68 = *(_QWORD *)(v7 + 512)) == 0 || (*(_DWORD *)(v68 + 24) & 0x1000) == 0)
              && ((!v131 || !v169) && !v145 || (v67 = v7 + 280, *(_QWORD *)(v7 + 272))) )
            {
              v70 = v132;
              v59 = v171;
LABEL_216:
              if ( !(_DWORD)v66 )
              {
LABEL_563:
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836648LL);
LABEL_564:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1836660LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836660LL);
                goto LABEL_567;
              }
              v57 = (v70 | 1) ^ ((v70 | 1) ^ (2 * v59)) & 2;
              LOBYTE(v132) = v57;
              if ( *(_DWORD *)(v7 + 500) == 3 && *(_DWORD *)(v7 + 248) == 128 )
                goto LABEL_564;
              v5 = 255LL;
              if ( (unsigned __int8)*(_WORD *)(v7 + 444) && (*(_DWORD *)(v4 + 16) & 0x40) != 0 )
              {
LABEL_567:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836675LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073740677, 0, 0, 1836675LL);
                goto LABEL_570;
              }
              if ( v131 )
              {
                if ( *(_QWORD *)(*(_QWORD *)v67 + 16LL) )
                {
                  if ( !*(_DWORD *)(v7 + 528) && !(unsigned __int8)*(_WORD *)(v7 + 444) )
                  {
                    Exception = NtfsCacheCoherencyFlush(v4, v67, v7, v139[0], v150, 0, *(_DWORD *)(v7 + 212) == 0);
                    if ( Exception < 0 )
                    {
LABEL_570:
                      v126 = Exception;
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)Exception < 0xFFFFFFED
                        && Exception != -1073741802
                        && (unsigned int)(Exception + 2147483643) > 1
                        && Exception != -1073741807
                        && Exception != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836709LL);
                      }
                      NtfsRaiseStatusInternal((_DWORD)Context, v126, 0, 0, 1836709LL);
LABEL_578:
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836752LL);
                      NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 1836752LL);
                      goto LABEL_581;
                    }
                  }
                }
              }
              v71 = *(_QWORD *)(v7 + 512);
              if ( v71 && (*(_DWORD *)(v71 + 24) & 0x1000) != 0 )
                TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v4, v7, v131);
              if ( v146 && (*(_DWORD *)(v146 + 4) & 0x8000) != 0 )
                goto LABEL_578;
              if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
              {
LABEL_581:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836760LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741816, 0, 0, 1836760LL);
                goto LABEL_584;
              }
              if ( v131 && (*(_BYTE *)(v7 + 444) || (v132 & 0x200) != 0) )
              {
                v131 = 0;
                BYTE3((*v142)->QuadPart) |= 2u;
                if ( !*(_QWORD *)(v7 + 272) )
                {
                  NtfsLockFsRtlHeader(v4, v7);
                  NtfsCreateInternalAttributeStream(v4, v7, 0, 0, 0LL, 0LL);
                  NtfsUnlockFsRtlHeader(v4, v7);
                }
                if ( (v132 & 0x100) == 0 && (v132 & 0x200) == 0 )
                  v151 = *(_FILE_OBJECT **)(v7 + 272);
              }
LABEL_260:
              v55 = *(unsigned int *)(v7 + 496);
              if ( (v55 & 0x10000) != 0 )
                v74 = -1073741202;
              else
                v74 = (v55 & 0x1000000) != 0 ? 0xC0000008 : 0;
              Exception = v74;
              if ( (v55 & 0x40) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836973LL);
                Exception = -1073741533;
              }
              else if ( v74 >= 0 )
              {
                v46 = v147;
LABEL_269:
                if ( (*(_DWORD *)(v7 + 192) & 0x20) == 0 )
                {
                  if ( (v57 & 0x10) == 0 )
                  {
                    LOBYTE(v44) = 1;
                    NtfsAcquireResourceShared(v55, v7, v44);
                    v57 |= 0x18u;
                    LOBYTE(v132) = v57;
                  }
                  NtfsUpdateScbFromAttribute(v4, v7, 0LL);
                  if ( (v57 & 8) != 0 )
                  {
                    if ( *(_WORD *)v7 == 1794 )
                      v75 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                    else
                      v75 = *(struct _ERESOURCE **)(v7 + 8);
                    ExReleaseResourceLite(v75);
                    v57 &= 0xE7u;
                    LOBYTE(v132) = v57;
                  }
                }
                if ( *(_DWORD *)(v7 + 248) != 128
                  || (LOWORD(v5) = (unsigned __int8)*(_WORD *)(v7 + 444), (unsigned __int16)v5 < 2u) )
                {
                  if ( v46 == 2 )
                  {
                    v76 = v136;
                    if ( !v136 )
                    {
                      if ( (v132 & 0x100) == 0 )
                      {
                        Exception = FsRtlCheckOplock(
                                      (POPLOCK)(v7 + 88),
                                      (PIRP)v3,
                                      (PVOID)v4,
                                      NtfsOplockComplete,
                                      NtfsPrePostIrp);
                        if ( Exception )
                        {
                          v5 = 0LL;
                          Irp = 0LL;
                          Context = 0LL;
                          v77 = Exception;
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
                            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 1837054LL);
                            v3 = 0LL;
                            v4 = 0LL;
                          }
                          goto LABEL_316;
                        }
                        if ( !*(_BYTE *)(v7 + 5) )
                        {
                          v78 = v155;
                          if ( (*(_DWORD *)(*(_QWORD *)v155 + 4LL) & 0x4000005) == 1
                            && *(_WORD *)v7 == 1797
                            && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
                          {
                            if ( *(_DWORD *)(v7 + 436)
                              || (v79 = *(_QWORD *)(v7 + 568)) != 0 && *(_BYTE *)(v79 + 16)
                              || (*(_DWORD *)(*(_QWORD *)v78 + 4LL) & 0x2000000) != 0
                              || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0
                              || *(_QWORD *)(v7 + 512)
                              || *(_QWORD *)(*(_QWORD *)v78 + 40LL) )
                            {
                              v80 = 2;
                            }
                            else
                            {
                              v80 = 1;
                            }
                          }
                          else
                          {
                            v80 = 0;
                          }
                          *(_BYTE *)(v7 + 5) = v80;
                          v76 = v136;
                        }
                      }
                      if ( !v76 )
                      {
                        v81 = *(FILE_LOCK **)(v7 + 568);
                        if ( v81 )
                        {
                          if ( !FsRtlCheckLockForReadAccess(v81, (PIRP)v3) )
                          {
                            v77 = -1073741740;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1837075LL);
                            goto LABEL_314;
                          }
                        }
                      }
                    }
                  }
                  v85 = BYTE1(v132) & 1;
                  if ( (v132 & 0x100) != 0 || (v132 & 0x200) != 0 )
                  {
                    v86 = v143;
                    if ( !v133 )
                    {
                      v133 = 1;
                      *v143 |= 1u;
                      BYTE3((*v142)->QuadPart) |= 1u;
                    }
                  }
                  else
                  {
                    v86 = v143;
                  }
                  if ( (*(_DWORD *)(v7 + 496) & 0x10000000) != 0 )
                  {
                    *v86 |= 0x10000000u;
                    NtfsLockUserBuffer(v4, v3, 1LL, v2);
                  }
                  v87 = (int *)(v7 + 152);
                  if ( v85 )
                  {
                    FsRtlAcquireHeaderMutex(v7 + 112, v7 + 152);
                    v88 = v145[33];
                    v89 = *(_QWORD *)(v88 + 8);
                    v147 = v89;
                    v5 = *(_QWORD *)(v88 + 16);
                    v155 = v5;
                    FsRtlReleaseHeaderMutex(v7 + 112, v7 + 152);
                  }
                  else
                  {
                    v91 = 0;
                    v141 = 0;
                    v92 = *v87;
                    while ( 1 )
                    {
                      v90 = v7 + 112;
                      if ( (v92 & 1) != 0 )
                      {
                        FsRtlAcquireHeaderMutex(v7 + 112, v87);
                        v91 = 1;
                        v141 = 1;
                        v87 = (int *)(v7 + 152);
                        v90 = v7 + 112;
                      }
                      else
                      {
                        _InterlockedOr(v128, 0);
                        v3 = (__int64)Irp;
                        v4 = (__int64)Context;
                        v135 = v138;
                        v57 = v132;
                      }
                      v159 = *(_QWORD *)(v7 + 456);
                      v89 = *(_QWORD *)(v7 + 32);
                      v160 = v89;
                      v5 = *(_QWORD *)(v7 + 40);
                      v161 = v5;
                      if ( v91 )
                        break;
                      _InterlockedOr(v128, 0);
                      if ( v92 == *v87 )
                      {
                        v3 = (__int64)Irp;
                        v4 = (__int64)Context;
                        v135 = v138;
                        v57 = v132;
                        v5 = v161;
                        v89 = v160;
                        goto LABEL_345;
                      }
                      v92 = 1;
                      v3 = (__int64)Irp;
                      v4 = (__int64)Context;
                      v135 = v138;
                      v57 = v132;
                    }
                    FsRtlReleaseHeaderMutex(v90, v87);
LABEL_345:
                    v147 = v89;
                    v155 = v5;
                  }
                  v93 = v136;
                  if ( v136 )
                  {
                    if ( *(_DWORD *)(v7 + 248) == 128
                      && *(_BYTE *)(v7 + 444)
                      && (*(_DWORD *)(v7 + 192) & 8) == 0
                      && (v132 & 0x100) == 0 )
                    {
                      v89 = -*(_DWORD *)(v7 + 436) & (unsigned __int64)(*(_DWORD *)(v7 + 436) - 1 + v89);
                      v147 = v89;
                    }
                    if ( (*(_DWORD *)(v7 + 496) & 1) != 0 )
                    {
                      *(_QWORD *)v139 += *(_QWORD *)(v152 + 1952);
                      v149 = *(_QWORD *)v139 + v150;
                    }
                    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                      *v143 |= 0x800u;
                  }
                  if ( *(__int64 *)v139 >= v89 )
                  {
                    (*v142)[10].QuadPart = 18LL;
                    v77 = -1073741807;
LABEL_314:
                    Exception = v77;
                    v3 = (__int64)Irp;
                    v4 = (__int64)Context;
                    goto LABEL_315;
                  }
                  v94 = (LARGE_INTEGER *)v149;
                  if ( v149 <= v89 )
                  {
                    v96 = v135;
                  }
                  else
                  {
                    v95 = *(_QWORD *)(v7 + 512);
                    if ( v95 && (*(_DWORD *)(v95 + 24) & 0x40) != 0 && v93 )
                    {
                      LOBYTE(PostIrpRoutine) = 0;
                      NtfsFillIrpBuffer(
                        v4,
                        v3,
                        (unsigned int)(v149 - v89),
                        (unsigned int)(v89 - v139[0]),
                        (_DWORD)PostIrpRoutine);
                    }
                    v94 = *(LARGE_INTEGER **)v139;
                    v96 = v89 - v139[0];
                    v135 = v89 - v139[0];
                    v138 = v89 - v139[0];
                    v149 = *(_QWORD *)v139 + (unsigned int)(v89 - v139[0]);
                    v140 = v89 - v139[0];
                  }
                  if ( (*(_DWORD *)(v7 + 192) & 8) != 0 || (*(_DWORD *)(v7 + 496) & 0x4000) != 0 )
                  {
                    if ( !v131 )
                      goto LABEL_515;
                    if ( (v57 & 0x10) == 0 )
                    {
                      v97 = v7;
                      if ( *(_WORD *)v7 != 1794 )
                        v97 = *(_QWORD *)(v7 + 176);
                      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v97 + 104) + 64LL), 1u);
                      v57 |= 0x18u;
                      LOBYTE(v132) = v57;
                    }
                    if ( (*(_DWORD *)(v7 + 192) & 8) != 0 )
                    {
                      if ( (v132 & 0x100) == 0 || *(_QWORD *)(v7 + 32) >= v89 )
                      {
                        (*v142)[10].QuadPart = 15LL;
                        v98 = v96;
                        if ( v96 >= (__int64)(*(_QWORD *)(v7 + 32) - *(_QWORD *)v139) )
                          v98 = *(_DWORD *)(v7 + 32) - v139[0];
                        LODWORD(PostIrpRoutine) = v98;
                        NtfsNonCachedResidentRead(v4, v3, v7, v139[0], (size_t)PostIrpRoutine);
                      }
                      v5 = 0LL;
                      v77 = 0;
                      Exception = 0;
                      goto LABEL_317;
                    }
                    if ( (v57 & 8) != 0 )
                    {
                      if ( *(_WORD *)v7 == 1794 )
                        v99 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                      else
                        v99 = *(struct _ERESOURCE **)(v7 + 8);
                      ExReleaseResourceLite(v99);
                      v57 &= 0xE7u;
                      LOBYTE(v132) = v57;
                    }
                  }
                  if ( v131 )
                  {
                    v100 = BYTE1(v132) & 1;
                    v170 = BYTE1(v132) & 1;
                    if ( (v132 & 0x100) != 0 || (*(_BYTE *)(v7 + 4) & 0x20) == 0 || !*(_BYTE *)(v7 + 444) )
                    {
                      v2 = v135;
                      goto LABEL_391;
                    }
                    v2 = v135;
                    if ( NtfsReserveClusters(v4, v7, *(__int64 *)v139, v135, 0) )
                    {
LABEL_391:
                      if ( *(_QWORD *)(v7 + 488)
                        && *(int *)(v7 + 192) >= 0
                        && !v133
                        && qword_1C00A8240
                        && *(_DWORD *)(v7 + 248) == 128 )
                      {
                        v133 = 1;
                        *v143 |= 1u;
                        v94 = *v142;
                        BYTE3((*v142)->QuadPart) |= 1u;
                      }
                      if ( !v100
                        && (*(_DWORD *)(v7 + 496) & 0x40000) == 0
                        && *(_BYTE *)(v7 + 444)
                        && *(_DWORD *)(v7 + 248) == 128 )
                      {
                        if ( (v57 & 0x10) == 0 )
                        {
                          LOBYTE(v90) = 1;
                          NtfsAcquireResourceShared(v94, v7, v90);
                          v57 |= 0x18u;
                          LOBYTE(v132) = v57;
                        }
                        v101 = *(_QWORD *)(v7 + 448);
                        if ( v149 > v101 )
                        {
                          if ( v101 <= *(__int64 *)v139 )
                          {
LABEL_405:
                            (*v142)[10].QuadPart = 1LL;
                            LOBYTE(PostIrpRoutine) = 0;
                            NtfsFillIrpBuffer(v4, v3, v2, 0LL, (_DWORD)PostIrpRoutine);
                            *(_QWORD *)(v3 + 56) = v2;
                            v5 = 0LL;
                            v77 = 0;
                            Exception = 0;
                            goto LABEL_317;
                          }
                          v2 = v101 - v139[0];
                          v138 = v101 - v139[0];
                          if ( !v133 )
                          {
                            v133 = 1;
                            *v143 |= 1u;
                          }
                        }
                        if ( (v57 & 8) != 0 )
                        {
                          if ( *(_WORD *)v7 == 1794 )
                            v102 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                          else
                            v102 = *(struct _ERESOURCE **)(v7 + 8);
                          ExReleaseResourceLite(v102);
                          v57 &= 0xE7u;
                          LOBYTE(v132) = v57;
                        }
                      }
                      if ( v149 <= v5 )
                      {
LABEL_444:
                        if ( v100 )
                        {
                          v105 = *(_QWORD *)(v7 + 40);
                          if ( *(__int64 *)v139 < v105 )
                          {
                            if ( *(_QWORD *)v139 + v2 <= v105 )
                              v106 = v2;
                            else
                              v106 = v105 - v139[0];
                          }
                          else
                          {
                            v106 = 0;
                          }
                          v107 = *(_DWORD *)(*(_QWORD *)(v4 + 96) + 364LL);
                          if ( ((v107 - 1) & v139[0]) != 0 )
                          {
LABEL_454:
                            if ( !v106 )
                            {
LABEL_503:
                              v77 = *(_DWORD *)(v3 + 48);
                              Exception = v77;
                              if ( v77 < 0 )
                              {
                                *(_DWORD *)(v4 + 20) = v77;
                                v117 = Exception;
                                if ( NtfsStatusDebugFlags
                                  && (unsigned int)Exception < 0xFFFFFFED
                                  && Exception != -1073741802
                                  && (unsigned int)(Exception + 2147483643) > 1
                                  && Exception != -1073741807
                                  && Exception != -1073741608 )
                                {
                                  NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837993LL);
                                }
                                v118 = FsRtlNormalizeNtstatus(v117, -1073741591);
                                ExRaiseStatus(v118);
                              }
                              v119 = v140;
                              *(_QWORD *)(v3 + 56) = v140;
                              if ( v119 > v2 )
                              {
                                LOBYTE(PostIrpRoutine) = 0;
                                NtfsFillIrpBuffer(v4, v3, v119 - v2, v2, (_DWORD)PostIrpRoutine);
                              }
                              v5 = 0LL;
LABEL_317:
                              if ( !v3 )
                                goto LABEL_531;
                              if ( v77 >= 0 && (v132 & 0x100) != 0 && (v57 & 0x40) == 0 )
                              {
                                TxfReadVersion(v4, v3, (_DWORD)v151, (_DWORD)v145, (__int64)v139, v140, v131);
                                v77 = *(_DWORD *)(v3 + 48);
                                Exception = v77;
                              }
                              v82 = v136;
                              v83 = v144;
                              if ( v136 || !v144 )
                              {
                                v42 = v154;
                              }
                              else
                              {
                                v84 = 0LL;
                                if ( (v77 & 0xC0000000) != 0xC0000000 )
                                  v84 = *(_QWORD *)(v3 + 56);
                                v42 = v154;
                                *(_QWORD *)(*(_QWORD *)(v154 + 48) + 104LL) = *(_QWORD *)v139 + v84;
                                v82 = v136;
                                v83 = v144;
                              }
                              if ( v77 >= 0 && v83 && !v82 )
                                NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v42 + 48), *(_QWORD *)(v7 + 176), v146);
                              v120 = *(_QWORD *)(v4 + 136);
                              if ( v4 != v120 && *(_BYTE *)(v4 + 28) == 3 )
                                v120 = v4;
                              v121 = *(_DWORD *)(v120 + 20);
                              if ( v121 >= 0 )
                              {
                                if ( v77 >= 0 || !*(_DWORD *)(v120 + 24) )
                                {
                                  if ( !*(_DWORD *)(v4 + 248) && !*(_DWORD *)(v4 + 252)
                                    || (NtfsWriteUsnJournalChanges(v4),
                                        NtfsCommitCurrentTransaction(v4),
                                        v122 = *(_DWORD *)(v120 + 20),
                                        v122 >= 0) )
                                  {
LABEL_531:
                                    if ( (v132 & 0x100) != 0 )
                                    {
                                      _InterlockedDecrement((volatile signed __int32 *)(v145[2] + 44LL));
                                      v57 = v132;
                                    }
                                    if ( (v57 & 0x20) != 0 )
                                      TxfDereferenceTxfVscb(v145);
                                    if ( (v57 & 1) != 0 )
                                    {
                                      if ( (v57 & 2) != 0 )
                                      {
                                        NtfsReleasePagingRefCount(v156, *(_QWORD *)(*(_QWORD *)(v7 + 176) + 104LL));
                                      }
                                      else
                                      {
                                        v124 = v7;
                                        if ( *(_WORD *)v7 != 1794 )
                                          v124 = *(_QWORD *)(v7 + 176);
                                        ExReleaseResourceLite(*(PERESOURCE *)(v124 + 112));
                                      }
                                    }
                                    if ( (v57 & 0x10) != 0 )
                                    {
                                      if ( *(_WORD *)v7 == 1794 )
                                        v123 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                                      else
                                        v123 = *(struct _ERESOURCE **)(v7 + 8);
                                      ExReleaseResourceLite(v123);
                                    }
                                    v17 = Exception;
                                    if ( NtfsStatusDebugFlags )
                                    {
                                      v125 = Exception < 0;
                                      if ( !Exception )
                                      {
LABEL_558:
                                        LOBYTE(v42) = Irp != 0LL;
                                        NtfsExtendedCompleteRequestInternal(Context, Irp, v17, v42, !v125);
                                        return v17;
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
                                        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835205LL);
                                      }
                                    }
                                    v125 = (v17 & 0x80000000) != 0;
                                    goto LABEL_558;
                                  }
LABEL_615:
                                  result = NtfsRaiseStatusInternal(v4, v122, 0, 0, v5);
                                  __debugbreak();
                                  return result;
                                }
LABEL_614:
                                NtfsRaiseStatusInternal(v4, v77, 0, 0, v5);
                                goto LABEL_615;
                              }
LABEL_613:
                              NtfsRaiseStatusInternal(v4, v121, 0, 0, v5);
                              goto LABEL_614;
                            }
                            if ( (*(_DWORD *)(v152 + 8284) & 1) != 0
                              && (*(_DWORD *)(v7 + 192) & 0x20000) == 0
                              && IoGetIoPriorityHint((PIRP)v3) > IoPriorityLow )
                            {
                              if ( (v109 = *(_DWORD *)(v7 + 248), v109 == 128) && !*(_WORD *)(v7 + 256) || v109 == 160 )
                              {
                                if ( ((*(_DWORD *)(v153 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                  NtfsHeatLogIo(v3, v153);
                              }
                            }
                            if ( !v133 )
                            {
                              if ( !v136 )
                              {
                                v110 = (v57 & 2) != 0;
                                CurrentThread = *(struct _KTHREAD **)(v7 + 16);
                                v112 = v142;
                                (*v142)[5].QuadPart = (LONGLONG)CurrentThread;
                                if ( (v57 & 2) == 0 )
                                {
                                  CurrentThread = KeGetCurrentThread();
                                  v3 = (__int64)Irp;
                                  v4 = (__int64)Context;
                                  v2 = v138;
                                  v57 = v132;
                                }
                                (*v112)[6].QuadPart = (LONGLONG)CurrentThread;
                                (*v112)[7].LowPart = v140;
                                v5 = 0LL;
                                (*v112)[8].QuadPart = 0LL;
                                (*v112)[9] = *(LARGE_INTEGER *)(*(_QWORD *)(v7 + 176) + 104LL);
                                (*v112)->LowPart |= 4u;
                                if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
                                  (*v112)->LowPart |= 0x20u;
                                if ( v110 )
                                  (*v112)->LowPart |= 0x10000u;
                                v113 = v146;
                                if ( v146 )
                                {
                                  if ( (*(_DWORD *)(v146 + 4) & 0x10) == 0 )
                                    (*v112)->LowPart |= 0x200u;
                                  if ( (*(_DWORD *)(v113 + 4) & 0x20) == 0 )
                                    (*v112)->LowPart |= 0x400u;
                                  if ( (*(_DWORD *)(v113 + 4) & 0x40) == 0 )
                                    (*v112)->LowPart |= 0x800u;
                                }
LABEL_482:
                                if ( (v132 & 0x400) != 0 )
                                {
                                  v115 = *(_BYTE *)(v7 + 444) == 0;
                                  if ( !*(_BYTE *)(v7 + 444) )
                                  {
                                    if ( (*(_DWORD *)(v4 + 16) & 0x40) != 0 )
                                    {
                                      v77 = -1073741811;
                                      if ( NtfsStatusDebugFlags )
                                        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1837855LL);
                                      Exception = -1073741811;
                                      v3 = (__int64)Irp;
                                      v4 = (__int64)Context;
                                      goto LABEL_316;
                                    }
                                    if ( !v170 || v106 > v140 )
                                      v106 = v2;
                                    v116 = NtfsNonCachedNonAlignedIo(v4, v106);
                                    goto LABEL_499;
                                  }
                                }
                                else
                                {
                                  v115 = *(_BYTE *)(v7 + 444) == 0;
                                }
                                if ( !v115 )
                                  v106 = v2;
                                v116 = NtfsNonCachedIo(v4, v106, 0);
LABEL_499:
                                Exception = v116;
                                v77 = v116;
                                if ( v116 == 259 )
                                {
                                  v57 &= 0xEEu;
                                  LOBYTE(v132) = v57;
                                  *v142 = 0LL;
                                  v3 = 0LL;
                                  Irp = 0LL;
                                  goto LABEL_317;
                                }
                                if ( v116 >= 0 )
                                  BYTE3((*v142)->QuadPart) |= 1u;
                                goto LABEL_503;
                              }
                              if ( (v57 & 1) != 0 )
                              {
                                LOBYTE(v130[0]) = (v57 & 2) != 0;
                                v114 = *(_QWORD *)(v7 + 16);
                              }
                              else
                              {
                                LOBYTE(v130[0]) = 0;
                                if ( (v57 & 0x10) == 0 )
                                {
                                  v5 = 0LL;
                                  NtfsSetIoContextAsync(v4, v7, v140, v146, 0LL, v130[0]);
                                  goto LABEL_482;
                                }
                                v114 = *(_QWORD *)(v7 + 8);
                              }
                              NtfsSetIoContextAsync(v4, v7, v140, v146, v114, v130[0]);
                            }
                            v5 = 0LL;
                            goto LABEL_482;
                          }
                          v108 = v106 - 1;
                        }
                        else
                        {
                          v107 = *(_DWORD *)(*(_QWORD *)(v4 + 96) + 364LL);
                          v108 = v2 - 1;
                        }
                        v106 = -v107 & (v107 + v108);
                        goto LABEL_454;
                      }
                      if ( !v100 && *(_BYTE *)(v7 + 444) )
                      {
                        if ( (v57 & 0x10) == 0 )
                        {
                          LOBYTE(v90) = 1;
                          NtfsAcquireResourceShared(v94, v7, v90);
                          v57 |= 0x18u;
                          LOBYTE(v132) = v57;
                        }
                        if ( v5 < *(_QWORD *)(v7 + 448) )
                          v5 = *(_QWORD *)(v7 + 448);
                        v155 = v5;
                      }
                      if ( v149 <= v5 )
                      {
LABEL_433:
                        if ( (v57 & 8) != 0 )
                        {
                          if ( *(_WORD *)v7 == 1794 )
                            v104 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                          else
                            v104 = *(struct _ERESOURCE **)(v7 + 8);
                          ExReleaseResourceLite(v104);
                          v57 &= 0xE7u;
                          LOBYTE(v132) = v57;
                        }
                        goto LABEL_444;
                      }
                      if ( *(__int64 *)v139 >= v5 )
                      {
                        if ( v100
                          || !v136
                          || (*(_BYTE *)(v7 + 4) & 0x20) == 0
                          || (*(_WORD *)(v7 + 444) & 0x80FF) != 0x8000
                          || NtfsReserveClusters(v4, v7, *(__int64 *)v139, v2, 0) )
                        {
                          goto LABEL_405;
                        }
LABEL_610:
                        NtfsAllocateDiskFullContext(v4, v2);
                        v77 = (int)Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837639LL);
                        NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837639LL);
                        goto LABEL_613;
                      }
                      v5 = (unsigned int)(v5 - v139[0]);
                      if ( v2 < (unsigned int)v5 )
                        v5 = v2;
                      v2 = v5;
                      v138 = v5;
                      if ( !v133 )
                      {
                        v133 = 1;
                        *v143 |= 1u;
                      }
                      if ( v100
                        || !v136
                        || (*(_BYTE *)(v7 + 4) & 0x20) == 0
                        || (*(_WORD *)(v7 + 444) & 0x80FF) != 0x8000 )
                      {
                        goto LABEL_433;
                      }
                      v103 = v140 - v5;
                      if ( NtfsReserveClusters(v4, v7, *(_QWORD *)v139 + (unsigned int)v5, v140 - v5, 0) )
                      {
                        v100 = v170;
                        goto LABEL_433;
                      }
LABEL_607:
                      NtfsAllocateDiskFullContext(v4, v103);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837614LL);
                      NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837614LL);
                      goto LABEL_610;
                    }
LABEL_604:
                    NtfsAllocateDiskFullContext(v4, v2);
                    v103 = (unsigned int)Context;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837373LL);
                    NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837373LL);
                    goto LABEL_607;
                  }
LABEL_515:
                  v77 = NtfsCachedRead(v4, v151, v3, v7, *(LARGE_INTEGER *)v139, v96, &v132, (__int64)v145);
                  Exception = v77;
                  if ( v77 == 259 )
                  {
                    v5 = 0LL;
                    v3 = 0LL;
                    Irp = 0LL;
                    v4 = 0LL;
                    Context = 0LL;
                    goto LABEL_316;
                  }
LABEL_315:
                  v5 = 0LL;
LABEL_316:
                  v57 = v132;
                  goto LABEL_317;
                }
LABEL_601:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1837025LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 1837025LL);
                goto LABEL_604;
              }
LABEL_593:
              v127 = Exception;
              if ( NtfsStatusDebugFlags
                && (unsigned int)Exception < 0xFFFFFFED
                && Exception != -1073741802
                && (unsigned int)(Exception + 2147483643) > 1
                && Exception != -1073741807
                && Exception != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836981LL);
              }
              NtfsRaiseStatusInternal((_DWORD)Context, v127, 0, 0, 1836981LL);
              goto LABEL_601;
            }
            NtfsReleasePaging(v66, v156, v7, v171);
            v171 = 0;
            v69 = NtfsAcquirePagingResourceExclusive(v4, v7, v137);
            v67 = v7 + 280;
          }
          LODWORD(v66) = v69;
          v70 = v132 | 4;
          LOBYTE(v132) = v132 | 4;
          v148 = v66;
          goto LABEL_216;
        }
        if ( !*(_QWORD *)(v7 + 16) || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 176) + 112LL)) )
        {
          if ( *(_DWORD *)(v7 + 500) == 3 && *(_DWORD *)(v7 + 248) == 128 )
          {
LABEL_590:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1836949LL);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836949LL);
            goto LABEL_593;
          }
          v57 = v132;
LABEL_259:
          v5 = 255LL;
          goto LABEL_260;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x100) != 0 )
        {
          LOBYTE(v44) = 1;
          if ( !(unsigned __int8)NtfsAcquireResourceShared(v72, v7, v44) )
          {
LABEL_586:
            NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836912LL);
LABEL_587:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1836924LL);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836924LL);
            goto LABEL_590;
          }
          v57 = v132 | 0x10;
        }
        else
        {
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
          {
            LOBYTE(v73) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v4, v7, v73) )
            {
LABEL_584:
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836890LL);
              goto LABEL_585;
            }
          }
          else
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 104LL) + 64LL)) )
            {
              v57 = v132;
LABEL_253:
              if ( *(_DWORD *)(v7 + 500) == 3 && *(_DWORD *)(v7 + 248) == 128 )
                goto LABEL_587;
              goto LABEL_259;
            }
            LOBYTE(v44) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingShared(v4, v7, v44, 0LL) )
            {
LABEL_585:
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836903LL);
              goto LABEL_586;
            }
          }
          v57 = v132 | 1;
        }
        LOBYTE(v132) = v57;
        goto LABEL_253;
      }
      ++v54[32];
      v54[33] += v56;
    }
    v3 = (__int64)Irp;
    v4 = (__int64)Context;
    v2 = v138;
    v135 = v138;
    goto LABEL_157;
  }
  NtfsCompleteReadRequest(v4, v3, 3221227536LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1836034LL);
  return 3221227536LL;
}
