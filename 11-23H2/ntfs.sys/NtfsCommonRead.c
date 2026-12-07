/*
 * XREFs of NtfsCommonRead
 * Callers:
 *     NtfsCommonReadCallout
 *     NtfsFsdRead
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAllocateDiskFullContext
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCleanupAlignedMdlContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCompleteReadRequest
 *     NtfsCreateInternalAttributeStream
 *     NtfsDetermineTransactionType
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillIrpBuffer
 *     NtfsFreeIoContext
 *     NtfsHeatLogIo
 *     NtfsLockFsRtlHeader
 *     NtfsLockUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNonCachedNonAlignedIo
 *     NtfsNonCachedResidentRead
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePaging
 *     NtfsReleasePagingRefCount
 *     NtfsReserveClusters
 *     NtfsSetIoContextAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateScbFromAttribute
 *     NtfsVolumeDasdIo
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceTxfVscb
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 *     TxfReadVersion
 */

__int64 __fastcall NtfsCommonRead(_LIST_ENTRY *a1, _IRP *a2)
{
  _IRP *v2; // r15
  __int64 v3; // r14
  _FILE_OBJECT *FileObject; // rax
  __int64 FsContext; // rdi
  __int64 v6; // rbx
  __int64 FsContext2; // r9
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r8d
  int v15; // ebx
  unsigned int v16; // r8d
  ULONG Flags; // edx
  int v18; // r10d
  char v19; // r12
  unsigned __int8 v20; // dl
  unsigned int v21; // r8d
  unsigned __int8 v22; // al
  char v23; // r11
  __int64 QuadPart; // rdx
  signed __int64 Length; // rsi
  char v26; // al
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rax
  unsigned int *v30; // r8
  int v31; // edx
  int v32; // ebx
  int v33; // ecx
  __int64 v34; // rax
  _OWORD *v35; // rax
  int v36; // ecx
  LARGE_INTEGER **v37; // rbx
  unsigned int LockArray_high; // eax
  __int64 v39; // rbx
  __int64 v40; // r10
  int v41; // r8d
  char v42; // al
  int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  unsigned int v48; // ecx
  __int64 v49; // r12
  __int64 v50; // rax
  _QWORD *v51; // rdx
  __int64 v52; // rcx
  unsigned __int64 v53; // rax
  ULONG v54; // r12d
  char v55; // si
  PIRP TopLevelIrp; // rax
  char v57; // si
  bool v58; // al
  bool v59; // r13
  BOOLEAN v60; // cl
  __int64 v61; // rbx
  __int64 v62; // rax
  char *v63; // r9
  unsigned __int8 v64; // al
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rax
  BOOLEAN v68; // al
  char v69; // al
  __int64 v70; // rax
  __int64 v71; // rcx
  NTSTATUS v72; // ebx
  _ERESOURCE *v73; // rcx
  int v74; // r13d
  __int64 v75; // r8
  int Status; // ebx
  __int64 v77; // r13
  __int64 v78; // rax
  char v79; // al
  FILE_LOCK *v80; // rcx
  int v81; // eax
  ULONG v82; // ecx
  ULONG_PTR Information; // rcx
  _IO_STACK_LOCATION *v84; // r9
  char v85; // bl
  int *v86; // rdx
  int *v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r12
  __int64 v90; // r13
  char v91; // dl
  int v92; // ebx
  int v93; // ebx
  __int64 v94; // rcx
  __int64 v95; // rax
  ULONG v96; // ebx
  __int64 v97; // rcx
  ULONG v98; // eax
  _ERESOURCE *v99; // rcx
  char v100; // bl
  unsigned int v101; // r12d
  __int64 v102; // rax
  _ERESOURCE *v103; // rcx
  unsigned int v104; // r13d
  unsigned int v105; // ebx
  _ERESOURCE *v106; // rcx
  signed __int64 v107; // rbx
  ULONG v108; // ebx
  int v109; // ecx
  unsigned int v110; // ebx
  int v111; // eax
  bool v112; // dl
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v114; // rcx
  struct _KTHREAD *v115; // rax
  bool v116; // zf
  NTSTATUS v117; // eax
  NTSTATUS v118; // ebx
  NTSTATUS v119; // eax
  __int64 v120; // r15
  signed int v121; // edx
  signed int v122; // edx
  _ERESOURCE *v123; // rcx
  __int64 v124; // rcx
  bool v125; // sf
  NTSTATUS v126; // ebx
  NTSTATUS v127; // ebx
  signed __int32 v128[8]; // [rsp+0h] [rbp-1C8h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-1A8h]
  ULONG64 v130; // [rsp+28h] [rbp-1A0h]
  unsigned __int8 v131; // [rsp+40h] [rbp-188h]
  int v132; // [rsp+44h] [rbp-184h] BYREF
  char v133; // [rsp+48h] [rbp-180h]
  NTSTATUS Exception; // [rsp+4Ch] [rbp-17Ch]
  ULONG BytesRead; // [rsp+50h] [rbp-178h]
  int BytesRead_4; // [rsp+54h] [rbp-174h]
  BOOLEAN v137; // [rsp+58h] [rbp-170h]
  unsigned int v138; // [rsp+5Ch] [rbp-16Ch]
  ULONG v139[2]; // [rsp+60h] [rbp-168h] BYREF
  unsigned int v140; // [rsp+6Ch] [rbp-15Ch]
  char v141; // [rsp+78h] [rbp-150h]
  LARGE_INTEGER **v142; // [rsp+80h] [rbp-148h]
  int *v143; // [rsp+88h] [rbp-140h]
  ULONG v144; // [rsp+90h] [rbp-138h]
  volatile signed __int32 *v145; // [rsp+98h] [rbp-130h] BYREF
  __int64 v146; // [rsp+A0h] [rbp-128h]
  __int64 v147; // [rsp+A8h] [rbp-120h]
  int v148; // [rsp+B0h] [rbp-118h]
  __int64 v149; // [rsp+B8h] [rbp-110h]
  unsigned __int64 v150; // [rsp+C0h] [rbp-108h]
  _FILE_OBJECT *v151; // [rsp+C8h] [rbp-100h]
  __int64 v152; // [rsp+D0h] [rbp-F8h]
  __int64 v153; // [rsp+D8h] [rbp-F0h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+E0h] [rbp-E8h]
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
  _LIST_ENTRY *Context; // [rsp+1D0h] [rbp+8h]
  _IRP *Irp; // [rsp+1D8h] [rbp+10h]
  int v168; // [rsp+1E0h] [rbp+18h]
  bool v169; // [rsp+1E0h] [rbp+18h]
  char v170; // [rsp+1E0h] [rbp+18h]
  char v171; // [rsp+1E8h] [rbp+20h] BYREF

  Irp = a2;
  Context = a1;
  v2 = a2;
  v3 = (__int64)a1;
  v145 = 0LL;
  memset(v163, 0, sizeof(v163));
  v164 = 0LL;
  v165 = 0;
  v132 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
  {
    IoClearFsTrackOffsetState(v2);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v151 = FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v157 = FsContext;
  if ( FsContext )
  {
    v6 = *(_QWORD *)(FsContext + 184);
    v152 = v6;
    FsContext2 = (__int64)FileObject->FsContext2;
    v146 = FsContext2;
    v8 = *(_QWORD *)(FsContext + 176);
    v153 = v8;
    v9 = *(_DWORD *)(v6 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(v3, 0xC000026E, 0LL, 0LL, 0LL);
    }
    v10 = FsContext;
    if ( FsContext2 )
    {
      v11 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v6 = 0LL;
    v152 = 0LL;
    FsContext2 = 0LL;
    v146 = 0LL;
    v8 = 0LL;
    v153 = 0LL;
    v11 = 1;
    v10 = 0LL;
  }
  LODWORD(v147) = v11;
  v12 = v10 + 184;
  v155 = v12;
  v13 = *(_DWORD *)(FsContext + 496);
  if ( (v13 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, 0xC0000008);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C03DEu);
    }
    return 3221225480LL;
  }
  if ( (*(_DWORD *)(v6 + 4) & 1) == 0 && v11 != 4 )
  {
    v15 = -1073741202;
    NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, 0xC000026E);
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1836011;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    }
    return (unsigned int)v15;
  }
  v143 = (int *)(v3 + 12);
  Flags = v2->Flags;
  v18 = Flags & 2;
  BytesRead_4 = v18;
  v19 = v18 != 0;
  v144 = v151->Flags & 2;
  v20 = Flags & 1;
  if ( !v20 || (*(_DWORD *)(FsContext + 192) & 0x1000000) == 0 )
  {
    if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 && !v18 )
    {
      v15 = -1073741811;
      NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, 0xC000000D);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v15;
      }
      v16 = 1836046;
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v12 + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(FsContext + 176) + 4LL) & 0x100) == 0
      && (v13 & 0x20) == 0 )
    {
      v12 = 49407LL;
      if ( ((*(_WORD *)(FsContext + 444) & 0xC0FF) != 0 || (*(_DWORD *)(FsContext + 192) & 8) != 0)
        && *(_DWORD *)(FsContext + 248) == 128
        && !*(_DWORD *)(FsContext + 432) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000049A, 0x1C042Cu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221226650LL;
        }
        v21 = 1836077;
LABEL_121:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v21);
        return 3221226650LL;
      }
    }
    v131 = v20;
    if ( (*(_DWORD *)(FsContext + 192) & 0x20000) != 0 )
    {
      if ( v18 )
      {
        if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v12, &read_c1105, FsContext);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000049A, 0x1C0457u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221226650LL;
        }
        v21 = 1836120;
        goto LABEL_121;
      }
      v22 = v20;
      if ( v20 )
      {
        v22 = 0;
      }
      v131 = v22;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v8, 0LL);
    QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    *(_QWORD *)v139 = QuadPart;
    Length = CurrentStackLocation->Parameters.Read.Length;
    BytesRead = Length;
    v138 = Length;
    if ( v131 )
    {
      v26 = BYTE1(v132);
      if ( (((unsigned int)Length | (unsigned int)QuadPart) & (*(_DWORD *)(v6 + 364) - 1)) != 0 )
      {
        v26 = 4;
      }
      BYTE1(v132) = v26;
    }
    v27 = v146;
    if ( v146 && (*(_DWORD *)(v146 + 8) & 0x80u) != 0 )
    {
      *(_DWORD *)(v3 + 16) |= 0x40u;
      *(_DWORD *)(v3 + 452) = *(_DWORD *)(v27 + 120);
      QuadPart = *(_QWORD *)v139;
    }
    v150 = Length;
    if ( 0x7FFFFFFFFFFFFFFFLL - QuadPart < Length )
    {
      v15 = -1073741811;
      NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, 0xC000000D);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v15;
      }
      v16 = 1836198;
      goto LABEL_20;
    }
    v149 = Length + QuadPart;
    v140 = Length;
    if ( !(_DWORD)Length )
    {
      *(_QWORD *)(v3 + 488) = 17LL;
      NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, 0);
      return 0LL;
    }
    if ( !v23
      && BytesRead_4
      && ((*(_DWORD *)(FsContext + 496) & 8) != 0
       || (v28 = *(_DWORD *)(FsContext + 192), (v28 & 0x20000) != 0)
       || *(_DWORD *)(FsContext + 436)
       || *(_QWORD *)(FsContext + 488) && v28 >= 0
       || (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 12LL) & 0x40) != 0)
      || (*(_DWORD *)(FsContext + 192) & 0x20) == 0 )
    {
      v133 = 1;
      *v143 |= 1u;
    }
    else
    {
      v133 = v23;
    }
    v29 = *(_QWORD *)(FsContext + 512);
    if ( v29 )
    {
      if ( *(_DWORD *)(v29 + 4) == 128 )
      {
        v15 = NtfsDetermineTransactionType(v3, (__int64)v151, FsContext, v27, v19, (__int64 *)&v145, &v132);
        Exception = v15;
        if ( v15 < 0 )
        {
LABEL_138:
          NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, v15);
          return (unsigned int)v15;
        }
      }
    }
    v30 = (unsigned int *)v143;
    v31 = *v143;
    v32 = *v143 & 1;
    LOBYTE(v33) = *v143;
    if ( (*v143 & 0x80000010) != 0 )
    {
      v34 = *(_QWORD *)(v3 + 200);
      if ( *(_QWORD *)(v34 + 32) )
      {
        NtfsCleanupAlignedMdlContext((__int64 *)(v34 + 32));
        v30 = (unsigned int *)v143;
        v33 = *v143;
        v31 = *v143;
      }
    }
    v142 = (LARGE_INTEGER **)(v3 + 200);
    v35 = *(_OWORD **)(v3 + 200);
    if ( v35 && (v33 & 0x10) != 0 )
    {
      v37 = v142;
    }
    else
    {
      if ( v32 )
      {
        v36 = BytesRead_4;
        if ( BytesRead_4 )
        {
          v37 = v142;
          *v142 = (LARGE_INTEGER *)v163;
          *v30 = v31 & 0x7FFFFFEF | 0x80000000;
          v35 = v163;
          goto LABEL_96;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( LockArray_high >= NtfsNumberProcessors )
      {
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
      }
      v39 = LockArray_high;
      v35 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(NtfsIoContextLookasideList
                                                                     + ((unsigned __int64)LockArray_high << 7)));
      if ( v35 )
      {
        *(_QWORD *)v35 = v39;
        v35 = (_OWORD *)((char *)v35 + 8);
      }
      v37 = v142;
      *v142 = (LARGE_INTEGER *)v35;
      v30 = (unsigned int *)v143;
      *v143 = *v143 & 0x7FFFFFEF | 0x10;
      v2 = Irp;
      v3 = (__int64)Context;
      LODWORD(Length) = v138;
      BytesRead = v138;
    }
    v36 = BytesRead_4;
LABEL_96:
    *v35 = 0LL;
    v35[1] = 0LL;
    v35[2] = 0LL;
    v35[3] = 0LL;
    v35[4] = 0LL;
    v35[5] = 0LL;
    if ( (*v30 & 0x10) != 0 )
    {
      (*v37)->LowPart |= 1u;
    }
    if ( v36 )
    {
      (*v37)->LowPart |= 2u;
    }
    KeInitializeEvent((PRKEVENT)&(*v37)[1], NotificationEvent, 0);
    (*v37)[11] = *(LARGE_INTEGER *)(v3 + 504);
    v156 = *v37;
    v158 = v156;
    v40 = v152;
    if ( *(_BYTE *)(v152 + 10560) )
    {
      (*v37)[10] = KeQueryPerformanceCounter(0LL);
      v168 = 0;
      v41 = BytesRead_4;
      if ( BytesRead_4 || v131 )
      {
        v42 = 0;
      }
      else
      {
        v42 = 2;
      }
      HIBYTE(v168) = v133 | v42 | (4 * (v19 | 4));
      (*v37)->LowPart |= v168;
      v40 = v152;
    }
    else
    {
      v41 = BytesRead_4;
    }
    v43 = v147;
    if ( (_DWORD)v147 == 4 )
    {
      if ( (*(_DWORD *)(v40 + 4) & 2) != 0 || (*(_DWORD *)(v40 + 24) & 0x40000) == 0 )
      {
        v47 = *(_QWORD *)v139;
      }
      else
      {
        v44 = 3LL << *(_BYTE *)(v40 + 492);
        v45 = v44 + (*(_QWORD *)(v40 + 408) << *(_BYTE *)(v40 + 488));
        v46 = v44 + (*(_QWORD *)(v40 + 416) << *(_BYTE *)(v40 + 488));
        v47 = *(_QWORD *)v139;
        if ( *(_QWORD *)v139
          && *(_QWORD *)v139 != *(_QWORD *)(v40 + 424) * *(unsigned int *)(v40 + 364)
          && *(_QWORD *)v139 != v45
          && *(_QWORD *)v139 != v46 )
        {
          goto LABEL_117;
        }
        v48 = *(_DWORD *)(v40 + 360);
        if ( v48 <= *(_DWORD *)(v40 + 364) )
        {
          v48 = *(_DWORD *)(v40 + 364);
        }
        if ( (unsigned int)Length > v48 )
        {
LABEL_117:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000049A, 0x1C054Eu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return 3221226650LL;
          }
          v21 = 1836367;
          goto LABEL_121;
        }
      }
      v49 = v146;
      if ( (*(_DWORD *)(v146 + 4) & 0x100) == 0 )
      {
        v50 = *(_QWORD *)(FsContext + 32);
        if ( v50 <= v47 )
        {
          NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, 0xC0000011);
          return 3221225489LL;
        }
        if ( v50 < v149 )
        {
          LODWORD(Length) = v50 - v47;
        }
      }
      if ( !v133 )
      {
        NtfsSetIoContextAsync(v3, FsContext, Length, v146, 0LL, 0);
        v47 = *(_QWORD *)v139;
      }
      LODWORD(v130) = Length;
      v15 = NtfsVolumeDasdIo(v3, v2, FsContext, v49, v47, v130);
      if ( v15 >= 0 )
      {
        NtfsUpdateFileTimestampsForAccess((__int64)v151, v153, v49);
      }
      if ( v144 && !BytesRead_4 && v15 >= 0 )
      {
        CurrentStackLocation->FileObject->CurrentByteOffset.QuadPart = v2->IoStatus.Information + *(_QWORD *)v139;
      }
      if ( !v133 )
      {
        return (unsigned int)v15;
      }
      goto LABEL_138;
    }
    if ( !v41 )
    {
      v54 = BytesRead;
      v52 = v153;
      goto LABEL_157;
    }
    v51 = (_QWORD *)(*(_QWORD *)(v40 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
    v52 = v153;
    v53 = v150;
    if ( (*(_DWORD *)(v153 + 4) & 0x100) == 0 )
    {
      v2 = Irp;
      v3 = (__int64)Context;
      v54 = v138;
      BytesRead = v138;
      if ( *(_DWORD *)(FsContext + 248) == 128 )
      {
        ++v51[1];
        v51[2] += v53;
      }
      else
      {
        ++v51[48];
        v51[49] += v53;
      }
      goto LABEL_157;
    }
    if ( FsContext == *(_QWORD *)(v40 + 64) )
    {
      ++v51[52];
      v51[53] += v53;
    }
    else
    {
      ++v51[7];
      v51[8] += v53;
    }
    if ( FsContext == *(_QWORD *)(v40 + 48) )
    {
      ++v51[14];
      v51[15] += v53;
    }
    else if ( FsContext == *(_QWORD *)(v40 + 32) )
    {
      ++v51[28];
      v51[29] += v53;
    }
    else
    {
      if ( FsContext != *(_QWORD *)(v40 + 72) )
      {
        v2 = Irp;
        v3 = (__int64)Context;
        v54 = v138;
        BytesRead = v138;
        if ( FsContext == *(_QWORD *)(v40 + 208) )
        {
          ++v51[40];
          v51[41] += v53;
        }
LABEL_157:
        if ( v41 || !v131 )
        {
          *(_DWORD *)(FsContext + 216) = 0;
        }
        if ( v131 && *(_DWORD *)(v52 + 8) <= 3u )
        {
          if ( v3 == *(_QWORD *)(v3 + 136) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(Context, 0xC0000010, 0x1C07C3u);
            }
            NtfsRaiseStatusInternal((__int64)Context, 0xC0000010, 0LL, 0LL, 1836995LL);
          }
          v55 = v132;
          goto LABEL_268;
        }
        TopLevelIrp = IoGetTopLevelIrp();
        v162 = TopLevelIrp;
        if ( HIBYTE(TopLevelIrp->Type)
          && (HIDWORD(TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink->Flink) & 0x200) == 0 )
        {
          LOBYTE(TopLevelIrp->Type) = 0;
        }
        if ( !BytesRead_4 )
        {
          v148 = 0;
          v57 = 0;
          v171 = 0;
          v58 = *(_BYTE *)(FsContext + 444) || (v132 & 0x200) != 0;
          v169 = v58;
          v59 = !v131 || v58;
          v60 = v133 || !v144 && v131 && IoGetIoPriorityHint(v2) < IoPriorityNormal;
          v137 = v60;
          if ( (*v143 & 0x100) != 0
            || (v61 = FsContext + 280, v59) && !*(_QWORD *)(*(_QWORD *)v61 + 24LL)
            || v131 && *(_QWORD *)(*(_QWORD *)v61 + 16LL) && !*(_DWORD *)(FsContext + 528)
            || (v62 = *(_QWORD *)(FsContext + 512)) != 0 && (*(_DWORD *)(v62 + 24) & 0x1000) != 0
            || (v131 && v169 || v145) && !*(_QWORD *)(FsContext + 272) )
          {
            v68 = NtfsAcquirePagingResourceExclusive(v3, FsContext, v60);
            v66 = FsContext + 280;
          }
          else
          {
            if ( !v131
              || v169
              || _bittest16((const signed __int16 *)(FsContext + 444), 0xEu)
              || IoGetIoPriorityHint(v2) < IoPriorityNormal )
            {
              v63 = 0LL;
            }
            else
            {
              v63 = &v171;
            }
            v64 = NtfsAcquirePagingShared(v3, FsContext, v137, v63);
            v65 = v64;
            v148 = v64;
            v66 = FsContext + 280;
            if ( !v64
              || (!v59 || *(_QWORD *)(*(_QWORD *)v61 + 24LL))
              && (!v131 || !*(_QWORD *)(*(_QWORD *)v61 + 16LL) || *(_DWORD *)(FsContext + 528))
              && ((v67 = *(_QWORD *)(FsContext + 512)) == 0 || (*(_DWORD *)(v67 + 24) & 0x1000) == 0)
              && ((!v131 || !v169) && !v145 || (v66 = FsContext + 280, *(_QWORD *)(FsContext + 272))) )
            {
              v69 = v132;
              v57 = v171;
LABEL_216:
              if ( !(_DWORD)v65 )
              {
                NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836648LL);
              }
              v55 = (v69 | 1) ^ ((v69 | 1) ^ (2 * v57)) & 2;
              LOBYTE(v132) = v55;
              if ( *(_DWORD *)(FsContext + 500) == 3 && *(_DWORD *)(FsContext + 248) == 128 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(Context, 0xC00004A3, 0x1C0674u);
                }
                NtfsRaiseStatusInternal((__int64)Context, 0xC00004A3, 0LL, 0LL, 1836660LL);
              }
              if ( (unsigned __int8)*(_WORD *)(FsContext + 444) && (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(Context, 0xC000047B, 0x1C0683u);
                }
                NtfsRaiseStatusInternal((__int64)Context, 0xC000047B, 0LL, 0LL, 1836675LL);
              }
              if ( v131 )
              {
                if ( *(_QWORD *)(*(_QWORD *)v66 + 16LL) )
                {
                  if ( !*(_DWORD *)(FsContext + 528) && !(unsigned __int8)*(_WORD *)(FsContext + 444) )
                  {
                    Exception = NtfsCacheCoherencyFlush(
                                  v3,
                                  v66,
                                  FsContext,
                                  *(__int64 *)v139,
                                  v150,
                                  0,
                                  *(_DWORD *)(FsContext + 212) == 0);
                    if ( Exception < 0 )
                    {
                      v126 = Exception;
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)Exception < 0xFFFFFFED
                        && Exception != STATUS_MORE_PROCESSING_REQUIRED
                        && (unsigned int)(Exception + 2147483643) > 1
                        && Exception != STATUS_END_OF_FILE
                        && Exception != STATUS_CANT_WAIT )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C06A5u);
                      }
                      NtfsRaiseStatusInternal((__int64)Context, v126, 0LL, 0LL, 1836709LL);
                    }
                  }
                }
              }
              v70 = *(_QWORD *)(FsContext + 512);
              if ( v70 && (*(_DWORD *)(v70 + 24) & 0x1000) != 0 )
              {
                TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3, FsContext, v131);
              }
              if ( v146 && (*(_DWORD *)(v146 + 4) & 0x8000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(Context, 0xC0000128, 0x1C06D0u);
                }
                NtfsRaiseStatusInternal((__int64)Context, 0xC0000128, 0LL, 0LL, 1836752LL);
              }
              if ( (*(_DWORD *)(FsContext + 496) & 0x1000000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x1C06D8u);
                }
                NtfsRaiseStatusInternal((__int64)Context, 0xC0000008, 0LL, 0LL, 1836760LL);
              }
              if ( v131 && (*(_BYTE *)(FsContext + 444) || (v132 & 0x200) != 0) )
              {
                v131 = 0;
                BYTE3((*v142)->QuadPart) |= 2u;
                if ( !*(_QWORD *)(FsContext + 272) )
                {
                  NtfsLockFsRtlHeader(v3, FsContext);
                  NtfsCreateInternalAttributeStream(v3, FsContext, 0, 0, 0LL, 0LL);
                  NtfsUnlockFsRtlHeader(v3, FsContext);
                }
                if ( (v132 & 0x100) == 0 && (v132 & 0x200) == 0 )
                {
                  v151 = *(_FILE_OBJECT **)(FsContext + 272);
                }
              }
              goto LABEL_259;
            }
            NtfsReleasePaging(v65, v156, FsContext, v171);
            v171 = 0;
            v68 = NtfsAcquirePagingResourceExclusive(v3, FsContext, v137);
            v66 = FsContext + 280;
          }
          LODWORD(v65) = v68;
          v69 = v132 | 4;
          LOBYTE(v132) = v132 | 4;
          v148 = v65;
          goto LABEL_216;
        }
        if ( !*(_QWORD *)(FsContext + 16)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(FsContext + 176) + 112LL)) )
        {
          if ( *(_DWORD *)(FsContext + 500) == 3 && *(_DWORD *)(FsContext + 248) == 128 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(Context, 0xC00004A3, 0x1C0795u);
            }
            NtfsRaiseStatusInternal((__int64)Context, 0xC00004A3, 0LL, 0LL, 1836949LL);
          }
          v55 = v132;
