/*
 * XREFs of NtfsNonCachedIo @ 0x1C0017020
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0016AE4 (NtfsNonCachedUsaWrite.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0051250 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsIssueBypassIo @ 0x1C0209BF0 (NtfsIssueBypassIo.c)
 *     NtfsReadRawEncrypted @ 0x1C0239230 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsPreProcessIo @ 0x1C0002824 (NtfsPreProcessIo.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C001566C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsPrepareBuffers @ 0x1C0018590 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C00188F0 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0018C74 (NtfsReleaseDelayedAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsFreeReservedBuffer @ 0x1C002152C (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0021E48 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0026078 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsLockFileRange @ 0x1C0028774 (NtfsLockFileRange.c)
 *     NtfsFreeMdl @ 0x1C0028C28 (NtfsFreeMdl.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0048810 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsFixDataError @ 0x1C00506C8 (NtfsFixDataError.c)
 *     NtfsReassignResourceOwner @ 0x1C0052490 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C005260C (NtfsRestoreMdl.c)
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C00585D8 (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C00588D4 (NtfsPostRemoveBlackboxRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C00E2B80 (NtfsAddScbToFspClose.c)
 *     NtfsGetAttributeListSize @ 0x1C00E6708 (NtfsGetAttributeListSize.c)
 *     LfsCheckWriteThroughIo @ 0x1C0163F9C (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C02A139C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(
        struct _KTHREAD *CurrentThread,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  __int64 v6; // r13
  int v7; // ebx
  __int64 v9; // rdi
  unsigned int v10; // r12d
  _QWORD *v11; // r15
  __int64 v12; // rax
  unsigned int LockArray_high; // eax
  __int64 v14; // r15
  char *v15; // rax
  char *v16; // rbx
  char v17; // al
  _BYTE *v18; // r13
  char v19; // al
  _BYTE *v20; // r15
  bool v21; // al
  char v22; // al
  bool v23; // al
  PIRP v24; // r13
  int v25; // r11d
  __int64 v26; // r15
  _QWORD *v27; // r15
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // r10d
  int v31; // r8d
  __int64 v32; // r15
  __int64 v33; // r12
  _QWORD *v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r15
  void *v37; // rdx
  struct _ERESOURCE *v38; // rcx
  _QWORD *v39; // rdx
  __int64 v40; // rcx
  _DWORD *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  _IRP *v44; // rdx
  __int64 v45; // rax
  bool v46; // al
  int v47; // r12d
  char v48; // r15
  LARGE_INTEGER *v49; // rax
  int v50; // ecx
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rdx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  _QWORD *v57; // rdx
  __int64 v58; // rdx
  unsigned int v59; // r8d
  unsigned int v60; // r15d
  int v61; // eax
  __int64 v62; // rax
  unsigned int v63; // eax
  struct _KTHREAD *v64; // rcx
  struct _KTHREAD *v65; // rcx
  int v66; // eax
  int v67; // r8d
  PVOID *v68; // r12
  unsigned int v69; // ebx
  __int64 v71; // r8
  const CLFS_LSN *v72; // rcx
  __int16 v73; // cx
  __int64 v74; // r15
  char *v75; // r8
  __int64 v76; // r8
  __int64 v77; // rax
  _QWORD *v78; // rdi
  __int64 v79; // r8
  struct _KTHREAD *v80; // rbx
  unsigned int v81; // r15d
  char v82; // al
  struct _KTHREAD *v83; // rcx
  PEPROCESS ThreadProcess; // rax
  int v85; // r13d
  void *v86; // rsi
  __int64 v87; // rdi
  __int64 *v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  void *v91; // rcx
  BOOLEAN IsSystemThread; // al
  int v93; // esi
  bool v94; // sf
  int v95; // eax
  int v96; // r8d
  _IRP *v97; // rsi
  void *v98; // r8
  char v99; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  __int64 v101; // [rsp+B0h] [rbp-10h]
  char v102; // [rsp+C0h] [rbp+0h]
  char v103; // [rsp+C1h] [rbp+1h]
  bool v104; // [rsp+C2h] [rbp+2h]
  unsigned int v105; // [rsp+C4h] [rbp+4h] BYREF
  char v106; // [rsp+C8h] [rbp+8h]
  char v107; // [rsp+C9h] [rbp+9h]
  char v108; // [rsp+CAh] [rbp+Ah]
  int v109; // [rsp+CCh] [rbp+Ch]
  int v110; // [rsp+D0h] [rbp+10h]
  unsigned int v111; // [rsp+D8h] [rbp+18h]
  _QWORD *v112; // [rsp+E0h] [rbp+20h]
  unsigned int v113; // [rsp+E8h] [rbp+28h]
  _IRP *AssociatedIrp; // [rsp+F0h] [rbp+30h]
  int v115; // [rsp+F8h] [rbp+38h]
  __int64 v116; // [rsp+100h] [rbp+40h]
  __int64 v117; // [rsp+108h] [rbp+48h]
  PVOID *v118; // [rsp+110h] [rbp+50h]
  PIRP v119; // [rsp+118h] [rbp+58h]
  char *v120; // [rsp+120h] [rbp+60h]
  unsigned int v121; // [rsp+128h] [rbp+68h] BYREF
  int v122; // [rsp+12Ch] [rbp+6Ch]
  unsigned int v123; // [rsp+134h] [rbp+74h]
  PIRP Irp; // [rsp+138h] [rbp+78h]
  char *v125; // [rsp+140h] [rbp+80h]
  struct _KTHREAD *v126; // [rsp+148h] [rbp+88h]
  __int64 v127; // [rsp+150h] [rbp+90h]
  PMDL MemoryDescriptorList; // [rsp+158h] [rbp+98h]
  __int64 v129; // [rsp+160h] [rbp+A0h] BYREF
  __int64 v130; // [rsp+168h] [rbp+A8h]
  __int64 v131; // [rsp+170h] [rbp+B0h]
  _QWORD *v132; // [rsp+178h] [rbp+B8h]
  char *v133; // [rsp+180h] [rbp+C0h]
  _DWORD *v134; // [rsp+188h] [rbp+C8h]
  struct _KTHREAD *v135; // [rsp+190h] [rbp+D0h]
  struct _KTHREAD *v136; // [rsp+198h] [rbp+D8h]
  struct _KTHREAD *v137; // [rsp+1A0h] [rbp+E0h]
  _OWORD v138[8]; // [rsp+1B0h] [rbp+F0h] BYREF

  v7 = a4;
  v116 = a4;
  Irp = a2;
  v9 = (__int64)CurrentThread;
  v126 = CurrentThread;
  v119 = a2;
  v131 = a3;
  v10 = a5;
  v111 = a5;
  v105 = 0;
  v110 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD **)(*(_QWORD *)(a3 + 176) + 96LL);
  v112 = v11;
  v132 = v11;
  AssociatedIrp = 0LL;
  v103 = 0;
  v107 = 0;
  v106 = 0;
  LOBYTE(v6) = 0;
  v115 = v6;
  v12 = *((_QWORD *)CurrentThread + 23);
  v104 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v109 = 0;
  v108 = 0;
  v122 = 0;
  v123 = a5;
  v102 = *((_BYTE *)CurrentThread + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_4;
  v80 = 0LL;
  v81 = 0;
  v113 = 0;
  v6 = 0LL;
  v120 = 0LL;
  v82 = *((_BYTE *)CurrentThread + 28);
  if ( v82 != 3 )
  {
    if ( v82 != 4 )
      goto LABEL_235;
    v113 = 1;
    v120 = (char *)a5;
    if ( CurrentThread == *((struct _KTHREAD **)CurrentThread + 17) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      CurrentThread = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      if ( CurrentThread && !IoIsSystemThread(CurrentThread) )
      {
        v80 = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
        goto LABEL_235;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_235;
    }
    goto LABEL_272;
  }
  v81 = 1;
  v6 = a5;
  v83 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
  if ( !v83 || IoIsSystemThread(v83) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      v80 = CurrentThread;
      goto LABEL_273;
    }
    if ( !IoIsSystemThread(CurrentThread) || v9 != *(_QWORD *)(v9 + 136) || !*(_BYTE *)IoGetTopLevelIrp() )
      goto LABEL_273;
LABEL_272:
    v80 = KeGetCurrentThread();
LABEL_273:
    v10 = v111;
    goto LABEL_235;
  }
  v80 = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
LABEL_235:
  if ( v80 )
  {
    ThreadProcess = PsGetThreadProcess(v80);
    PsUpdateDiskCounters(ThreadProcess, v6, v120, v81, v113, 0);
  }
  v11 = v112;
  v7 = v116;
LABEL_4:
  if ( *(_BYTE *)(v9 + 28) == 4 )
  {
    v71 = *(_QWORD *)(a3 + 184);
    if ( a3 == *(_QWORD *)(v71 + 72)
      && (*(_DWORD *)(v9 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
    {
      McTemplateU0ppd_EtwWriteTransfer((_DWORD)CurrentThread, (unsigned int)&deviosup_c10088, v71, v7, v10);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v115 = v6;
      if ( (dword_1C00A81B8 & 0x200000) != 0 )
      {
        LOBYTE(v115) = 12;
      }
      else if ( a3 == v11[8] && (*((_DWORD *)v11 + 1) & 0x1000) != 0 )
      {
        v85 = 8;
        if ( (unsigned __int8)LfsCheckWriteThroughIo(v11[29]) )
          v85 = 12;
        v115 = v85;
      }
    }
    v72 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 176) + 320LL);
    if ( v72 && ((v72->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v72 + 15)) )
      *(_DWORD *)(v9 + 12) |= 0x1000000u;
  }
  if ( v102 )
  {
    v16 = &v99;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v14 = LockArray_high;
    v15 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(NtfsCompressCtxLookasideList
                                                                           + ((unsigned __int64)LockArray_high << 7)));
    v16 = v15;
    if ( v15 )
    {
      *(_QWORD *)v15 = v14;
      v16 = v15 + 8;
    }
    v107 = 1;
    *(_QWORD *)(*(_QWORD *)(v9 + 200) + 64LL) = v16;
    v10 = v111;
  }
  v125 = v16;
  v133 = v16;
  v120 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v138, 0, sizeof(v138));
  v118 = (PVOID *)(v16 + 80);
  *((_QWORD *)v16 + 10) = v138;
  v134 = v16 + 88;
  *((_DWORD *)v16 + 22) = 8;
  LODWORD(v117) = a6 & 6;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 248) == 128
    && _bittest16((const signed __int16 *)(a3 + 444), 0xEu)
    && !*(_QWORD *)(a3 + 488)
    && *(_QWORD *)(a3 + 616) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 3221227536LL, 796628LL);
    NtfsRaiseStatusInternal(v9, -1073739760, 0, 0, 796628LL);
  }
  if ( (*(_DWORD *)(a3 + 432) || (*(_WORD *)(a3 + 444) & 0x80FF) != 0)
    && (v18 = (_BYTE *)(a3 + 444), *(_QWORD *)(a3 + 16))
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 176) + 112LL))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 104LL) + 64LL)) )
  {
    v17 = 1;
  }
  else
  {
    v17 = 0;
    v18 = (_BYTE *)(a3 + 444);
  }
  v16[104] = v17;
  if ( *(_BYTE *)(v9 + 28) != 4
    || !v102
    || (v20 = (_BYTE *)(a3 + 444), v73 = *(_WORD *)(a3 + 444), (v73 & 0x80FF) == 0)
    || (dword_1C00A81B8 & 0x100) != 0 && (_BYTE)v73
    || !*(_QWORD *)(a3 + 16)
    || v104
    || (*(_DWORD *)(v9 + 16) & 0x40000) != 0 )
  {
    v19 = 0;
    v20 = v18;
  }
  else
  {
    v19 = 1;
  }
  v16[105] = v19;
  v21 = *(_BYTE *)(v9 + 28) == 4
     && *v20
     && (*(_DWORD *)(a3 + 192) & 0x80000) != 0
     && ((dword_1C00A81B8 & 0x200) != 0 || NtfsGetAttributeListSize(v9) <= qword_1C00A8598);
  v16[106] = v21;
  v22 = *(_BYTE *)(v9 + 28);
  v23 = v22 == 4 && *(_DWORD *)(a3 + 436)
     || v22 == 3
     && (*v20 && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 248) == 128 && !(_DWORD)v117 && *(int *)(a3 + 192) >= 0);
  v16[108] = v23;
  v24 = Irp;
  *((_DWORD *)Irp + 6) = 0;
  v25 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(v9 + 28) == 4
    && *(_DWORD *)(a3 + 436)
    && *v20
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v24 == *(PIRP *)(v9 + 104) || *(_QWORD *)(*(_QWORD *)(a3 + 280) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 272) )
    {
      NtfsCreateInternalAttributeStream(v9, a3, 0, 0, (__int64)&unk_1C0074250, 0LL);
      if ( !*(_DWORD *)(a3 + 200) && !*(_DWORD *)(*(_QWORD *)(a3 + 176) + 260LL) )
      {
        LOBYTE(v67) = 1;
        NtfsAddScbToFspClose(v9, a3, v67, 0, 0LL);
      }
    }
    v26 = v116;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(v9, a3, v116, v10);
    v25 = a6;
  }
  else
  {
    v26 = v116;
  }
  if ( *(_BYTE *)(v9 + 28) == 3 && (*(_DWORD *)(v9 + 16) & 0x40) != 0 )
    v109 = 1073741877;
  else
    v109 = 0;
  *((_DWORD *)v24 + 12) = v109;
  *(_QWORD *)v16 = v26;
  *((_DWORD *)v16 + 2) = v10;
  *((_QWORD *)v16 + 2) = v26;
  *((_QWORD *)v16 + 3) = v26 + v10;
  while ( 2 )
  {
    v27 = v112;
    while ( 1 )
    {
      v28 = *((_QWORD *)v16 + 3);
      v29 = *((_QWORD *)v16 + 2);
      if ( v28 <= v29 )
        goto LABEL_84;
      v30 = *((_DWORD *)v27 + 1202);
      if ( v28 - v29 > 0x100000000LL - (unsigned int)(2 * v30) )
        v31 = -2 * v30;
      else
        v31 = v28 - v29;
      v111 = v31;
      v106 = 0;
      LODWORD(Timeout) = v31;
      v113 = NtfsPrepareBuffers(v9, (_DWORD)v24, a3, (SIZE_T)Timeout, v25, (__int64)&v105, (__int64)v16);
      v103 = 1;
      v130 = v113;
      v32 = v113 + *((_QWORD *)v16 + 2);
      v117 = v32;
      v33 = *((_QWORD *)v16 + 3);
      v127 = v33;
      if ( (*((_DWORD *)v24 + 4) & 2) != 0 )
      {
        v55 = HIDWORD(KeGetPcr()[1].LockArray);
        LODWORD(v116) = v55;
        if ( NtfsNumberProcessors == 56 )
          v56 = v55 % 0x38;
        else
          v56 = v55 % NtfsNumberProcessors;
        v34 = v112;
        v57 = (_QWORD *)(v112[101] + 704LL * v56);
        if ( *(_DWORD *)(a3 + 248) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x100) != 0 )
        {
          if ( a3 != v112[8] )
          {
            if ( *(_BYTE *)(v9 + 28) == 4 )
              v57[12] += v105;
            else
              v57[9] += v105;
          }
        }
        else if ( *(_BYTE *)(v9 + 28) == 4 )
        {
          v57[6] += v105;
        }
        else
        {
          v57[3] += v105;
        }
      }
      else
      {
        v34 = v112;
      }
      if ( v102 )
        goto LABEL_60;
      if ( v32 < v33 )
      {
        if ( !AssociatedIrp )
        {
          AssociatedIrp = (_IRP *)IoMakeAssociatedIrpEx(
                                    v24,
                                    *(_QWORD *)(*((_QWORD *)v24 + 23) + 40LL),
                                    (unsigned __int8)(*(_BYTE *)(v34[28] + 76LL) + 1));
          if ( !AssociatedIrp )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v9, 3221225626LL, 796892LL);
            NtfsRaiseStatusInternal(v9, -1073741670, 0, 0, 796892LL);
          }
          v43 = *(_QWORD *)(*(_QWORD *)(v9 + 200) + 88LL);
          v44 = AssociatedIrp;
          v45 = *((_QWORD *)AssociatedIrp + 23);
          *(_QWORD *)(v45 - 16) = NtfsAssociatedIrpCompletionRoutine;
          *(_QWORD *)(v45 - 8) = v43;
          *(_BYTE *)(v45 - 69) = 0;
          *(_BYTE *)(v45 - 69) = 64;
          *(_BYTE *)(v45 - 69) = -64;
          *(_BYTE *)(v45 - 69) = -32;
          --*((_BYTE *)v44 + 67);
          *((_QWORD *)v44 + 23) -= 72LL;
          NtfsPreProcessIo(v9, (__int64)v24, 1u);
        }
LABEL_60:
        v39 = v112;
        goto LABEL_49;
      }
      if ( !v105 && !AssociatedIrp )
        goto LABEL_60;
      v35 = *(_QWORD *)(v9 + 200);
      if ( (*(_BYTE *)(v35 + 48) & 3) != 0 || (*(_DWORD *)v35 & 0x10000) != 0 )
        goto LABEL_60;
      IoGetIoPriorityHint(v24);
      v36 = *(_QWORD *)(v9 + 200);
      v37 = (void *)(*(_QWORD *)(v36 + 48) | 3LL);
      *(_QWORD *)(v36 + 48) = v37;
      v38 = *(struct _ERESOURCE **)(v36 + 40);
      if ( v38 )
        ExSetResourceOwnerPointerEx(v38, v37, 1u);
      v135 = KeGetCurrentThread();
      v39 = v112;
      if ( (struct _KTHREAD *)qword_1C00A83C0 == v135 )
      {
        qword_1C00A83C0 = *(_QWORD *)(v36 + 48);
LABEL_48:
        v32 = v117;
        goto LABEL_49;
      }
      v136 = KeGetCurrentThread();
      v40 = v112[699];
      if ( *(struct _KTHREAD **)(v40 + 8) != v136 )
        goto LABEL_48;
      *(_QWORD *)(v40 + 8) = *(_QWORD *)(v36 + 48);
      v32 = v117;
LABEL_49:
      if ( !v105 )
      {
        if ( v32 < v33 )
          goto LABEL_79;
        if ( !AssociatedIrp )
        {
          v102 = 1;
          goto LABEL_80;
        }
LABEL_56:
        v110 = 259;
        goto LABEL_176;
      }
      v41 = *(_DWORD **)(v9 + 200);
      if ( v41 && (*v41 & 0x1000) != 0 )
        v42 = *(_QWORD *)(v39[1483] + 48LL);
      else
        v42 = v39[28];
      NtfsMultipleAsync(v9, v42, a3, v24, v105, *v118);
      v106 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v58 = 0LL;
        v59 = v113;
        if ( *(_BYTE *)(v9 + 28) == 4 )
        {
          v58 = v113;
          v59 = 0;
        }
        FsRtlUpdateDiskCounters(v59, v58);
      }
      if ( !v102 )
      {
        if ( v32 < v33 )
          goto LABEL_79;
        goto LABEL_56;
      }
      v129 = 0LL;
      v121 = -1;
      v46 = IoGetIoPriorityHint(v24) < IoPriorityNormal;
      v47 = -1073741823;
      v129 = -100000000LL;
      if ( !v46 && byte_1C00A8628 )
      {
        v48 = 1;
        goto LABEL_64;
      }
      while ( 1 )
      {
        v48 = 0;
LABEL_64:
        v49 = (LARGE_INTEGER *)&v129;
        if ( !v48 )
          v49 = 0LL;
        if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9 + 200) + 8LL), Executive, 0, 0, v49) != 258 || !v48 )
          break;
        v137 = KeGetCurrentThread();
        v47 = NtfsPostBlackboxSlowIoRecord(v9, (_DWORD)v24, (_DWORD)v137, a3, (__int64)&v121);
      }
      if ( v47 >= 0 )
        NtfsPostRemoveBlackboxRecord(v121);
      KeClearEvent((PRKEVENT)(*(_QWORD *)(v9 + 200) + 8LL));
      if ( (**(_DWORD **)(v9 + 200) & 0xC000) == 0xC000 && v105 == 1 && *(_DWORD *)*v118 )
      {
        NtfsRestoreMdl(v9, *((_QWORD *)v24 + 1));
        v103 = 0;
      }
      v50 = *((_DWORD *)v24 + 12);
      if ( (unsigned int)(v50 + 1073741662) > 1
        && (unsigned int)(v50 + 1073741806) > 2
        && v50 != -2147483626
        && v50 != -1073741643 )
      {
        break;
      }
      v64 = (struct _KTHREAD *)*((_QWORD *)v24 + 19);
      if ( v64 && IoGetDeviceToVerify(v64) )
        v65 = (struct _KTHREAD *)*((_QWORD *)v24 + 19);
      else
        v65 = KeGetCurrentThread();
      IoSetDeviceToVerify(v65, 0LL);
      v50 = *((_DWORD *)v24 + 12);
      if ( v50 != -2147483626 )
        break;
      LODWORD(Irp) = 0;
      v27 = v112;
      if ( (int)NtfsPerformVerifyOperation(v9) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        ClearFlagInterlocked((_DWORD *)v27 + 1, 65537);
        SetFlagInterlocked((char *)v27 + 4, 0x8000000LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 3221225624LL, 797172LL);
        NtfsRaiseStatusInternal(v9, -1073741672, 0, 0, 797172LL);
      }
      *(_DWORD *)(*(_QWORD *)(v27[31] + 16LL) + 48LL) &= ~2u;
      *((_DWORD *)v24 + 12) = v109;
      v66 = *((_DWORD *)v16 + 18);
      *((_DWORD *)v16 + 17) = v66;
      if ( *(_BYTE *)(v9 + 28) == 4 && *(PIRP *)(v9 + 104) == v24 && !v66 && v16[108] )
        v16[109] = 0;
      v25 = a6;
    }
    if ( (v50 <= -1 || (unsigned int)(v50 - 1073741834) <= 1)
      && (*(_BYTE *)(v9 + 28) != 4 || v24 == *(PIRP *)(v9 + 104)) )
    {
      NtfsFixDataError(v9, v113, v115, a6);
    }
    v32 = v117;
    v33 = v127;
LABEL_79:
    if ( !v102 )
      goto LABEL_112;
LABEL_80:
    if ( *((int *)v24 + 12) >= 0 )
    {
      if ( v16[108] )
      {
        v61 = NtfsFinishBuffers(v9, (_DWORD)v24, a3, *((_QWORD *)v16 + 2), v113, v105, (__int64)v16);
        if ( v61 < 0 )
          *((_DWORD *)v24 + 12) = v61;
      }
      v52 = *((_DWORD *)v24 + 12);
      if ( v52 >= 0 && v32 < v33 )
      {
        if ( v108 )
        {
          *((_DWORD *)v24 + 12) = v122;
          IoSetMasterIrpStatus(v24, (unsigned int)v52);
        }
        else
        {
          v108 = 1;
          v122 = v52;
        }
LABEL_112:
        *((_QWORD *)v16 + 2) += v130;
        v62 = *((_QWORD *)v16 + 2);
        if ( v62 > *(_QWORD *)v16 )
        {
          v63 = v62 - *(_QWORD *)v16;
          if ( v63 >= *((_DWORD *)v16 + 2) )
            v63 = *((_DWORD *)v16 + 2);
          *((_DWORD *)v16 + 16) = v63;
        }
        v25 = a6;
        continue;
      }
    }
    break;
  }
LABEL_84:
  v53 = *((_DWORD *)v24 + 12);
  if ( ((unsigned int)v53 <= 0x40000009 || v53 >= 1073741836)
    && (*(_DWORD *)(a3 + 496) & 8) != 0
    && *(_BYTE *)(v9 + 28) == 3 )
  {
    v101 = *((_QWORD *)v16 + 2);
    v60 = v123;
    if ( !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(v9, a3, (_DWORD)v24, 0, 0, v123, v101) )
      NtfsFixDataError(v9, v60, v115, a6);
  }
  v54 = *((unsigned int *)v24 + 12);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v54
    && (_DWORD)v54 != 294
    && (unsigned int)(v54 - 298) > 1
    && (unsigned int)v54 < 0xFFFFFFED
    && (_DWORD)v54 != -1073741608
    && (_DWORD)v54 != -1073741802
    && (_DWORD)v54 != -1073741807
    && (unsigned int)(v54 + 2147483643) > 1
    && (_DWORD)v54 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v54, 797374LL);
  }
  v110 = *((_DWORD *)v24 + 12);
LABEL_176:
  if ( AssociatedIrp )
  {
    v93 = v109;
    if ( NtfsStatusDebugFlags )
    {
      v94 = v109 < 0;
      if ( !v109 )
        goto LABEL_292;
      if ( v109 != 294
        && (unsigned int)(v109 - 298) > 1
        && (unsigned int)v109 < 0xFFFFFFED
        && v109 != -1073741608
        && v109 != -1073741802
        && v109 != -1073741807
        && (unsigned int)(v109 + 2147483643) > 1
        && v109 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v109, 797445LL);
      }
    }
    v94 = v93 < 0;
LABEL_292:
    v95 = !v94;
    LOBYTE(v29) = 1;
    v96 = v93;
    v97 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v96, v29, v95);
    if ( v9 && *(_IRP **)(v9 + 104) == v97 )
      *(_QWORD *)(v9 + 104) = 0LL;
  }
  if ( v102 && v103 )
  {
    v68 = v118;
    if ( v105 == 1 && (**(_DWORD **)(v9 + 200) & 0xC000) == 0xC000 && *(_DWORD *)*v118 )
      NtfsRestoreMdl(v9, *((_QWORD *)v24 + 1));
  }
  else
  {
    v68 = v118;
  }
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v104 )
    NtfsReleaseDelayedAllocation(v9, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( v110 != 259 )
  {
    if ( v9 )
      v74 = *(_QWORD *)(v9 + 96);
    else
      v74 = *(_QWORD *)(*((_QWORD *)v24 + 23) + 40LL) + 384LL;
    v75 = v120;
    if ( *((_QWORD *)v16 + 6) )
    {
      *(_DWORD *)(*((_QWORD *)v24 + 1) + 40LL) = *((_DWORD *)v16 + 10);
      v86 = (void *)*((_QWORD *)v75 + 4);
      v87 = *((_QWORD *)v24 + 1);
      if ( v87 )
      {
        v88 = 0LL;
        if ( v87 == qword_1C00A8480 )
        {
          v88 = &qword_1C00A8478;
        }
        else if ( v87 == qword_1C00A8498 )
        {
          v88 = &qword_1C00A8490;
        }
        else if ( v87 == qword_1C00A84B0 )
        {
          v88 = &qword_1C00A84A8;
        }
        else if ( v87 == qword_1C00A84C8 )
        {
          v88 = &qword_1C00A84C0;
        }
        else
        {
          v89 = *(_QWORD *)(v74 + 5592);
          if ( v87 == *(_QWORD *)(v89 + 136) )
            v88 = (__int64 *)(v89 + 128);
        }
        if ( !v88 )
        {
          if ( (*(_BYTE *)(v87 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v87 + 24), *((PMDL *)v24 + 1));
          IoFreeMdl((PMDL)v87);
        }
      }
      if ( !v86 )
        goto LABEL_218;
      if ( v86 == (void *)qword_1C00A8478 || v86 == (void *)qword_1C00A8490 || v86 == (void *)qword_1C00A84C0 )
      {
        if ( !--dword_1C00A8438 )
          _InterlockedExchange64(&qword_1C00A83C0, 0LL);
        goto LABEL_218;
      }
      v90 = *(_QWORD *)(v74 + 5592);
      if ( v86 == *(void **)(v90 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v90 + 8), 0LL);
        goto LABEL_218;
      }
      v91 = v86;
    }
    else
    {
      v76 = *((_QWORD *)v120 + 4);
      if ( !v76 || (unsigned __int8)NtfsFreeReservedBuffer(v74, v76) )
      {
LABEL_218:
        v77 = *((_QWORD *)v16 + 6);
        if ( v77 )
        {
          *((_QWORD *)v24 + 1) = v77;
          v78 = v16 + 56;
          *((_QWORD *)v24 + 14) = *((_QWORD *)v16 + 7);
        }
        else
        {
          v78 = v133 + 56;
        }
        v79 = *((_QWORD *)v16 + 12);
        if ( v79 )
          NtfsDeleteMdlAndBuffer(v74, 0LL, v79);
        *((_QWORD *)v16 + 6) = 0LL;
        *v78 = 0LL;
        *((_QWORD *)v120 + 4) = 0LL;
        *((_QWORD *)v16 + 12) = 0LL;
        *((_DWORD *)v16 + 10) = 0;
        if ( *v134 != 8 )
          ExFreePoolWithTag(*v68, 0);
        if ( (*((_DWORD *)v16 + 28) & 3) != 0 )
          NtfsReleaseRangeInternal(v16 + 112);
        if ( v107 )
          NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v16);
        goto LABEL_184;
      }
      v91 = v98;
    }
    ExFreePoolWithTag(v91, 0);
    goto LABEL_218;
  }
LABEL_184:
  if ( v102 && v110 >= 0 )
    *((_QWORD *)v24 + 7) = v123;
  v69 = v110;
  if ( NtfsStatusDebugFlags
    && v110
    && v110 != 294
    && v110 != 259
    && (unsigned int)(v110 - 298) > 1
    && (unsigned int)v110 < 0xFFFFFFED
    && v110 != -1073741802
    && v110 != -1073741807
    && (unsigned int)(v110 + 2147483643) > 1
    && v110 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v110, 797585LL);
  }
  return v69;
}
