/*
 * XREFs of MiFlushSectionInternal
 * Callers:
 *     MiCleanSection
 *     MiDeleteCachedSubsection
 *     MiFlushControlArea
 *     MiFlushSectionInternal
 *     MmFlushSection
 *     MmFlushVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     IoDiskIoAttributionDereference
 *     IoSynchronousPageWriteEx
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiCheckProtoPtePageState
 *     MiClearPfnImageVerified
 *     MiDecrementSubsectionViewCount
 *     MiEndingOffset
 *     MiExpandFlushMdl
 *     MiFlushFileOnlyMdl
 *     MiFlushSectionInternal
 *     MiFlushWaitForReadInProgress
 *     MiGetPagePrivilege
 *     MiIncrementSubsectionViewCount
 *     MiInsertUnusedSubsection
 *     MiIsRetryIoStatus
 *     MiIssueAsynchronousFlush
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiReadyFlushMdlToWrite
 *     MiReferenceControlAreaFileWithTag
 *     MiRemoveUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlinkPageFromListEx
 *     MiUnlockFlushMdl
 *     MiUnlockProtoPoolPage
 *     MiWaitForAsynchronousFlushes
 *     MiWaitForPageWriteCompletion
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastDereferenceObjectDeferDelete
 *     ObpPushStackInfo
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiFlushSectionInternal(
        ULONG_PTR a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        struct _IO_STATUS_BLOCK *a7)
{
  int *v8; // rsi
  int v10; // ebx
  int v11; // edi
  __int64 v12; // r14
  struct _MDL *v13; // r12
  bool v14; // zf
  void *v15; // rax
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v17; // r15
  unsigned int v18; // edi
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  ULONG_PTR v21; // r8
  __int64 v22; // rcx
  unsigned __int64 *v23; // rdx
  unsigned __int64 v24; // r13
  __int64 v25; // rax
  unsigned __int8 v26; // bl
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rsi
  unsigned __int64 v31; // rbx
  char v32; // al
  unsigned int *p_ByteCount; // r13
  unsigned int v34; // ecx
  int v35; // r14d
  unsigned __int64 v36; // rbx
  unsigned __int16 *v37; // r10
  int v38; // eax
  BOOL v39; // r12d
  int v40; // r15d
  __int64 v41; // r9
  struct _KPRCB *v42; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v44; // ett
  int v45; // r14d
  int v46; // eax
  char v47; // al
  ULONG ByteOffset; // r8d
  unsigned int v49; // edx
  unsigned int ByteCount; // eax
  unsigned __int64 v51; // r14
  unsigned int v52; // esi
  int v53; // eax
  KIRQL v54; // al
  ULONG_PTR v55; // r13
  __int64 v56; // r15
  __int64 v57; // rax
  struct _KPRCB *v58; // r9
  PVOID v59; // rbx
  __int64 v60; // r13
  signed __int64 v61; // rax
  unsigned __int64 v62; // r8
  signed __int64 v63; // rtt
  __int64 result; // rax
  _QWORD *v65; // rdx
  ULONG_PTR v66; // rax
  __int64 v67; // r9
  unsigned __int64 v68; // rsi
  NTSTATUS v69; // eax
  NTSTATUS Status; // ecx
  LONG *v71; // rcx
  int v72; // eax
  __int16 v73; // ax
  unsigned __int64 v74; // r15
  unsigned __int64 v75; // r14
  struct _MDL *v76; // rsi
  unsigned __int64 v77; // r15
  int v78; // eax
  ULONG_PTR v79; // rax
  __int64 inserted; // rax
  _QWORD *Pool; // rax
  _QWORD *v82; // rdx
  char *v83; // rcx
  _QWORD *v84; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v88; // eax
  unsigned __int8 v89; // cl
  struct _KPRCB *v90; // r10
  _DWORD *v91; // r9
  int v92; // eax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v94; // rax
  unsigned __int16 *v95; // r10
  unsigned __int64 v96; // r8
  struct _KPRCB *v97; // r9
  __int64 v98; // rdx
  signed __int32 v99; // eax
  int v100; // eax
  unsigned __int64 v101; // rax
  int v102; // eax
  unsigned __int8 v103; // cl
  _DWORD *v104; // r8
  int v105; // eax
  unsigned __int8 v106[4]; // [rsp+40h] [rbp-218h] BYREF
  int v107; // [rsp+44h] [rbp-214h]
  __int64 v108; // [rsp+48h] [rbp-210h]
  unsigned __int64 v109; // [rsp+50h] [rbp-208h]
  unsigned __int64 v110; // [rsp+58h] [rbp-200h]
  struct _IO_STATUS_BLOCK *v111; // [rsp+60h] [rbp-1F8h]
  __int64 v112; // [rsp+68h] [rbp-1F0h]
  int v113; // [rsp+70h] [rbp-1E8h]
  PVOID P; // [rsp+78h] [rbp-1E0h]
  __int64 v115; // [rsp+80h] [rbp-1D8h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-1D0h]
  int IoPriorityThread; // [rsp+90h] [rbp-1C8h]
  unsigned __int64 v118; // [rsp+98h] [rbp-1C0h]
  unsigned int v119; // [rsp+A0h] [rbp-1B8h]
  char *v120; // [rsp+A8h] [rbp-1B0h]
  __int64 v121; // [rsp+B0h] [rbp-1A8h]
  PVOID v122; // [rsp+B8h] [rbp-1A0h]
  __int64 v123; // [rsp+C0h] [rbp-198h]
  PVOID v124; // [rsp+C8h] [rbp-190h]
  int v125; // [rsp+D0h] [rbp-188h] BYREF
  __int64 v126; // [rsp+D8h] [rbp-180h]
  struct _KEVENT Object; // [rsp+E0h] [rbp-178h] BYREF
  unsigned __int16 *v128; // [rsp+F8h] [rbp-160h]
  unsigned __int64 v129; // [rsp+100h] [rbp-158h]
  _QWORD *v130; // [rsp+108h] [rbp-150h]
  ULONG_PTR v131; // [rsp+110h] [rbp-148h]
  ULONG_PTR BugCheckParameter1; // [rsp+118h] [rbp-140h]
  unsigned __int64 v133; // [rsp+120h] [rbp-138h]
  PEX_SPIN_LOCK SpinLock; // [rsp+128h] [rbp-130h]
  ULONG_PTR v135; // [rsp+130h] [rbp-128h] BYREF
  struct _KTHREAD *v136; // [rsp+138h] [rbp-120h]
  __int64 v137; // [rsp+140h] [rbp-118h]
  _BYTE v138[192]; // [rsp+150h] [rbp-108h] BYREF

  v8 = (int *)&a7->0;
  v131 = (ULONG_PTR)a3;
  v137 = a2;
  BugCheckParameter1 = a1;
  v123 = a5;
  v111 = a7;
  v121 = a4;
  v106[0] = 0;
  memset(v138, 0, 0xB8uLL);
  v10 = a6;
  v11 = 0;
  if ( (a6 & 2) == 0 )
  {
    v11 = 2;
  }
  if ( a5 )
  {
    v10 = a6 | 4;
    a6 |= 4u;
  }
  v12 = *a3;
  v13 = (struct _MDL *)v138;
  v122 = 0LL;
  v120 = 0LL;
  P = v138;
  v14 = (*(_BYTE *)(v12 + 62) & 0xC) == 0;
  v115 = v12;
  if ( !v14 )
  {
    v10 &= ~4u;
    a6 = v10;
  }
  if ( (v10 & 4) == 0 )
  {
    goto LABEL_8;
  }
  Pool = MiAllocatePool(64LL, 0xA00uLL, 0x61466D4Du);
  v122 = Pool;
  v82 = Pool;
  if ( a5 )
  {
    *(_QWORD *)(a5 + 40) = Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
  }
  else if ( !Pool )
  {
    goto LABEL_8;
  }
  *((_WORD *)Pool + 24) = 0;
  v83 = (char *)(Pool + 6);
  *((_BYTE *)Pool + 50) = 6;
  v13 = (struct _MDL *)(Pool + 10);
  v120 = (char *)Pool;
  *((_DWORD *)Pool + 13) = 0;
  v84 = Pool + 7;
  v84[1] = v84;
  *v84 = v84;
  *(_DWORD *)v82 = 0;
  v82[2] = 0LL;
  v82[5] = a5;
  v82[4] = v12;
  v82[9] = v13;
  v82[264] = v83;
  *((_WORD *)v82 + 156) = 0;
  *((_BYTE *)v82 + 314) = 6;
  *((_DWORD *)v82 + 79) = 0;
  v82[41] = v82 + 40;
  v82[40] = v82 + 40;
  v82[42] = v82 + 43;
  *((_DWORD *)v82 + 66) = 0;
  v82[35] = 0LL;
  v82[38] = a5;
  v82[37] = v12;
  v82[265] = v82 + 39;
  *((_WORD *)v82 + 288) = 0;
  *((_BYTE *)v82 + 578) = 6;
  *((_DWORD *)v82 + 145) = 0;
  v82[74] = v82 + 73;
  v82[73] = v82 + 73;
  v82[75] = v82 + 76;
  *((_DWORD *)v82 + 132) = 0;
  v82[68] = 0LL;
  v82[71] = a5;
  v82[70] = v12;
  v82[266] = v82 + 72;
  *((_WORD *)v82 + 420) = 0;
  *((_BYTE *)v82 + 842) = 6;
  *((_DWORD *)v82 + 211) = 0;
  v82[107] = v82 + 106;
  v82[106] = v82 + 106;
  v82[108] = v82 + 109;
  *((_DWORD *)v82 + 198) = 0;
  v82[101] = 0LL;
  v82[104] = a5;
  v82[103] = v12;
  v82[267] = v82 + 105;
  *((_WORD *)v82 + 552) = 0;
  *((_BYTE *)v82 + 1106) = 6;
  *((_DWORD *)v82 + 277) = 0;
  v82[140] = v82 + 139;
  v82[139] = v82 + 139;
  v82[141] = v82 + 142;
  *((_DWORD *)v82 + 264) = 0;
  v82[134] = 0LL;
  v82[137] = a5;
  v82[136] = v12;
  v82[268] = v82 + 138;
  *((_WORD *)v82 + 684) = 0;
  *((_BYTE *)v82 + 1370) = 6;
  *((_DWORD *)v82 + 343) = 0;
  v82[173] = v82 + 172;
  v82[172] = v82 + 172;
  *((_DWORD *)v82 + 330) = 0;
  P = v13;
  v82[167] = 0LL;
  v82[174] = v82 + 175;
  v82[170] = a5;
  v82[169] = v12;
  v82[269] = v82 + 171;
  *((_WORD *)v82 + 816) = 0;
  *((_BYTE *)v82 + 1634) = 6;
  *((_DWORD *)v82 + 409) = 0;
  v82[206] = v82 + 205;
  v82[205] = v82 + 205;
  v82[207] = v82 + 208;
  *((_DWORD *)v82 + 396) = 0;
  v82[200] = 0LL;
  v82[203] = a5;
  v82[202] = v12;
  v82[270] = v82 + 204;
  *((_WORD *)v82 + 948) = 0;
  *((_BYTE *)v82 + 1898) = 6;
  *((_DWORD *)v82 + 475) = 0;
  v82[239] = v82 + 238;
  v82[238] = v82 + 238;
  v82[240] = v82 + 241;
  *((_DWORD *)v82 + 462) = 0;
  v82[233] = 0LL;
  v82[236] = a5;
  v82[235] = v12;
  v82[271] = v82 + 237;
LABEL_8:
  v133 = a2 + 8;
  v15 = (void *)MiReferenceControlAreaFileWithTag(v12, 0x63536D4Du);
  CurrentThread = KeGetCurrentThread();
  v124 = v15;
  v136 = CurrentThread;
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  if ( IoPriorityThread < 2
    && (CurrentThread->MiscFlags & 0x400) == 0
    && CurrentThread->PreviousMode != 1
    && KeGetCurrentThread()[1].TrapFrame != (_KTRAP_FRAME *)2 )
  {
    IoPriorityThread = 2;
  }
  if ( v10 < 0 )
  {
    v11 |= 0x10u;
  }
  v17 = BugCheckParameter1;
  a7->Status = 0;
  v18 = v11 | 0x20;
  a7->Information = 0LL;
  v13->Next = 0LL;
  v13->MdlFlags = 0;
  v13->StartVa = 0LL;
  *(_QWORD *)&v13->ByteCount = 0LL;
  --CurrentThread->KernelApcDisable;
  v113 = 0;
  v112 = 0LL;
  BugCheckParameter2 = v131;
  v107 = 16;
  v109 = v17;
  SpinLock = (PEX_SPIN_LOCK)(v12 + 72);
  v19 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v12 + 72));
  if ( !*(_QWORD *)(v12 + 32) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 72));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v19 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v88 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
        v14 = (v88 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v88;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v19);
    if ( v122 )
    {
      ExFreePoolWithTag(v122, 0);
      if ( v123 )
      {
        *(_QWORD *)(v123 + 40) = 0LL;
      }
    }
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v12 + 64), (unsigned __int64)v124, 0x63536D4Du);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    result = 0LL;
    a7->Status = 0;
    a7->Information = 0LL;
    return result;
  }
  v20 = *(_QWORD *)(v12 + 120);
  v126 = 8 * v20;
  if ( 8 * v20 && _InterlockedIncrement64((volatile signed __int64 *)(8 * v20 + 32)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v21 = BugCheckParameter2;
  v118 = 0LL;
  v22 = v121;
  while ( 1 )
  {
LABEL_14:
    v23 = (unsigned __int64 *)(v21 + 8);
    v130 = (_QWORD *)(v21 + 8);
    if ( v21 == v22 )
    {
      v24 = v133;
      v130 = (_QWORD *)(v21 + 8);
    }
    else
    {
      v24 = *v23 + 8LL * (*(_DWORD *)(v21 + 44) - (*(_DWORD *)(v21 + 52) & 0x3FFFFFFFu));
      v22 = v121;
    }
    v110 = v24;
    if ( !v17 )
    {
      v17 = *v23;
      v109 = *v23;
    }
    if ( *(_DWORD *)(v21 + 104) && *v23 )
    {
      break;
    }
    v56 = ((__int64)(v24 - v17) >> 3 << 12) + v112;
    v79 = *(_QWORD *)(v21 + 16);
    v112 = v56;
    if ( !v79 )
    {
      if ( v24 == *v23 + 8LL * (*(_DWORD *)(v21 + 44) - (*(_DWORD *)(v21 + 52) & 0x3FFFFFFFu)) )
      {
        v102 = MiEndingOffset(v21) & 0xFFF;
        if ( v102 )
        {
          v56 -= (unsigned int)(4096 - v102);
        }
      }
      goto LABEL_96;
    }
    if ( v22 == v21 )
    {
      goto LABEL_96;
    }
    v17 = *(_QWORD *)(v79 + 8);
    v21 = v79;
    v109 = v17;
    BugCheckParameter2 = v79;
  }
  MiIncrementSubsectionViewCount((__int64 *)v21, 0);
  if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 8) != 0 )
  {
    MiRemoveUnusedSubsection((unsigned int *)BugCheckParameter2);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    v89 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v89 <= 0xFu && (unsigned __int8)v19 <= 0xFu && v89 >= 2u )
    {
      v90 = KeGetCurrentPrcb();
      v91 = v90->SchedulerAssist;
      v92 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
      v14 = (v92 & v91[5]) == 0;
      v91[5] &= v92;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(v90);
      }
    }
  }
  __writecr8((unsigned __int8)v19);
  v129 = v17;
  v25 = 0LL;
  v26 = 17;
  v108 = 0LL;
  v106[0] = 17;
  if ( v17 >= v24 )
  {
    goto LABEL_91;
  }
  while ( 2 )
  {
    if ( (v17 & 0xFFF) != 0 )
    {
      if ( v26 != 17 )
      {
        goto LABEL_26;
      }
    }
    else if ( v26 != 17 )
    {
      MiUnlockProtoPoolPage(v25, v26);
    }
    v25 = MiCheckProtoPtePageState(v17, v106);
    v108 = v25;
    if ( !v25 )
    {
      p_ByteCount = &v13->ByteCount;
      v17 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      v14 = v13->ByteCount == 0;
      v109 = v17;
      if ( !v14 )
      {
        v51 = v110;
LABEL_112:
        v26 = v106[0];
        if ( v106[0] != 17 )
        {
          MiUnlockProtoPoolPage(v25, v106[0]);
          goto LABEL_114;
        }
        goto LABEL_115;
      }
      v26 = v106[0];
      goto LABEL_72;
    }
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_26:
        v27 = *(_QWORD *)v17;
        v28 = *(_QWORD *)v17;
        if ( (*(_QWORD *)v17 & 1) != 0 )
        {
          goto LABEL_34;
        }
        if ( (*(_QWORD *)v17 & 0xC00LL) != 0x800 )
        {
          goto LABEL_67;
        }
        if ( !v27 || !qword_140C65C00 || (v27 & qword_140C65C00) != 0 )
        {
          v28 = *(_QWORD *)v17;
          if ( qword_140C65C00 && (v27 & 0x10) == 0 )
          {
            v28 = v27 & ~qword_140C65C00;
          }
LABEL_34:
          v29 = (v28 >> 12) & 0xFFFFFFFFFFLL;
          if ( v29 <= qword_140C65C60 )
          {
            if ( _bittest64((const signed __int64 *)(48 * v29 - 0x21FFFFFFFFD8LL), 0x36u) )
            {
              break;
            }
          }
        }
      }
      v30 = 48 * v29 - 0x220000000000LL;
      v125 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v125);
        }
        while ( *(__int64 *)(v30 + 24) < 0 );
      }
      if ( *(_QWORD *)v17 == v27 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
    {
      v30 = MiLockSpecialPurposeMemoryCachedPage(v30, 0);
    }
    if ( !v30 )
    {
LABEL_67:
      ByteCount = v13->ByteCount;
      p_ByteCount = &v13->ByteCount;
      if ( ByteCount )
      {
LABEL_75:
        v18 |= 4u;
      }
LABEL_68:
      v51 = v110;
      v17 += 8LL;
      v109 = v17;
      if ( (v18 & 4) == 0 && (v17 != v110 || !ByteCount) )
      {
        v26 = v106[0];
        v12 = v115;
        goto LABEL_71;
      }
      goto LABEL_111;
    }
    v31 = *(_QWORD *)v17;
    if ( v17 >= 0xFFFFF6FB7DBED000uLL
      && v17 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v31 & 1) != 0
      && ((v31 & 0x20) == 0 || (v31 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v94 = *((_QWORD *)&Flink->Flink + ((v17 >> 3) & 0x1FF));
        if ( (v94 & 0x20) != 0 )
        {
          LOBYTE(v31) = v31 | 0x20;
        }
        if ( (v94 & 0x42) != 0 )
        {
          LOBYTE(v31) = v31 | 0x42;
        }
      }
    }
    v32 = *(_BYTE *)(v30 + 34);
    p_ByteCount = &v13->ByteCount;
    if ( (v32 & 8) != 0 )
    {
      if ( !*p_ByteCount )
      {
        if ( (v18 & 2) != 0 )
        {
          MiWaitForPageWriteCompletion(v30, v12, v108, v106[0]);
          v26 = 17;
          v106[0] = 17;
          goto LABEL_71;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v17 = v110;
        v18 |= 8u;
        v26 = v106[0];
        goto LABEL_235;
      }
      goto LABEL_146;
    }
    if ( (v32 & 0x10) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ByteCount = *p_ByteCount;
      if ( *p_ByteCount )
      {
        goto LABEL_75;
      }
      goto LABEL_68;
    }
    v34 = *p_ByteCount;
    if ( (v32 & 0x20) != 0 )
    {
      if ( !v34 )
      {
        MiFlushWaitForReadInProgress(v30, v108, v106[0]);
        v26 = 17;
        v106[0] = 17;
        goto LABEL_71;
      }
LABEL_146:
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v51 = v110;
LABEL_111:
      v25 = v108;
      goto LABEL_112;
    }
    v35 = 0;
    if ( !v34 )
    {
      v35 = 2;
      ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
      v71 = SpinLock;
      ++*(_DWORD *)(v115 + 76);
      ExReleaseSpinLockExclusiveFromDpcLevel(v71);
      v72 = v107;
      v13->Next = 0LL;
      v13->MdlFlags = 0;
      v13->StartVa = 0LL;
      *p_ByteCount = 0;
      v13->ByteOffset = v72;
    }
    v36 = v31 & 1;
    v37 = *(unsigned __int16 **)(qword_140C67488 + 8 * ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL));
    v38 = *(_DWORD *)(v30 + 16);
    v128 = v37;
    v39 = (v38 & 0x400) != 0LL;
    v40 = v35 & 2;
    v41 = 4LL;
    if ( !v36 )
    {
      v40 = v35;
    }
    if ( !v40 )
    {
      v41 = 8LL;
    }
    v119 = v41;
    if ( v37 == MiSystemPartition )
    {
      v42 = KeGetCurrentPrcb();
      CachedResidentAvailable = v42->CachedResidentAvailable;
      if ( CachedResidentAvailable )
      {
        while ( CachedResidentAvailable != -1 )
        {
          v44 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&v42->CachedResidentAvailable,
                                      CachedResidentAvailable - 1,
                                      CachedResidentAvailable);
          if ( v44 == CachedResidentAvailable )
          {
            v45 = 1;
            goto LABEL_57;
          }
          if ( !CachedResidentAvailable )
          {
            break;
          }
        }
      }
    }
    v45 = MiChargePartitionResidentAvailable((__int64)v37, 1uLL, (unsigned int)-(v40 != 0));
    if ( !v45 )
    {
      goto LABEL_213;
    }
    v41 = v119;
    v37 = v128;
LABEL_57:
    v46 = v39;
    if ( !v40 )
    {
      v46 = v39;
    }
    if ( v46 && !(unsigned int)MiChargeCommit((__int64)v37, 1uLL, (unsigned int)v41, v41) )
    {
      v95 = v128;
      v96 = 1LL;
      if ( v128 != MiSystemPartition )
      {
        goto LABEL_212;
      }
      v97 = KeGetCurrentPrcb();
      v98 = (int)v97->CachedResidentAvailable;
      if ( (_DWORD)v98 == -1 )
      {
        goto LABEL_212;
      }
      if ( (unsigned __int64)(v98 + 1) <= 0x100 )
      {
        do
        {
          v99 = _InterlockedCompareExchange((volatile signed __int32 *)&v97->CachedResidentAvailable, v98 + 1, v98);
          v14 = (_DWORD)v98 == v99;
          LODWORD(v98) = v99;
          if ( v14 )
          {
            goto LABEL_213;
          }
        }
        while ( v99 != -1 && (unsigned __int64)(v99 + 1LL) <= 0x100 );
      }
      if ( (int)v98 > 192
        && (_DWORD)v98 == _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v97->CachedResidentAvailable,
                            192,
                            v98) )
      {
        v96 = (int)v98 - 192 + 1LL;
      }
      if ( v96 )
      {
LABEL_212:
        _InterlockedExchangeAdd64((volatile signed __int64 *)v95 + 2160, v96);
      }
LABEL_213:
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockProtoPoolPage(v108, v106[0]);
      v17 = v109;
      v13 = (struct _MDL *)P;
      v51 = v110;
      goto LABEL_114;
    }
    if ( !v36 )
    {
      MiUnlinkPageFromListEx(v30, 0);
      *(_QWORD *)(v30 + 24) &= 0xC000000000000000uLL;
    }
    v47 = *(_BYTE *)(v30 + 34);
    ++*(_WORD *)(v30 + 32);
    *(_BYTE *)(v30 + 34) = v47 | 8;
    *(_BYTE *)(v30 + 34) &= ~0x10u;
    if ( (*(_DWORD *)(v30 + 16) & 0x400LL) == 0 && (MiGetPagePrivilege(v30, 1, 0LL) & 0x10) != 0 )
    {
      MiClearPfnImageVerified(v30, 28);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v13 = (struct _MDL *)P;
    *((_QWORD *)P + *p_ByteCount + 6) = 0xAAAAAAAAAAAAAAABuLL * ((v30 + 0x220000000000LL) >> 4);
    ByteOffset = v13->ByteOffset;
    v49 = *p_ByteCount + 1;
    *p_ByteCount = v49;
    if ( v45 != 3 || v49 < 0x10 && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
    {
      if ( v49 == ByteOffset )
      {
        MiUnlockProtoPoolPage(v108, v106[0]);
        v26 = 17;
        v74 = v109;
        v106[0] = 17;
        if ( v107 == 1 || (v75 = v109 + 8, v109 + 8 >= v110) )
        {
          v51 = v110;
          v17 = v109 + 8;
          v109 += 8LL;
          goto LABEL_115;
        }
        v76 = (struct _MDL *)MiExpandFlushMdl(
                               (unsigned int *)v13,
                               (unsigned int)((__int64)(v110 - v109) >> 3) + v107 - 1);
        if ( !v76 )
        {
          v100 = v13->ByteOffset;
          v17 = v74 + 8;
          v109 = v75;
          v51 = v110;
          v107 = v100;
          goto LABEL_115;
        }
        v77 = (unsigned __int64)v120;
        if ( v13 != (struct _MDL *)v138 && (!v120 || v13 != (struct _MDL *)(v120 + 80)) )
        {
          ExFreePoolWithTag(v13, 0);
        }
        P = v76;
        v13 = v76;
        if ( v77 )
        {
          *(_QWORD *)(v77 + 72) = v76;
        }
        v78 = v76->ByteOffset;
        v17 = v75;
        v109 = v75;
        v12 = v115;
        v107 = v78;
        goto LABEL_71;
      }
      v17 = v109;
      ByteCount = v49;
      goto LABEL_68;
    }
    MiUnlockProtoPoolPage(v108, v106[0]);
    v51 = v110;
    v17 = v109 + 8;
    v109 += 8LL;
LABEL_114:
    v26 = 17;
    v106[0] = 17;
LABEL_115:
    v18 &= ~4u;
    v65 = (_QWORD *)BugCheckParameter2;
    *p_ByteCount <<= 12;
    v66 = MiReadyFlushMdlToWrite((__int64)v13, v65, a6);
    if ( v120 )
    {
      v101 = MiIssueAsynchronousFlush(
               (struct _FILE_OBJECT *)v124,
               (unsigned __int64)v120,
               (unsigned __int64)v122,
               v123,
               (LARGE_INTEGER)v66,
               (a6 >> 2) & 4,
               IoPriorityThread,
               v126);
      v120 = (char *)v101;
      if ( v101 )
      {
        v13 = *(struct _MDL **)(v101 + 72);
        v12 = v115;
        v107 = 16;
        goto LABEL_139;
      }
      v17 = v51;
      v18 = v18 & 0xFFFFFFDE | 1;
LABEL_235:
      v12 = v115;
      break;
    }
    v12 = v115;
    v68 = *(_QWORD *)(48 * (__int64)v13[1].Next - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
    if ( (*(_BYTE *)(v115 + 62) & 0xC) != 0 )
    {
      MiFlushFileOnlyMdl(6 * (__int64)v13[1].Next, (ULONG_PTR)v13, v66, v67, BugCheckParameter2, (__int64)v111);
    }
    else
    {
      Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
      Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
      v135 = v66;
      *(_QWORD *)&Object.Header.Lock = 393216LL;
      v69 = IoSynchronousPageWriteEx((struct _FILE_OBJECT *)v124, v13, &v135, &Object, (a6 >> 2) & 4, v126, v111);
      if ( v69 < 0 )
      {
        v111->Status = v69;
      }
      else
      {
        KeWaitForSingleObject(&Object, WrPageOut, 0, 0, 0LL);
      }
    }
    MiUnlockFlushMdl(v13, v12, (int *)&v111->0);
    Status = v111->Status;
    if ( v111->Status < 0 )
    {
      v109 = v68;
      v17 = v68;
      if ( Status == STATUS_FILE_LOCK_CONFLICT && (v18 & 0x10) != 0 )
      {
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
      }
      else
      {
        v52 = *p_ByteCount;
        if ( !MiIsRetryIoStatus(Status, *p_ByteCount) )
        {
LABEL_83:
          v53 = 0;
          goto LABEL_84;
        }
        if ( (--v113 & 0x1F) != 0 )
        {
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
        }
        else
        {
          if ( v107 == 1 || v52 <= 0x1000 )
          {
            goto LABEL_83;
          }
          v107 = 1;
        }
      }
      v111->Status = 0;
      v53 = 32;
LABEL_84:
      v18 = v53 | v18 & 0xFFFFFFDF;
      if ( v13 != (struct _MDL *)v138 )
      {
        if ( v107 != 1 )
        {
          v107 = 16;
        }
        ExFreePoolWithTag(v13, 0);
        v13 = (struct _MDL *)v138;
        P = v138;
      }
      v13->ByteCount = 0;
      if ( (v18 & 0x20) != 0 )
      {
        goto LABEL_71;
      }
      break;
    }
    v113 = 0;
    if ( v13 == (struct _MDL *)v138 )
    {
      goto LABEL_121;
    }
    v107 = 16;
    ExFreePoolWithTag(v13, 0);
    v13 = (struct _MDL *)v138;
LABEL_139:
    P = v13;
LABEL_121:
    v13->ByteCount = 0;
LABEL_71:
    v25 = v108;
LABEL_72:
    if ( v17 < v110 )
    {
      continue;
    }
    break;
  }
  if ( v26 != 17 )
  {
    MiUnlockProtoPoolPage(v108, v26);
    v106[0] = 17;
  }
LABEL_91:
  v112 += (__int64)(v17 - v129) >> 3 << 12;
  v54 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v12 + 72));
  v55 = BugCheckParameter2;
  LOBYTE(v19) = v54;
  if ( *(_QWORD *)(BugCheckParameter2 + 16)
    || v17 != *v130
            + 8LL * (*(_DWORD *)(BugCheckParameter2 + 44) - (*(_DWORD *)(BugCheckParameter2 + 52) & 0x3FFFFFFFu)) )
  {
    v56 = v112;
  }
  else
  {
    v73 = MiEndingOffset(BugCheckParameter2);
    v56 = v112;
    if ( (v73 & 0xFFF) != 0 )
    {
      v56 = v112 - (4096 - (v73 & 0xFFFu));
      v112 = v56;
    }
  }
  v57 = MiDecrementSubsectionViewCount((__int64 *)v55, 0);
  v118 += v57;
  if ( !*(_QWORD *)(v55 + 96) && (*(_BYTE *)(v55 + 34) & 1) == 0 )
  {
    inserted = MiInsertUnusedSubsection(v55);
    v118 += inserted;
  }
  v8 = (int *)&v111->0;
  if ( (v18 & 0x28) == 0x20 )
  {
    v22 = v121;
    if ( v55 != v121 )
    {
      v21 = *(_QWORD *)(v55 + 16);
      BugCheckParameter2 = v21;
      if ( v21 )
      {
        v17 = *(_QWORD *)(v21 + 8);
        v109 = v17;
        goto LABEL_14;
      }
    }
  }
LABEL_96:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    v103 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v103 <= 0xFu && (unsigned __int8)v19 <= 0xFu && v103 >= 2u )
    {
      v58 = KeGetCurrentPrcb();
      v104 = v58->SchedulerAssist;
      v105 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
      v14 = (v105 & v104[5]) == 0;
      v104[5] &= v105;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(v58);
      }
    }
  }
  __writecr8((unsigned __int8)v19);
  v59 = v122;
  v60 = v123;
  if ( v122 && !v123 )
  {
    if ( (int)MiWaitForAsynchronousFlushes((unsigned int *)v122) < 0 )
    {
      LOBYTE(v18) = v18 | 1;
    }
    ExFreePoolWithTag(v59, 0);
  }
  _m_prefetchw((const void *)(v12 + 64));
  v61 = *(_QWORD *)(v12 + 64);
  v62 = (unsigned __int64)v124;
  if ( ((unsigned __int64)v124 ^ v61) >= 0xF )
  {
LABEL_164:
    ObDereferenceObjectDeferDeleteWithTag((PVOID)v62, 'cSmM');
  }
  else
  {
    while ( 1 )
    {
      v63 = v61;
      v61 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 64), v61 + 1, v61);
      if ( v63 == v61 )
      {
        break;
      }
      if ( (v62 ^ v61) >= 0xF )
      {
        goto LABEL_164;
      }
    }
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v62 - 48);
    }
  }
  if ( v118 )
  {
    MiReturnCrossPartitionSectionCharges(
      *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v12 + 60) & 0x3FF)),
      1,
      v118,
      (__int64)v58);
  }
  if ( v126 )
  {
    IoDiskIoAttributionDereference(v126);
  }
  KeLeaveCriticalRegionThread((__int64)v136);
  if ( (v18 & 1) != 0 )
  {
    return MiFlushSectionInternal(BugCheckParameter1, v137, v131, v121, v60, a6 & 0xFFFFFFFB, (__int64)v8);
  }
  if ( (v18 & 8) != 0 )
  {
    *v8 = -1073740749;
  }
  result = (unsigned int)*v8;
  *((_QWORD *)v8 + 1) = v56;
  return result;
}