LABEL_259:
          v52 = *(unsigned int *)(FsContext + 496);
          if ( (v52 & 0x10000) != 0 )
          {
            v72 = STATUS_VOLUME_DISMOUNTED;
          }
          else
          {
            v72 = (v52 & 0x1000000) != 0 ? 0xC0000008 : 0;
          }
          Exception = v72;
          if ( (v52 & 0x40) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1C07ADu);
            }
            Exception = STATUS_FILE_DELETED;
          }
          else if ( v72 >= 0 )
          {
            v43 = v147;
LABEL_268:
            if ( (*(_DWORD *)(FsContext + 192) & 0x20) == 0 )
            {
              if ( (v55 & 0x10) == 0 )
              {
                NtfsAcquireResourceShared(v52, FsContext, 1u);
                v55 |= 0x18u;
                LOBYTE(v132) = v55;
              }
              NtfsUpdateScbFromAttribute(v3, FsContext, 0LL);
              if ( (v55 & 8) != 0 )
              {
                if ( *(_WORD *)FsContext == 1794 )
                {
                  v73 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                }
                else
                {
                  v73 = *(_ERESOURCE **)(FsContext + 8);
                }
                ExReleaseResourceLite(v73);
                v55 &= 0xE7u;
                LOBYTE(v132) = v55;
              }
            }
            if ( *(_DWORD *)(FsContext + 248) == 128 && (unsigned __int8)*(_WORD *)(FsContext + 444) >= 2u )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x1C07E1u);
              }
              NtfsRaiseStatusInternal((__int64)Context, 0xC00000BB, 0LL, 0LL, 1837025LL);
            }
            if ( v43 == 2 )
            {
              v74 = BytesRead_4;
              if ( !BytesRead_4 )
              {
                if ( (v132 & 0x100) == 0 )
                {
                  Exception = FsRtlCheckOplock(
                                (POPLOCK)(FsContext + 88),
                                v2,
                                (PVOID)v3,
                                NtfsOplockComplete,
                                NtfsPrePostIrp);
                  if ( Exception )
                  {
                    Irp = 0LL;
                    Context = 0LL;
                    Status = Exception;
                    if ( !NtfsStatusDebugFlags
                      || ((Exception - 294) & 0xFFFFFFFA) == 0 && Exception != STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED
                      || (unsigned int)Exception >= 0xFFFFFFED
                      || Exception == STATUS_MORE_PROCESSING_REQUIRED
                      || (unsigned int)(Exception + 2147483643) <= 1
                      || Exception == STATUS_END_OF_FILE
                      || Exception == STATUS_PENDING
                      || Exception == STATUS_CANT_WAIT )
                    {
                      v2 = 0LL;
                      v3 = 0LL;
                    }
                    else
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x1C07FEu);
                      v2 = 0LL;
                      v3 = 0LL;
                    }
                    goto LABEL_314;
                  }
                  if ( !*(_BYTE *)(FsContext + 5) )
                  {
                    v77 = v155;
                    if ( (*(_DWORD *)(*(_QWORD *)v155 + 4LL) & 0x4000005) == 1
                      && *(_WORD *)FsContext == 1797
                      && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
                    {
                      if ( *(_DWORD *)(FsContext + 436)
                        || (v78 = *(_QWORD *)(FsContext + 568)) != 0 && *(_BYTE *)(v78 + 16)
                        || (*(_DWORD *)(*(_QWORD *)v77 + 4LL) & 0x2000000) != 0
                        || (*(_DWORD *)(FsContext + 496) & 0x4000000) != 0
                        || *(_QWORD *)(FsContext + 512)
                        || *(_QWORD *)(*(_QWORD *)v77 + 40LL) )
                      {
                        v79 = 2;
                      }
                      else
                      {
                        v79 = 1;
                      }
                    }
                    else
                    {
                      v79 = 0;
                    }
                    *(_BYTE *)(FsContext + 5) = v79;
                    v74 = BytesRead_4;
                  }
                }
                if ( !v74 )
                {
                  v80 = *(FILE_LOCK **)(FsContext + 568);
                  if ( v80 )
                  {
                    if ( !FsRtlCheckLockForReadAccess(v80, v2) )
                    {
                      Status = -1073741740;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1C0813u);
                      }
                      goto LABEL_313;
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
            if ( (*(_DWORD *)(FsContext + 496) & 0x10000000) != 0 )
            {
              *v86 |= 0x10000000u;
              NtfsLockUserBuffer(v3, v2, IoWriteAccess, v54);
            }
            v87 = (int *)(FsContext + 152);
            if ( v85 )
            {
              FsRtlAcquireHeaderMutex(FsContext + 112, FsContext + 152);
              v88 = *((_QWORD *)v145 + 33);
              v89 = *(_QWORD *)(v88 + 8);
              v147 = v89;
              v90 = *(_QWORD *)(v88 + 16);
              v155 = v90;
              FsRtlReleaseHeaderMutex(FsContext + 112, FsContext + 152);
            }
            else
            {
              v91 = 0;
              v141 = 0;
              v92 = *v87;
              while ( 1 )
              {
                v75 = FsContext + 112;
                if ( (v92 & 1) != 0 )
                {
                  FsRtlAcquireHeaderMutex(FsContext + 112, (__int64)v87);
                  v91 = 1;
                  v141 = 1;
                  v87 = (int *)(FsContext + 152);
                  v75 = FsContext + 112;
                }
                else
                {
                  _InterlockedOr(v128, 0);
                  v2 = Irp;
                  v3 = (__int64)Context;
                  BytesRead = v138;
                  v55 = v132;
                }
                v159 = *(_QWORD *)(FsContext + 456);
                v89 = *(_QWORD *)(FsContext + 32);
                v160 = v89;
                v90 = *(_QWORD *)(FsContext + 40);
                v161 = v90;
                if ( v91 )
                {
                  break;
                }
                _InterlockedOr(v128, 0);
                if ( v92 == *v87 )
                {
                  v2 = Irp;
                  v3 = (__int64)Context;
                  BytesRead = v138;
                  v55 = v132;
                  v90 = v161;
                  v89 = v160;
                  goto LABEL_343;
                }
                v92 = 1;
                v2 = Irp;
                v3 = (__int64)Context;
                BytesRead = v138;
                v55 = v132;
              }
              FsRtlReleaseHeaderMutex(v75, (__int64)v87);
LABEL_343:
              v147 = v89;
              v155 = v90;
            }
            v93 = BytesRead_4;
            if ( BytesRead_4 )
            {
              if ( *(_DWORD *)(FsContext + 248) == 128
                && *(_BYTE *)(FsContext + 444)
                && (*(_DWORD *)(FsContext + 192) & 8) == 0
                && (v132 & 0x100) == 0 )
              {
                v89 = -*(_DWORD *)(FsContext + 436) & (unsigned __int64)(*(_DWORD *)(FsContext + 436) - 1 + v89);
                v147 = v89;
              }
              if ( (*(_DWORD *)(FsContext + 496) & 1) != 0 )
              {
                *(_QWORD *)v139 += *(_QWORD *)(v152 + 1952);
                v149 = *(_QWORD *)v139 + v150;
              }
              if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
              {
                *v143 |= 0x800u;
              }
            }
            if ( *(__int64 *)v139 >= v89 )
            {
              (*v142)[10].QuadPart = 18LL;
              Status = -1073741807;
LABEL_313:
              Exception = Status;
              v2 = Irp;
              v3 = (__int64)Context;
LABEL_314:
              v55 = v132;
              goto LABEL_315;
            }
            v94 = v149;
            if ( v149 <= v89 )
            {
              v96 = BytesRead;
            }
            else
            {
              v95 = *(_QWORD *)(FsContext + 512);
              if ( v95 && (*(_DWORD *)(v95 + 24) & 0x40) != 0 && v93 )
              {
                NtfsFillIrpBuffer(v3, (__int64)v2, v149 - v89, v89 - v139[0], 0);
              }
              v94 = *(_QWORD *)v139;
              v96 = v89 - v139[0];
              BytesRead = v89 - v139[0];
              v138 = v89 - v139[0];
              v149 = *(_QWORD *)v139 + (unsigned int)(v89 - v139[0]);
              v140 = v89 - v139[0];
            }
            if ( (*(_DWORD *)(FsContext + 192) & 8) != 0 || (*(_DWORD *)(FsContext + 496) & 0x4000) != 0 )
            {
              if ( !v131 )
              {
                goto LABEL_512;
              }
              if ( (v55 & 0x10) == 0 )
              {
                v97 = FsContext;
                if ( *(_WORD *)FsContext != 1794 )
                {
                  v97 = *(_QWORD *)(FsContext + 176);
                }
                ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v97 + 104) + 64LL), 1u);
                v55 |= 0x18u;
                LOBYTE(v132) = v55;
              }
              if ( (*(_DWORD *)(FsContext + 192) & 8) != 0 )
              {
                if ( (v132 & 0x100) == 0 || *(_QWORD *)(FsContext + 32) >= v89 )
                {
                  (*v142)[10].QuadPart = 15LL;
                  v98 = v96;
                  if ( v96 >= (__int64)(*(_QWORD *)(FsContext + 32) - *(_QWORD *)v139) )
                  {
                    v98 = *(_DWORD *)(FsContext + 32) - v139[0];
                  }
                  LODWORD(PostIrpRoutine) = v98;
                  NtfsNonCachedResidentRead((_LIST_ENTRY *)v3, (__int64)v2, FsContext, v139[0], (size_t)PostIrpRoutine);
                }
                Status = 0;
                Exception = 0;
                goto LABEL_315;
              }
              if ( (v55 & 8) != 0 )
              {
                if ( *(_WORD *)FsContext == 1794 )
                {
                  v99 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                }
                else
                {
                  v99 = *(_ERESOURCE **)(FsContext + 8);
                }
                ExReleaseResourceLite(v99);
                v55 &= 0xE7u;
                LOBYTE(v132) = v55;
              }
            }
            if ( v131 )
            {
              v100 = BYTE1(v132) & 1;
              v170 = BYTE1(v132) & 1;
              if ( (v132 & 0x100) == 0 && (*(_BYTE *)(FsContext + 4) & 0x20) != 0 && *(_BYTE *)(FsContext + 444) )
              {
                v101 = BytesRead;
                if ( !NtfsReserveClusters((_LIST_ENTRY *)v3, FsContext, *(__int64 *)v139, BytesRead, 0) )
                {
                  NtfsAllocateDiskFullContext(v3, v101);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(Context, 0xC000007F, 0x1C093Du);
                  }
                  NtfsRaiseStatusInternal((__int64)Context, 0xC000007F, 0LL, 0LL, 1837373LL);
                }
              }
              else
              {
                v101 = BytesRead;
              }
              if ( *(_QWORD *)(FsContext + 488)
                && *(int *)(FsContext + 192) >= 0
                && !v133
                && qword_1C00A8240
                && *(_DWORD *)(FsContext + 248) == 128 )
              {
                v133 = 1;
                *v143 |= 1u;
                v94 = (__int64)*v142;
                BYTE3((*v142)->QuadPart) |= 1u;
              }
              if ( !v100
                && (*(_DWORD *)(FsContext + 496) & 0x40000) == 0
                && *(_BYTE *)(FsContext + 444)
                && *(_DWORD *)(FsContext + 248) == 128 )
              {
                if ( (v55 & 0x10) == 0 )
                {
                  NtfsAcquireResourceShared(v94, FsContext, 1u);
                  v55 |= 0x18u;
                  LOBYTE(v132) = v55;
                }
                v102 = *(_QWORD *)(FsContext + 448);
                if ( v149 > v102 )
                {
                  if ( v102 <= *(__int64 *)v139 )
                  {
LABEL_403:
                    (*v142)[10].QuadPart = 1LL;
                    NtfsFillIrpBuffer(v3, (__int64)v2, v101, 0, 0);
                    v2->IoStatus.Information = v101;
                    Status = 0;
                    Exception = 0;
                    goto LABEL_315;
                  }
                  v101 = v102 - v139[0];
                  v138 = v102 - v139[0];
                  if ( !v133 )
                  {
                    v133 = 1;
                    *v143 |= 1u;
                  }
                }
                if ( (v55 & 8) != 0 )
                {
                  if ( *(_WORD *)FsContext == 1794 )
                  {
                    v103 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                  }
                  else
                  {
                    v103 = *(_ERESOURCE **)(FsContext + 8);
                  }
                  ExReleaseResourceLite(v103);
                  v55 &= 0xE7u;
                  LOBYTE(v132) = v55;
                }
              }
              if ( v149 > v90 )
              {
                if ( !v100 && *(_BYTE *)(FsContext + 444) )
                {
                  if ( (v55 & 0x10) == 0 )
                  {
                    NtfsAcquireResourceShared(v94, FsContext, 1u);
                    v55 |= 0x18u;
                    LOBYTE(v132) = v55;
                  }
                  if ( v90 < *(_QWORD *)(FsContext + 448) )
                  {
                    v90 = *(_QWORD *)(FsContext + 448);
                  }
                  v155 = v90;
                }
                if ( v149 > v90 )
                {
                  if ( *(__int64 *)v139 >= v90 )
                  {
                    if ( !v100
                      && BytesRead_4
                      && (*(_BYTE *)(FsContext + 4) & 0x20) != 0
                      && (*(_WORD *)(FsContext + 444) & 0x80FF) == 0x8000
                      && !NtfsReserveClusters((_LIST_ENTRY *)v3, FsContext, *(__int64 *)v139, v101, 0) )
                    {
                      NtfsAllocateDiskFullContext(v3, v101);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, 0xC000007F, 0x1C0A47u);
                      }
                      NtfsRaiseStatusInternal((__int64)Context, 0xC000007F, 0LL, 0LL, 1837639LL);
                    }
                    goto LABEL_403;
                  }
                  v104 = v90 - v139[0];
                  if ( v101 < v104 )
                  {
                    v104 = v101;
                  }
                  v101 = v104;
                  v138 = v104;
                  if ( !v133 )
                  {
                    v133 = 1;
                    *v143 |= 1u;
                  }
                  if ( !v100
                    && BytesRead_4
                    && (*(_BYTE *)(FsContext + 4) & 0x20) != 0
                    && (*(_WORD *)(FsContext + 444) & 0x80FF) == 0x8000 )
                  {
                    v105 = v140 - v104;
                    if ( !NtfsReserveClusters((_LIST_ENTRY *)v3, FsContext, *(_QWORD *)v139 + v104, v140 - v104, 0) )
                    {
                      NtfsAllocateDiskFullContext(v3, v105);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, 0xC000007F, 0x1C0A2Eu);
                      }
                      NtfsRaiseStatusInternal((__int64)Context, 0xC000007F, 0LL, 0LL, 1837614LL);
                    }
                    v100 = v170;
                  }
                }
                if ( (v55 & 8) != 0 )
                {
                  if ( *(_WORD *)FsContext == 1794 )
                  {
                    v106 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                  }
                  else
                  {
                    v106 = *(_ERESOURCE **)(FsContext + 8);
                  }
                  ExReleaseResourceLite(v106);
                  v55 &= 0xE7u;
                  LOBYTE(v132) = v55;
                }
              }
              if ( v100 )
              {
                v107 = *(_QWORD *)(FsContext + 40);
                if ( *(__int64 *)v139 < v107 )
                {
                  if ( *(_QWORD *)v139 + v101 <= v107 )
                  {
                    v108 = v101;
                  }
                  else
                  {
                    v108 = v107 - v139[0];
                  }
                }
                else
                {
                  v108 = 0;
                }
                v109 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
                if ( ((v109 - 1) & v139[0]) != 0 )
                {
LABEL_452:
                  if ( !v108 )
                  {
LABEL_500:
                    Status = v2->IoStatus.Status;
                    Exception = Status;
                    if ( Status < 0 )
                    {
                      *(_DWORD *)(v3 + 20) = Status;
                      v118 = Exception;
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)Exception < 0xFFFFFFED
                        && Exception != STATUS_MORE_PROCESSING_REQUIRED
                        && (unsigned int)(Exception + 2147483643) > 1
                        && Exception != STATUS_END_OF_FILE
                        && Exception != STATUS_CANT_WAIT )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C0BA9u);
                      }
                      v119 = FsRtlNormalizeNtstatus(v118, STATUS_UNEXPECTED_IO_ERROR);
                      ExRaiseStatus(v119);
                    }
                    v75 = v140;
                    v2->IoStatus.Information = v140;
                    if ( (unsigned int)v75 > v101 )
                    {
                      NtfsFillIrpBuffer(v3, (__int64)v2, v75 - v101, v101, 0);
                    }
