/*
 * XREFs of NtfsNonCachedIo
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsIssueBypassIo
 *     NtfsNonCachedNonAlignedIo
 *     NtfsNonCachedUsaWrite
 *     NtfsReadRawEncrypted
 *     NtfsWriteBytes
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     LfsCheckWriteThroughIo
 *     McTemplateU0ppd_EtwWriteTransfer
 *     memset
 *     NtfsAddScbToFspClose
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFreeMdl
 *     NtfsFreeNPagedPerProcessorLookaside
 *     NtfsFreeReservedBuffer
 *     NtfsGetAttributeListSize
 *     NtfsLockFileRange
 *     NtfsMultipleAsync
 *     NtfsPerformVerifyOperation
 *     NtfsPostBlackboxSlowIoRecord
 *     NtfsPostRemoveBlackboxRecord
 *     NtfsPrepareBuffers
 *     NtfsPreProcessIo
 *     NtfsRaiseStatusInternal
 *     NtfsReassignResourceOwner
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseRangeInternal
 *     NtfsRestoreMdl
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsNonCachedIo(PETHREAD Thread, _IRP *a2, __int64 a3, LARGE_INTEGER a4, ULONG64 BytesRead, int a6)
{
  ULONG64 v6; // r13
  LARGE_INTEGER v7; // rbx
  PETHREAD v9; // rdi
  ULONG v10; // r12d
  _QWORD *v11; // r15
  __int64 v12; // rax
  unsigned int LockArray_high; // eax
  __int64 v14; // r15
  char *v15; // rax
  char *v16; // rbx
  char v17; // al
  __int64 v18; // r13
  char v19; // al
  _BYTE *v20; // r15
  bool v21; // al
  char v22; // al
  bool v23; // al
  PIRP v24; // r13
  int v25; // r11d
  LARGE_INTEGER v26; // r15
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
  _ERESOURCE *v38; // rcx
  _QWORD *v39; // rdx
  __int64 v40; // rcx
  _DWORD *v41; // rax
  _DEVICE_OBJECT *v42; // rdx
  void *v43; // rcx
  _IRP *v44; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  bool v46; // al
  int v47; // r12d
  char v48; // r15
  LARGE_INTEGER *v49; // rax
  int Status; // ecx
  NTSTATUS v52; // ecx
  int v53; // eax
  unsigned int v54; // edx
  ULONG v55; // ecx
  unsigned int v56; // ecx
  _QWORD *v57; // rdx
  ULONG64 v58; // rdx
  unsigned int v59; // r8d
  unsigned int v60; // r15d
  int v61; // eax
  __int64 v62; // rax
  unsigned int v63; // eax
  unsigned int v64; // r8d
  _KTHREAD *v65; // rcx
  _KTHREAD *v66; // rcx
  int v67; // eax
  PVOID *v68; // r12
  unsigned int v69; // ebx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int16 v73; // cx
  __int64 p_Flags; // r15
  ULONG64 v75; // r8
  __int64 v76; // r8
  _MDL *v77; // rax
  _QWORD *v78; // rdi
  void *v79; // r8
  _KTHREAD *CurrentThread; // rbx
  ULONG v81; // r15d
  char v82; // al
  _KTHREAD *v83; // rcx
  _KPROCESS *ThreadProcess; // rax
  int v85; // r13d
  void *v86; // rsi
  PMDL MdlAddress; // rdi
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
  unsigned int v98; // r8d
  void *v99; // r8
  char v100; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  __int64 v102; // [rsp+B0h] [rbp-10h]
  char v103; // [rsp+C0h] [rbp+0h]
  char v104; // [rsp+C1h] [rbp+1h]
  bool v105; // [rsp+C2h] [rbp+2h]
  unsigned int v106; // [rsp+C4h] [rbp+4h] BYREF
  char v107; // [rsp+C8h] [rbp+8h]
  char v108; // [rsp+C9h] [rbp+9h]
  char v109; // [rsp+CAh] [rbp+Ah]
  signed int v110; // [rsp+CCh] [rbp+Ch]
  signed int v111; // [rsp+D0h] [rbp+10h]
  ULONG v112; // [rsp+D8h] [rbp+18h]
  _QWORD *v113; // [rsp+E0h] [rbp+20h]
  ULONG64 BytesWritten; // [rsp+E8h] [rbp+28h]
  _IRP *AssociatedIrp; // [rsp+F0h] [rbp+30h]
  int v116; // [rsp+F8h] [rbp+38h]
  LARGE_INTEGER v117; // [rsp+100h] [rbp+40h]
  __int64 v118; // [rsp+108h] [rbp+48h]
  unsigned int **v119; // [rsp+110h] [rbp+50h]
  PIRP v120; // [rsp+118h] [rbp+58h]
  ULONG64 v121; // [rsp+120h] [rbp+60h]
  int v122; // [rsp+128h] [rbp+68h] BYREF
  NTSTATUS v123; // [rsp+12Ch] [rbp+6Ch]
  unsigned int v124; // [rsp+134h] [rbp+74h]
  PIRP Irp[3]; // [rsp+138h] [rbp+78h] BYREF
  __int64 v126; // [rsp+150h] [rbp+90h]
  PMDL MemoryDescriptorList; // [rsp+158h] [rbp+98h]
  __int64 v128; // [rsp+160h] [rbp+A0h] BYREF
  __int64 v129; // [rsp+168h] [rbp+A8h]
  __int64 v130; // [rsp+170h] [rbp+B0h]
  _QWORD *v131; // [rsp+178h] [rbp+B8h]
  char *v132; // [rsp+180h] [rbp+C0h]
  _DWORD *v133; // [rsp+188h] [rbp+C8h]
  struct _KTHREAD *v134; // [rsp+190h] [rbp+D0h]
  struct _KTHREAD *v135; // [rsp+198h] [rbp+D8h]
  struct _KTHREAD *v136; // [rsp+1A0h] [rbp+E0h]
  _OWORD v137[8]; // [rsp+1B0h] [rbp+F0h] BYREF

  v7 = a4;
  v117 = a4;
  Irp[0] = a2;
  v9 = Thread;
  Irp[2] = (PIRP)Thread;
  v120 = a2;
  v130 = a3;
  v10 = BytesRead;
  v112 = BytesRead;
  v106 = 0;
  v111 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD **)(*(_QWORD *)(a3 + 176) + 96LL);
  v113 = v11;
  v131 = v11;
  AssociatedIrp = 0LL;
  v104 = 0;
  v108 = 0;
  v107 = 0;
  LOBYTE(v6) = 0;
  v116 = v6;
  v12 = *((_QWORD *)Thread + 23);
  v105 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v110 = 0;
  v109 = 0;
  v123 = 0;
  v124 = BytesRead;
  v103 = *((_BYTE *)Thread + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
  {
    goto LABEL_4;
  }
  CurrentThread = 0LL;
  v81 = 0;
  LODWORD(BytesWritten) = 0;
  v6 = 0LL;
  v121 = 0LL;
  v82 = *((_BYTE *)Thread + 28);
  if ( v82 != 3 )
  {
    if ( v82 != 4 )
    {
      goto LABEL_235;
    }
    LODWORD(BytesWritten) = 1;
    v121 = (unsigned int)BytesRead;
    if ( Thread == *((PETHREAD *)Thread + 17) && LOBYTE(IoGetTopLevelIrp()->Type) )
    {
      Thread = Irp[0]->Tail.Overlay.Thread;
      if ( Thread && !IoIsSystemThread(Thread) )
      {
        CurrentThread = Irp[0]->Tail.Overlay.Thread;
        goto LABEL_235;
      }
    }
    else if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp != (_IRP *)3 )
    {
      goto LABEL_235;
    }
    goto LABEL_272;
  }
  v81 = 1;
  v6 = (unsigned int)BytesRead;
  v83 = a2->Tail.Overlay.Thread;
  if ( !v83 || IoIsSystemThread(v83) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    Thread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      CurrentThread = Thread;
      goto LABEL_273;
    }
    if ( !IoIsSystemThread(Thread) || v9 != *((PETHREAD *)v9 + 17) || !LOBYTE(IoGetTopLevelIrp()->Type) )
    {
      goto LABEL_273;
    }
LABEL_272:
    CurrentThread = KeGetCurrentThread();
LABEL_273:
    v10 = v112;
    goto LABEL_235;
  }
  CurrentThread = Irp[0]->Tail.Overlay.Thread;
LABEL_235:
  if ( CurrentThread )
  {
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v6, v121, v81, BytesWritten, 0);
  }
  v11 = v113;
  v7 = v117;
LABEL_4:
  if ( *((_BYTE *)v9 + 28) == 4 )
  {
    v71 = *(_QWORD *)(a3 + 184);
    if ( a3 == *(_QWORD *)(v71 + 72)
      && (*((_DWORD *)v9 + 4) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      LODWORD(Timeout) = v10;
      McTemplateU0ppd_EtwWriteTransfer((__int64)Thread, &deviosup_c10088, v71, v7.QuadPart, Timeout);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v116 = v6;
      if ( (dword_1C00A81B8 & 0x200000) != 0 )
      {
        LOBYTE(v116) = 12;
      }
      else if ( a3 == v11[8] && (*((_DWORD *)v11 + 1) & 0x1000) != 0 )
      {
        v85 = 8;
        if ( LfsCheckWriteThroughIo(v11[29]) )
        {
          v85 = 12;
        }
        v116 = v85;
      }
    }
    v72 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 328LL);
    if ( v72 && ((*(_DWORD *)(v72 + 4) & 1) != 0 || !ClfsLsnInvalid((const CLFS_LSN *)(v72 + 120))) )
    {
      *((_DWORD *)v9 + 3) |= 0x1000000u;
    }
  }
  if ( v103 )
  {
    v16 = &v100;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
    {
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    }
    v14 = LockArray_high;
    v15 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(NtfsCompressCtxLookasideList
                                                                           + ((unsigned __int64)LockArray_high << 7)));
    v16 = v15;
    if ( v15 )
    {
      *(_QWORD *)v15 = v14;
      v16 = v15 + 8;
    }
    v108 = 1;
    *(_QWORD *)(*((_QWORD *)v9 + 25) + 64LL) = v16;
    v10 = v112;
  }
  Irp[1] = (PIRP)v16;
  v132 = v16;
  v121 = (ULONG64)v16;
  memset(v16, 0, 0xB8uLL);
  memset(v137, 0, sizeof(v137));
  v119 = (unsigned int **)(v16 + 80);
  *((_QWORD *)v16 + 10) = v137;
  v133 = v16 + 88;
  *((_DWORD *)v16 + 22) = 8;
  LODWORD(v118) = a6 & 6;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 248) == 128
    && _bittest16((const signed __int16 *)(a3 + 444), 0xEu)
    && !*(_QWORD *)(a3 + 488)
    && *(_QWORD *)(a3 + 616) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v9, 0xC0000810, 0xC27D4u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)v9, 0xC0000810, 0LL, 0LL, 796628LL);
  }
  if ( (*(_DWORD *)(a3 + 432) || (*(_WORD *)(a3 + 444) & 0x80FF) != 0)
    && (v18 = a3 + 444, *(_QWORD *)(a3 + 16))
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 176) + 112LL))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 104LL) + 64LL)) )
  {
    v17 = 1;
  }
  else
  {
    v17 = 0;
    v18 = a3 + 444;
  }
  v16[104] = v17;
  if ( *((_BYTE *)v9 + 28) != 4
    || !v103
    || (v20 = (_BYTE *)(a3 + 444), v73 = *(_WORD *)(a3 + 444), (v73 & 0x80FF) == 0)
    || (dword_1C00A81B8 & 0x100) != 0 && (_BYTE)v73
    || !*(_QWORD *)(a3 + 16)
    || v105
    || (*((_DWORD *)v9 + 4) & 0x40000) != 0 )
  {
    v19 = 0;
    v20 = (_BYTE *)v18;
  }
  else
  {
    v19 = 1;
  }
  v16[105] = v19;
  v21 = *((_BYTE *)v9 + 28) == 4
     && *v20
     && (*(_DWORD *)(a3 + 192) & 0x80000) != 0
     && ((dword_1C00A81B8 & 0x200) != 0
      || NtfsGetAttributeListSize((__int64)v9, *(_QWORD *)(a3 + 176)) <= qword_1C00A8598);
  v16[106] = v21;
  v22 = *((_BYTE *)v9 + 28);
  v23 = v22 == 4 && *(_DWORD *)(a3 + 436)
     || v22 == 3
     && (*v20 && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 248) == 128 && !(_DWORD)v118 && *(int *)(a3 + 192) >= 0);
  v16[108] = v23;
  v24 = Irp[0];
  Irp[0]->AssociatedIrp.IrpCount = 0;
  v25 = a6;
  if ( (a6 & 4) == 0
    && *((_BYTE *)v9 + 28) == 4
    && *(_DWORD *)(a3 + 436)
    && *v20
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v24 == *((PIRP *)v9 + 13) || *(_QWORD *)(*(_QWORD *)(a3 + 280) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 272) )
    {
      NtfsCreateInternalAttributeStream((_LIST_ENTRY *)v9, (_CC_FILE_SIZES *)a3, 0, 0, (__int64)&unk_1C00740B0, 0LL);
      if ( !*(_DWORD *)(a3 + 200) && !*(_DWORD *)(*(_QWORD *)(a3 + 176) + 268LL) )
      {
        NtfsAddScbToFspClose((__int64)v9, (_QWORD *)a3, 1, 0, 0LL);
      }
    }
    v26 = v117;
    MemoryDescriptorList = NtfsLockFileRange((_LIST_ENTRY *)v9, a3, v117, v10);
    v25 = a6;
  }
  else
  {
    v26 = v117;
  }
  if ( *((_BYTE *)v9 + 28) == 3 && (*((_DWORD *)v9 + 4) & 0x40) != 0 )
  {
    v110 = 1073741877;
  }
  else
  {
    v110 = 0;
  }
  v24->IoStatus.Status = v110;
  *(LARGE_INTEGER *)v16 = v26;
  *((_DWORD *)v16 + 2) = v10;
  *((LARGE_INTEGER *)v16 + 2) = v26;
  *((_QWORD *)v16 + 3) = v26.QuadPart + v10;
  while ( 2 )
  {
    v27 = v113;
    while ( 1 )
    {
      v28 = *((_QWORD *)v16 + 3);
      v29 = *((_QWORD *)v16 + 2);
      if ( v28 <= v29 )
      {
        goto LABEL_84;
      }
      v30 = *((_DWORD *)v27 + 1202);
      if ( v28 - v29 > 0x100000000LL - (unsigned int)(2 * v30) )
      {
        v31 = -2 * v30;
      }
      else
      {
        v31 = v28 - v29;
      }
      v112 = v31;
      v107 = 0;
      LODWORD(Timeout) = v31;
      LODWORD(BytesWritten) = NtfsPrepareBuffers((__int64)v9, v24, a3, v29, (SIZE_T)Timeout, v25, &v106, (__int64)v16);
      v104 = 1;
      v129 = (unsigned int)BytesWritten;
      v32 = (unsigned int)BytesWritten + *((_QWORD *)v16 + 2);
      v118 = v32;
      v33 = *((_QWORD *)v16 + 3);
      v126 = v33;
      if ( (v24->Flags & 2) != 0 )
      {
        v55 = HIDWORD(KeGetPcr()[1].LockArray);
        v117.LowPart = v55;
        if ( NtfsNumberProcessors == 56 )
        {
          v56 = v55 % 0x38;
        }
        else
        {
          v56 = v55 % NtfsNumberProcessors;
        }
        v34 = v113;
        v57 = (_QWORD *)(v113[101] + 704LL * v56);
        if ( *(_DWORD *)(a3 + 248) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x100) != 0 )
        {
          if ( a3 != v113[8] )
          {
            if ( *((_BYTE *)v9 + 28) == 4 )
            {
              v57[12] += v106;
            }
            else
            {
              v57[9] += v106;
            }
          }
        }
        else if ( *((_BYTE *)v9 + 28) == 4 )
        {
          v57[6] += v106;
        }
        else
        {
          v57[3] += v106;
        }
      }
      else
      {
        v34 = v113;
      }
      if ( v103 )
      {
        goto LABEL_60;
      }
      if ( v32 < v33 )
      {
        if ( !AssociatedIrp )
        {
          AssociatedIrp = IoMakeAssociatedIrpEx(
                            v24,
                            v24->Tail.Overlay.CurrentStackLocation->DeviceObject,
                            *(_BYTE *)(v34[28] + 76LL) + 1);
          if ( !AssociatedIrp )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v9, 0xC000009A, 0xC28DCu);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)v9, 0xC000009A, 0LL, 0LL, 796892LL);
          }
          v43 = *(void **)(*((_QWORD *)v9 + 25) + 88LL);
          v44 = AssociatedIrp;
          CurrentStackLocation = AssociatedIrp->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAssociatedIrpCompletionRoutine;
          CurrentStackLocation[-1].Context = v43;
          CurrentStackLocation[-1].Control = 0;
          CurrentStackLocation[-1].Control = 64;
          CurrentStackLocation[-1].Control = -64;
          CurrentStackLocation[-1].Control = -32;
          --v44->CurrentLocation;
          --v44->Tail.Overlay.CurrentStackLocation;
          NtfsPreProcessIo((__int64)v9, v24, 1u);
        }
LABEL_60:
        v39 = v113;
        goto LABEL_49;
      }
      if ( !v106 && !AssociatedIrp )
      {
        goto LABEL_60;
      }
      v35 = *((_QWORD *)v9 + 25);
      if ( (*(_BYTE *)(v35 + 48) & 3) != 0 || (*(_DWORD *)v35 & 0x10000) != 0 )
      {
        goto LABEL_60;
      }
      IoGetIoPriorityHint(v24);
      v36 = *((_QWORD *)v9 + 25);
      v37 = (void *)(*(_QWORD *)(v36 + 48) | 3LL);
      *(_QWORD *)(v36 + 48) = v37;
      v38 = *(_ERESOURCE **)(v36 + 40);
      if ( v38 )
      {
        ExSetResourceOwnerPointerEx(v38, v37, 1u);
      }
      v134 = KeGetCurrentThread();
      v39 = v113;
      if ( (struct _KTHREAD *)qword_1C00A83C0 == v134 )
      {
        qword_1C00A83C0 = *(_QWORD *)(v36 + 48);
LABEL_48:
        v32 = v118;
        goto LABEL_49;
      }
      v135 = KeGetCurrentThread();
      v40 = v113[699];
      if ( *(struct _KTHREAD **)(v40 + 8) != v135 )
      {
        goto LABEL_48;
      }
      *(_QWORD *)(v40 + 8) = *(_QWORD *)(v36 + 48);
      v32 = v118;
LABEL_49:
      if ( !v106 )
      {
        if ( v32 < v33 )
        {
          goto LABEL_79;
        }
        if ( !AssociatedIrp )
        {
          v103 = 1;
          goto LABEL_80;
        }
LABEL_56:
        v111 = 259;
        goto LABEL_176;
      }
      v41 = (_DWORD *)*((_QWORD *)v9 + 25);
      if ( v41 && (*v41 & 0x1000) != 0 )
      {
        v42 = *(_DEVICE_OBJECT **)(v39[1483] + 48LL);
      }
      else
      {
        v42 = (_DEVICE_OBJECT *)v39[28];
      }
      NtfsMultipleAsync((__int64)v9, v42, (_QWORD *)a3, v24, v106, (__int64)*v119);
      v107 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v58 = 0LL;
        v59 = BytesWritten;
        if ( *((_BYTE *)v9 + 28) == 4 )
        {
          v58 = (unsigned int)BytesWritten;
          v59 = 0;
        }
        FsRtlUpdateDiskCounters(v59, v58);
      }
      if ( !v103 )
      {
        if ( v32 < v33 )
        {
          goto LABEL_79;
        }
        goto LABEL_56;
      }
      v128 = 0LL;
      v122 = -1;
      v46 = IoGetIoPriorityHint(v24) < IoPriorityNormal;
      v47 = -1073741823;
      v128 = -100000000LL;
      if ( !v46 && byte_1C00A8628 )
      {
        v48 = 1;
        goto LABEL_64;
      }
      while ( 1 )
      {
        v48 = 0;
LABEL_64:
        v49 = (LARGE_INTEGER *)&v128;
        if ( !v48 )
        {
          v49 = 0LL;
        }
        if ( KeWaitForSingleObject((PVOID)(*((_QWORD *)v9 + 25) + 8LL), Executive, 0, 0, v49) != STATUS_TIMEOUT || !v48 )
        {
          break;
        }
        v136 = KeGetCurrentThread();
        v47 = NtfsPostBlackboxSlowIoRecord((__int64)v9, (__int64)v24, (__int64)v136, a3, &v122);
      }
      if ( v47 >= 0 )
      {
        NtfsPostRemoveBlackboxRecord(v122);
      }
      KeClearEvent((PRKEVENT)(*((_QWORD *)v9 + 25) + 8LL));
      if ( (**((_DWORD **)v9 + 25) & 0xC000) == 0xC000 && v106 == 1 )
      {
        v64 = **v119;
        if ( v64 )
        {
          NtfsRestoreMdl((__int64)v9, v24->MdlAddress, v64);
          v104 = 0;
        }
      }
      Status = v24->IoStatus.Status;
      if ( (unsigned int)(Status + 1073741662) > 1
        && (unsigned int)(Status + 1073741806) > 2
        && Status != -2147483626
        && Status != -1073741643 )
      {
        break;
      }
      v65 = v24->Tail.Overlay.Thread;
      if ( v65 && IoGetDeviceToVerify(v65) )
      {
        v66 = v24->Tail.Overlay.Thread;
      }
      else
      {
        v66 = KeGetCurrentThread();
      }
      IoSetDeviceToVerify(v66, 0LL);
      Status = v24->IoStatus.Status;
      if ( Status != -2147483626 )
      {
        break;
      }
      LODWORD(Irp[0]) = 0;
      v27 = v113;
      if ( (int)NtfsPerformVerifyOperation((__int64)v9, (__int64)v113, Irp) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        ClearFlagInterlocked((_DWORD *)v27 + 1, 65537);
        SetFlagInterlocked((unsigned int *)v27 + 1, 0x8000000u);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v9, 0xC0000098, 0xC29F4u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)v9, 0xC0000098, 0LL, 0LL, 797172LL);
      }
      *(_DWORD *)(*(_QWORD *)(v27[31] + 16LL) + 48LL) &= ~2u;
      v24->IoStatus.Status = v110;
      v67 = *((_DWORD *)v16 + 18);
      *((_DWORD *)v16 + 17) = v67;
      if ( *((_BYTE *)v9 + 28) == 4 && *((PIRP *)v9 + 13) == v24 && !v67 && v16[108] )
      {
        v16[109] = 0;
      }
      v25 = a6;
    }
    if ( (Status <= -1 || (unsigned int)(Status - 1073741834) <= 1)
      && (*((_BYTE *)v9 + 28) != 4 || v24 == *((PIRP *)v9 + 13)) )
    {
      NtfsFixDataError((__int64)v9, a3, v24, *((_QWORD *)v16 + 2), BytesWritten, v116, a6);
    }
    v32 = v118;
    v33 = v126;
LABEL_79:
    if ( !v103 )
    {
      goto LABEL_112;
    }
LABEL_80:
    if ( v24->IoStatus.Status >= 0 )
    {
      if ( v16[108] )
      {
        v61 = NtfsFinishBuffers((__int64)v9, v24, a3, *((_QWORD *)v16 + 2), BytesWritten, v106, (__int64)v16);
        if ( v61 < 0 )
        {
          v24->IoStatus.Status = v61;
        }
      }
      v52 = v24->IoStatus.Status;
      if ( v52 >= 0 && v32 < v33 )
      {
        if ( v109 )
        {
          v24->IoStatus.Status = v123;
          IoSetMasterIrpStatus(v24, v52);
        }
        else
        {
          v109 = 1;
          v123 = v52;
        }
LABEL_112:
        *((_QWORD *)v16 + 2) += v129;
        v62 = *((_QWORD *)v16 + 2);
        if ( v62 > *(_QWORD *)v16 )
        {
          v63 = v62 - *(_QWORD *)v16;
          if ( v63 >= *((_DWORD *)v16 + 2) )
          {
            v63 = *((_DWORD *)v16 + 2);
          }
          *((_DWORD *)v16 + 16) = v63;
        }
        v25 = a6;
        continue;
      }
    }
    break;
  }
LABEL_84:
  v53 = v24->IoStatus.Status;
  if ( ((unsigned int)v53 <= 0x40000009 || v53 >= 1073741836)
    && (*(_DWORD *)(a3 + 496) & 8) != 0
    && *((_BYTE *)v9 + 28) == 3 )
  {
    v102 = *((_QWORD *)v16 + 2);
    v60 = v124;
    if ( !NtfsVerifyAndRevertUsaBlock((__int64)v9, a3, v24, 0LL, 0, v124, v102) )
    {
      NtfsFixDataError((__int64)v9, a3, v24, *((_QWORD *)v16 + 2), v60, v116, a6);
    }
  }
  v54 = v24->IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && v54
    && v54 != 294
    && v54 - 298 > 1
    && v54 < 0xFFFFFFED
    && v54 != -1073741608
    && v54 != -1073741802
    && v54 != -1073741807
    && v54 + 2147483643 > 1
    && v54 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v54, 0xC2ABEu);
  }
  v111 = v24->IoStatus.Status;
LABEL_176:
  if ( AssociatedIrp )
  {
    v93 = v110;
    if ( NtfsStatusDebugFlags )
    {
      v94 = v110 < 0;
      if ( !v110 )
      {
        goto LABEL_292;
      }
      if ( v110 != 294
        && (unsigned int)(v110 - 298) > 1
        && (unsigned int)v110 < 0xFFFFFFED
        && v110 != -1073741608
        && v110 != -1073741802
        && v110 != -1073741807
        && (unsigned int)(v110 + 2147483643) > 1
        && v110 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v110, 0xC2B05u);
      }
    }
    v94 = v93 < 0;
LABEL_292:
    v95 = !v94;
    v96 = v93;
    v97 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v96, 1, v95);
    if ( v9 && *((_IRP **)v9 + 13) == v97 )
    {
      *((_QWORD *)v9 + 13) = 0LL;
    }
  }
  if ( v103 && v104 )
  {
    v68 = (PVOID *)v119;
    if ( v106 == 1 && (**((_DWORD **)v9 + 25) & 0xC000) == 0xC000 )
    {
      v98 = **v119;
      if ( v98 )
      {
        NtfsRestoreMdl((__int64)v9, v24->MdlAddress, v98);
      }
    }
  }
  else
  {
    v68 = (PVOID *)v119;
  }
  if ( MemoryDescriptorList )
  {
    NtfsFreeMdl(MemoryDescriptorList);
  }
  if ( !v105 )
  {
    NtfsReleaseDelayedAllocation(v9, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  if ( v111 != 259 )
  {
    if ( v9 )
    {
      p_Flags = *((_QWORD *)v9 + 12);
    }
    else
    {
      p_Flags = (__int64)&v24->Tail.Overlay.CurrentStackLocation->DeviceObject[1].Flags;
    }
    v75 = v121;
    if ( *((_QWORD *)v16 + 6) )
    {
      v24->MdlAddress->ByteCount = *((_DWORD *)v16 + 10);
      v86 = *(void **)(v75 + 32);
      MdlAddress = v24->MdlAddress;
      if ( MdlAddress )
      {
        v88 = 0LL;
        if ( MdlAddress == (PMDL)qword_1C00A8480 )
        {
          v88 = &qword_1C00A8478;
        }
        else if ( MdlAddress == (PMDL)qword_1C00A8498 )
        {
          v88 = &qword_1C00A8490;
        }
        else if ( MdlAddress == (PMDL)qword_1C00A84B0 )
        {
          v88 = &qword_1C00A84A8;
        }
        else if ( MdlAddress == (PMDL)qword_1C00A84C8 )
        {
          v88 = &qword_1C00A84C0;
        }
        else
        {
          v89 = *(_QWORD *)(p_Flags + 5592);
          if ( MdlAddress == *(PMDL *)(v89 + 136) )
          {
            v88 = (__int64 *)(v89 + 128);
          }
        }
        if ( !v88 )
        {
          if ( (MdlAddress->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(MdlAddress->MappedSystemVa, v24->MdlAddress);
          }
          IoFreeMdl(MdlAddress);
        }
      }
      if ( !v86 )
      {
        goto LABEL_218;
      }
      if ( v86 == (void *)qword_1C00A8478 || v86 == (void *)qword_1C00A8490 || v86 == (void *)qword_1C00A84C0 )
      {
        if ( !--dword_1C00A8438 )
        {
          _InterlockedExchange64(&qword_1C00A83C0, 0LL);
        }
        goto LABEL_218;
      }
      v90 = *(_QWORD *)(p_Flags + 5592);
      if ( v86 == *(void **)(v90 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v90 + 8), 0LL);
        goto LABEL_218;
      }
      v91 = v86;
    }
    else
    {
      v76 = *(_QWORD *)(v121 + 32);
      if ( !v76 || NtfsFreeReservedBuffer(p_Flags, v76) )
      {
LABEL_218:
        v77 = (_MDL *)*((_QWORD *)v16 + 6);
        if ( v77 )
        {
          v24->MdlAddress = v77;
          v78 = v16 + 56;
          v24->UserBuffer = (PVOID)*((_QWORD *)v16 + 7);
        }
        else
        {
          v78 = v132 + 56;
        }
        v79 = (void *)*((_QWORD *)v16 + 12);
        if ( v79 )
        {
          NtfsDeleteMdlAndBuffer(p_Flags, 0LL, v79);
        }
        *((_QWORD *)v16 + 6) = 0LL;
        *v78 = 0LL;
        *(_QWORD *)(v121 + 32) = 0LL;
        *((_QWORD *)v16 + 12) = 0LL;
        *((_DWORD *)v16 + 10) = 0;
        if ( *v133 != 8 )
        {
          ExFreePoolWithTag(*v68, 0);
        }
        if ( (*((_DWORD *)v16 + 28) & 3) != 0 )
        {
          NtfsReleaseRangeInternal((int *)v16 + 28);
        }
        if ( v108 )
        {
          NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v16);
        }
        goto LABEL_184;
      }
      v91 = v99;
    }
    ExFreePoolWithTag(v91, 0);
    goto LABEL_218;
  }
LABEL_184:
  if ( v103 && v111 >= 0 )
  {
    v24->IoStatus.Information = v124;
  }
  v69 = v111;
  if ( NtfsStatusDebugFlags
    && v111
    && v111 != 294
    && v111 != 259
    && (unsigned int)(v111 - 298) > 1
    && (unsigned int)v111 < 0xFFFFFFED
    && v111 != -1073741802
    && v111 != -1073741807
    && (unsigned int)(v111 + 2147483643) > 1
    && v111 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v111, 0xC2B91u);
  }
  return v69;
}