LABEL_315:
                    if ( v2 )
                    {
                      if ( Status >= 0 && (v132 & 0x100) != 0 && (v55 & 0x40) == 0 )
                      {
                        TxfReadVersion((_LIST_ENTRY *)v3, (__int64)v2, v151, v145, (__int64)v139, v140, v131);
                        Status = v2->IoStatus.Status;
                        Exception = Status;
                      }
                      v81 = BytesRead_4;
                      v82 = v144;
                      if ( BytesRead_4 || !v144 )
                      {
                        v84 = CurrentStackLocation;
                      }
                      else
                      {
                        Information = 0LL;
                        if ( (Status & 0xC0000000) != 0xC0000000 )
                        {
                          Information = v2->IoStatus.Information;
                        }
                        v84 = CurrentStackLocation;
                        CurrentStackLocation->FileObject->CurrentByteOffset.QuadPart = *(_QWORD *)v139 + Information;
                        v81 = BytesRead_4;
                        v82 = v144;
                      }
                      if ( Status >= 0 && v82 && !v81 )
                      {
                        NtfsUpdateFileTimestampsForAccess((__int64)v84->FileObject, *(_QWORD *)(FsContext + 176), v146);
                      }
                      v120 = *(_QWORD *)(v3 + 136);
                      if ( v3 != v120 && *(_BYTE *)(v3 + 28) == 3 )
                      {
                        v120 = v3;
                      }
                      v121 = *(_DWORD *)(v120 + 20);
                      if ( v121 < 0 )
                      {
                        NtfsRaiseStatusInternal(v3, v121, 0LL, 0LL, 0LL);
                      }
                      if ( Status < 0 && *(_DWORD *)(v120 + 24) )
                      {
                        NtfsRaiseStatusInternal(v3, Status, 0LL, 0LL, 0LL);
                      }
                      if ( *(_DWORD *)(v3 + 248) || *(_DWORD *)(v3 + 252) )
                      {
                        NtfsWriteUsnJournalChanges(v3);
                        NtfsCommitCurrentTransaction(v3);
                        v122 = *(_DWORD *)(v120 + 20);
                        if ( v122 < 0 )
                        {
                          NtfsRaiseStatusInternal(v3, v122, 0LL, 0LL, 0LL);
                        }
                      }
                    }
                    if ( (v132 & 0x100) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v145 + 2) + 44LL));
                      v55 = v132;
                    }
                    if ( (v55 & 0x20) != 0 )
                    {
                      TxfDereferenceTxfVscb(v145, 0, v75, 0);
                    }
                    if ( (v55 & 1) != 0 )
                    {
                      if ( (v55 & 2) != 0 )
                      {
                        NtfsReleasePagingRefCount(v156, *(_QWORD *)(*(_QWORD *)(FsContext + 176) + 104LL), v75);
                      }
                      else
                      {
                        v124 = FsContext;
                        if ( *(_WORD *)FsContext != 1794 )
                        {
                          v124 = *(_QWORD *)(FsContext + 176);
                        }
                        ExReleaseResourceLite(*(PERESOURCE *)(v124 + 112));
                      }
                    }
                    if ( (v55 & 0x10) != 0 )
                    {
                      if ( *(_WORD *)FsContext == 1794 )
                      {
                        v123 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                      }
                      else
                      {
                        v123 = *(_ERESOURCE **)(FsContext + 8);
                      }
                      ExReleaseResourceLite(v123);
                    }
                    v15 = Exception;
                    if ( NtfsStatusDebugFlags )
                    {
                      v125 = Exception < 0;
                      if ( !Exception )
                      {
LABEL_555:
                        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v15, Irp != 0LL, !v125);
                        return (unsigned int)v15;
                      }
                      if ( Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                        && (unsigned int)(Exception - 298) > 1
                        && (unsigned int)Exception < 0xFFFFFFED
                        && Exception != STATUS_MORE_PROCESSING_REQUIRED
                        && (unsigned int)(Exception + 2147483643) > 1
                        && Exception != STATUS_END_OF_FILE
                        && Exception != STATUS_PENDING
                        && Exception != STATUS_CANT_WAIT )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C00C5u);
                      }
                    }
                    v125 = v15 < 0;
                    goto LABEL_555;
                  }
                  if ( (*(_DWORD *)(v152 + 8284) & 1) != 0
                    && (*(_DWORD *)(FsContext + 192) & 0x20000) == 0
                    && IoGetIoPriorityHint(v2) > IoPriorityLow )
                  {
                    if ( (v111 = *(_DWORD *)(FsContext + 248), v111 == 128) && !*(_WORD *)(FsContext + 256)
                      || v111 == 160 )
                    {
                      if ( ((*(_DWORD *)(v153 + 8) - 2) & 0xFFFFFFFB) != 0 )
                      {
                        NtfsHeatLogIo(v2, v153);
                      }
                    }
                  }
                  if ( !v133 )
                  {
                    if ( BytesRead_4 )
                    {
                      if ( (v55 & 1) != 0 )
                      {
                        LOBYTE(v130) = (v55 & 2) != 0;
                        v115 = *(struct _KTHREAD **)(FsContext + 16);
                      }
                      else
                      {
                        LOBYTE(v130) = 0;
                        if ( (v55 & 0x10) == 0 )
                        {
                          NtfsSetIoContextAsync(v3, FsContext, v140, v146, 0LL, v130);
                          goto LABEL_479;
                        }
                        v115 = *(struct _KTHREAD **)(FsContext + 8);
                      }
                      NtfsSetIoContextAsync(v3, FsContext, v140, v146, v115, v130);
                      goto LABEL_479;
                    }
                    v112 = (v55 & 2) != 0;
                    CurrentThread = *(struct _KTHREAD **)(FsContext + 16);
                    v75 = (__int64)v142;
                    (*v142)[5].QuadPart = (LONGLONG)CurrentThread;
                    if ( (v55 & 2) == 0 )
                    {
                      CurrentThread = KeGetCurrentThread();
                      v2 = Irp;
                      v3 = (__int64)Context;
                      v101 = v138;
                      v55 = v132;
                    }
                    *(_QWORD *)(*(_QWORD *)v75 + 48LL) = CurrentThread;
                    *(_DWORD *)(*(_QWORD *)v75 + 56LL) = v140;
                    *(_QWORD *)(*(_QWORD *)v75 + 64LL) = 0LL;
                    *(_QWORD *)(*(_QWORD *)v75 + 72LL) = *(_QWORD *)(*(_QWORD *)(FsContext + 176) + 104LL);
                    **(_DWORD **)v75 |= 4u;
                    if ( (*(_DWORD *)(FsContext + 496) & 0x400000) != 0 )
                    {
                      **(_DWORD **)v75 |= 0x20u;
                    }
                    if ( v112 )
                    {
                      **(_DWORD **)v75 |= 0x10000u;
                    }
                    v114 = v146;
                    if ( v146 )
                    {
                      if ( (*(_DWORD *)(v146 + 4) & 0x10) == 0 )
                      {
                        **(_DWORD **)v75 |= 0x200u;
                      }
                      if ( (*(_DWORD *)(v114 + 4) & 0x20) == 0 )
                      {
                        **(_DWORD **)v75 |= 0x400u;
                      }
                      if ( (*(_DWORD *)(v114 + 4) & 0x40) == 0 )
                      {
                        **(_DWORD **)v75 |= 0x800u;
                      }
                    }
                  }
LABEL_479:
                  if ( (v132 & 0x400) != 0 )
                  {
                    v116 = *(_BYTE *)(FsContext + 444) == 0;
                    if ( !*(_BYTE *)(FsContext + 444) )
                    {
                      if ( (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
                      {
                        Status = -1073741811;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1C0B1Fu);
                        }
                        Exception = STATUS_INVALID_PARAMETER;
                        v2 = Irp;
                        v3 = (__int64)Context;
                        goto LABEL_314;
                      }
                      if ( !v170 || v108 > v140 )
                      {
                        v108 = v101;
                      }
                      v117 = NtfsNonCachedNonAlignedIo((_LIST_ENTRY *)v3, v2, FsContext, *(__int64 *)v139, v108);
                      goto LABEL_496;
                    }
                  }
                  else
                  {
                    v116 = *(_BYTE *)(FsContext + 444) == 0;
                  }
                  if ( !v116 )
                  {
                    v108 = v101;
                  }
                  LODWORD(PostIrpRoutine) = v108;
                  v117 = NtfsNonCachedIo(
                           (PETHREAD)v3,
                           v2,
                           FsContext,
                           *(LARGE_INTEGER *)v139,
                           (ULONG64)PostIrpRoutine,
                           0);
LABEL_496:
                  Exception = v117;
                  Status = v117;
                  if ( v117 == STATUS_PENDING )
                  {
                    v55 &= 0xEEu;
                    LOBYTE(v132) = v55;
                    *v142 = 0LL;
                    v2 = 0LL;
                    Irp = 0LL;
                    goto LABEL_315;
                  }
                  if ( v117 >= 0 )
                  {
                    BYTE3((*v142)->QuadPart) |= 1u;
                  }
                  goto LABEL_500;
                }
                v110 = v108 - 1;
              }
              else
              {
                v109 = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
                v110 = v101 - 1;
              }
              v108 = -v109 & (v109 + v110);
              goto LABEL_452;
            }
LABEL_512:
            Status = NtfsCachedRead(v3, v151, v2, FsContext, *(LARGE_INTEGER *)v139, v96, &v132, (__int64)v145);
            Exception = Status;
            if ( Status == 259 )
            {
              v2 = 0LL;
              Irp = 0LL;
              v3 = 0LL;
              Context = 0LL;
            }
            goto LABEL_314;
          }
          v127 = Exception;
          if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C07B5u);
          }
          NtfsRaiseStatusInternal((__int64)Context, v127, 0LL, 0LL, 1836981LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 176) + 4LL) & 0x100) != 0 )
        {
          if ( !NtfsAcquireResourceShared(v71, FsContext, 1u) )
          {
            NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836912LL);
          }
          v55 = v132 | 0x10;
        }
        else
        {
          if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)7 )
          {
            if ( !NtfsAcquirePagingResourceSharedStarveExclusive(v3, FsContext, 1u) )
            {
              NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836890LL);
            }
          }
          else
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(FsContext + 176) + 104LL) + 64LL)) )
            {
              v55 = v132;
LABEL_253:
              if ( *(_DWORD *)(FsContext + 500) == 3 && *(_DWORD *)(FsContext + 248) == 128 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(Context, 0xC00004A3, 0x1C077Cu);
                }
                NtfsRaiseStatusInternal((__int64)Context, 0xC00004A3, 0LL, 0LL, 1836924LL);
              }
              goto LABEL_259;
            }
            if ( !(unsigned __int8)NtfsAcquirePagingShared(v3, FsContext, 1u, 0LL) )
            {
              NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836903LL);
            }
          }
          v55 = v132 | 1;
        }
        LOBYTE(v132) = v55;
        goto LABEL_253;
      }
      ++v51[32];
      v51[33] += v53;
    }
    v2 = Irp;
    v3 = (__int64)Context;
    v54 = v138;
    BytesRead = v138;
    goto LABEL_157;
  }
  NtfsCompleteReadRequest((_LIST_ENTRY *)v3, v2, 0xC0000810);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1C0402u);
  }
  return 3221227536LL;
}
