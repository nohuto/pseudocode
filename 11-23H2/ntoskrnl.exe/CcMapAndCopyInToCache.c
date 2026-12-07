/*
 * XREFs of CcMapAndCopyInToCache
 * Callers:
 *     CcCopyWriteEx
 * Callees:
 *     CcCanIWriteStreamEx
 *     CcCopyReadExceptionFilter
 *     CcFlushCachePriv
 *     CcFreeWorkQueueEntry
 *     CcGetVirtualAddress
 *     CcLockSystemCacheBuffer
 *     CcSetDirtyInMask
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     FsRtlIsNtstatusExpected
 *     HviCopyMemory
 *     HviCopyMemoryNonTemporal
 *     IoDiskIoAttributionDereference
 *     IoFreeMdl
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmUnlockPages
 *     MmUpdateSectionIoAttribution
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     RtlRaiseStatus
 *     RtlWriteNonVolatileMemory
 */

char __fastcall CcMapAndCopyInToCache(
        __int64 a1,
        char *a2,
        _DWORD *a3,
        unsigned int a4,
        int a5,
        unsigned __int64 a6,
        _QWORD *a7,
        char a8,
        struct _KTHREAD *a9,
        LARGE_INTEGER *a10)
{
  __int64 v12; // r15
  NTSTATUS v13; // edi
  unsigned __int64 v14; // r10
  int v15; // edx
  bool v16; // si
  struct _KTHREAD *CurrentThread; // r8
  _SLIST_ENTRY *v18; // rbx
  unsigned __int64 v19; // r13
  bool v20; // r9
  __int64 v21; // rsi
  struct _KTHREAD *v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // r8
  int v25; // eax
  __int64 v26; // r14
  struct _KTHREAD *v27; // r12
  _QWORD *Object; // rsi
  int v29; // r14d
  _KPROCESS *Process; // rbx
  NTSTATUS v31; // ebx
  __int64 v32; // r13
  unsigned __int64 *v33; // rbx
  unsigned int v34; // r14d
  int v35; // r14d
  unsigned __int64 VirtualAddress; // rax
  unsigned int v37; // edx
  ULONG_PTR v38; // r10
  unsigned int v39; // r12d
  int v40; // eax
  int v41; // ebx
  unsigned int v42; // ecx
  NTSTATUS v43; // esi
  BOOL v44; // r8d
  int v45; // ecx
  int v46; // eax
  int v47; // esi
  unsigned int v48; // esi
  int v49; // r15d
  NTSTATUS v50; // r14d
  unsigned int v51; // r12d
  NTSTATUS v52; // eax
  BOOL v53; // r12d
  unsigned __int64 v54; // rbx
  _KEVENT *v55; // rcx
  int v56; // ecx
  char v57; // al
  char v58; // r14
  struct _MDL *v59; // r15
  char *v60; // rcx
  char v61; // r8
  __int64 v62; // rsi
  char *v63; // r10
  int v64; // ecx
  unsigned int v65; // ecx
  NTSTATUS v66; // r14d
  bool v67; // si
  unsigned int v68; // ecx
  struct _KTHREAD *v69; // rdx
  struct _KTHREAD *v70; // rcx
  char v71; // al
  BOOLEAN IsNtstatusExpected; // al
  NTSTATUS v73; // ecx
  unsigned int v74; // r8d
  NTSTATUS v75; // esi
  BOOLEAN v76; // al
  NTSTATUS v77; // ecx
  unsigned int v78; // ecx
  struct _KTHREAD *v79; // rdx
  char v80; // al
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int64 v87; // r15
  unsigned __int64 v88; // rbx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  unsigned __int64 v92; // rsi
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  unsigned __int64 v96; // rbx
  unsigned __int64 v97; // rbx
  unsigned __int64 v98; // rsi
  _KEVENT *v99; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v103; // edx
  bool v104; // zf
  __int64 v105; // rdx
  __int64 v106; // r8
  __int64 v107; // r9
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v109; // rax
  unsigned __int8 v110; // cl
  struct _KPRCB *v111; // r10
  _DWORD *v112; // r9
  int v113; // eax
  unsigned __int8 v114; // al
  struct _KPRCB *v115; // r10
  _DWORD *v116; // r9
  int v117; // eax
  unsigned __int8 v118; // cl
  struct _KPRCB *v119; // r10
  _DWORD *v120; // r9
  int v121; // eax
  unsigned __int8 v122; // cl
  struct _KPRCB *v123; // r9
  _DWORD *v124; // r8
  int v125; // eax
  BOOLEAN v126; // al
  NTSTATUS v127; // ecx
  char v128; // [rsp+78h] [rbp-178h]
  bool v129; // [rsp+79h] [rbp-177h]
  char v130; // [rsp+7Ah] [rbp-176h]
  char v131; // [rsp+7Bh] [rbp-175h]
  char v132; // [rsp+7Ch] [rbp-174h]
  char v133; // [rsp+7Dh] [rbp-173h]
  char v134; // [rsp+7Eh] [rbp-172h]
  char v135; // [rsp+7Fh] [rbp-171h] BYREF
  char v136; // [rsp+80h] [rbp-170h] BYREF
  bool v137; // [rsp+81h] [rbp-16Fh]
  char v138; // [rsp+82h] [rbp-16Eh]
  char v139; // [rsp+83h] [rbp-16Dh]
  bool v140; // [rsp+84h] [rbp-16Ch]
  char v141; // [rsp+86h] [rbp-16Ah]
  int v142; // [rsp+88h] [rbp-168h]
  unsigned int v143; // [rsp+8Ch] [rbp-164h]
  unsigned int v144; // [rsp+90h] [rbp-160h]
  NTSTATUS Exception; // [rsp+94h] [rbp-15Ch]
  BOOL v146; // [rsp+98h] [rbp-158h]
  unsigned int v147; // [rsp+9Ch] [rbp-154h] BYREF
  unsigned int v148; // [rsp+A0h] [rbp-150h]
  unsigned __int64 v149; // [rsp+A8h] [rbp-148h]
  __int64 v150; // [rsp+B0h] [rbp-140h] BYREF
  unsigned int v151; // [rsp+B8h] [rbp-138h]
  unsigned __int64 *v152; // [rsp+C0h] [rbp-130h] BYREF
  int v153; // [rsp+C8h] [rbp-128h]
  int v154; // [rsp+CCh] [rbp-124h]
  int v155; // [rsp+D0h] [rbp-120h]
  NTSTATUS Status; // [rsp+D4h] [rbp-11Ch] BYREF
  NTSTATUS v157; // [rsp+D8h] [rbp-118h]
  NTSTATUS v158[4]; // [rsp+E0h] [rbp-110h] BYREF
  __int64 v159; // [rsp+F0h] [rbp-100h]
  struct _KTHREAD *v160; // [rsp+F8h] [rbp-F8h]
  _KLOCK_QUEUE_HANDLE v161; // [rsp+100h] [rbp-F0h] BYREF
  NTSTATUS v162; // [rsp+118h] [rbp-D8h]
  int v163; // [rsp+11Ch] [rbp-D4h]
  unsigned int v164; // [rsp+120h] [rbp-D0h]
  NTSTATUS v165; // [rsp+124h] [rbp-CCh]
  int v166; // [rsp+128h] [rbp-C8h]
  int v167; // [rsp+130h] [rbp-C0h]
  _SLIST_ENTRY *v168; // [rsp+138h] [rbp-B8h] BYREF
  BOOL v169; // [rsp+140h] [rbp-B0h]
  char *v170; // [rsp+148h] [rbp-A8h]
  __int64 v171; // [rsp+150h] [rbp-A0h]
  __int64 v172; // [rsp+158h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE v174; // [rsp+178h] [rbp-78h] BYREF
  __int128 v175; // [rsp+198h] [rbp-58h]
  __int64 v176; // [rsp+1A8h] [rbp-48h]
  unsigned int v180; // [rsp+210h] [rbp+20h]

  v180 = a4;
  v148 = a4;
  v12 = a1;
  v13 = 0;
  v147 = 0;
  v144 = 0;
  v159 = 0LL;
  *(_OWORD *)v158 = 0LL;
  v14 = a6;
  v15 = *(_DWORD *)(a6 + 80);
  v16 = (v15 & 0x10) != 0;
  v128 = v16;
  v164 = a4;
  v143 = *a3 & 0xFFF;
  v152 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v160 = CurrentThread;
  v142 = 0;
  v138 = 0;
  v131 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v136 = 1;
  v130 = 0;
  v134 = 0;
  memset(&v161, 0, sizeof(v161));
  memset(&v174, 0, sizeof(v174));
  if ( _bittest((const signed __int32 *)(a1 + 152), 0xCu) )
  {
    v133 = 1;
  }
  else
  {
    v133 = 0;
  }
  v150 = *(_QWORD *)a3;
  v154 = BYTE4(CurrentThread[1].Queue) + 2 * LODWORD(CurrentThread[1].WaitListEntry.Flink);
  v163 = v154;
  v20 = (v15 & 0x10) != 0;
  v132 = v20;
  v140 = v20;
  if ( (v15 & 0x10) == 0 )
  {
    v132 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v175 = 0LL;
    v176 = 0LL;
    v21 = *(_QWORD *)(a1 + 536);
    if ( (v15 & 0x1000000) != 0 )
    {
      if ( !CcCanIWriteStreamEx(v21, *(_QWORD *)(a1 + 600), a6, v180, 0, 0, 0LL) )
      {
LABEL_156:
        v20 = 1;
        v132 = 1;
        if ( (*(_DWORD *)(v12 + 152) & 0x400) == 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 768), &LockHandle);
          *(_DWORD *)(v12 + 152) |= 0x400u;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v83, v84, v85);
          OldIrql = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && LockHandle.OldIrql <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v103 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v104 = (v103 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v103;
              if ( v104 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(OldIrql);
          v20 = 1;
        }
LABEL_8:
        v140 = v20;
        v16 = v128;
        goto LABEL_9;
      }
      v20 = 0;
      v14 = a6;
    }
    v22 = KeGetCurrentThread();
    v23 = (*((_DWORD *)&v22[1].SwapListEntry + 2) >> 9) & 7;
    v24 = v22->Process[1].Affinity.StaticBitmap[16];
    if ( v24 && v23 >= *(_DWORD *)(v24 + 1068) )
    {
      v23 = *(_DWORD *)(v24 + 1068);
    }
    if ( v23 < 2 && v22 == KeGetCurrentThread() && LODWORD(v22[1].Timer.TimerListEntry.Flink)
      || v23 > 0
      || (*(_DWORD *)(v14 + 80) & 0x8000) != 0 )
    {
      goto LABEL_8;
    }
    goto LABEL_156;
  }
LABEL_9:
  if ( !v20 )
  {
LABEL_10:
    v25 = 6;
    if ( a8 )
    {
      v25 = 4;
    }
    v155 = v25;
    v26 = *(_QWORD *)(v12 + 536);
    v171 = v26;
    v172 = v26;
    if ( v16 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + 768), &v161);
      if ( (*(_DWORD *)(v12 + 152) & 0x20) != 0 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 832), &v174);
        v18 = *(_SLIST_ENTRY **)(v12 + 504);
        if ( !v18 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v174);
          KeReleaseInStackQueuedSpinLock(&v161);
          KeDelayExecutionThread(0, 0, &Cc5Milliseconds);
          RtlRaiseStatus(STATUS_CANT_WAIT);
        }
        Next = v18->Next;
        v109 = (_SLIST_ENTRY **)*((_QWORD *)&v18->Next + 1);
        if ( *(&v18->Next->Next + 1) != v18 || *v109 != v18 )
        {
          __fastfail(3u);
        }
        *v109 = Next;
        *((_QWORD *)&Next->Next + 1) = v109;
        *((_QWORD *)&v18->Next + 1) = 0LL;
        v18->Next = 0LL;
        *(_QWORD *)(v12 + 504) = 0LL;
        *(_DWORD *)(v12 + 152) &= ~0x20u;
        v131 = 1;
        KxReleaseQueuedSpinLock((signed __int64)&v174, v105, v106, v107);
      }
      ++*(_DWORD *)(v12 + 524);
      v138 = 1;
      KxReleaseQueuedSpinLock((signed __int64)&v161, v89, v90, v91);
      v92 = v161.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v110 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v110 <= 0xFu && v161.OldIrql <= 0xFu && v110 >= 2u )
        {
          v111 = KeGetCurrentPrcb();
          v112 = v111->SchedulerAssist;
          v113 = ~(unsigned __int16)(-1LL << (v161.OldIrql + 1));
          v104 = (v113 & v112[5]) == 0;
          v112[5] &= v113;
          if ( v104 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v111);
          }
        }
      }
      __writecr8(v92);
    }
    if ( v18 )
    {
      CcFreeWorkQueueEntry(v18);
    }
    v27 = a9;
    if ( !a9 )
    {
      v27 = KeGetCurrentThread();
      a9 = v27;
    }
    Object = v27[1].WaitBlock[1].Object;
    v29 = 0;
    if ( !Object )
    {
      goto LABEL_18;
    }
    if ( v27 != KeGetCurrentThread() )
    {
      v97 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
      Object = v27[1].WaitBlock[1].Object;
      if ( Object )
      {
        ObfReferenceObjectWithTag(v27[1].WaitBlock[1].Object, 'tlfD');
        v29 = 1;
      }
      ExReleaseSpinLockSharedFromDpcLevel(&PspThreadWorkOnBehalfLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v114 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v114 <= 0xFu && (unsigned __int8)v97 <= 0xFu && v114 >= 2u )
        {
          v115 = KeGetCurrentPrcb();
          v116 = v115->SchedulerAssist;
          v117 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v97 + 1));
          v104 = (v117 & v116[5]) == 0;
          v116[5] &= v117;
          if ( v104 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v115);
          }
        }
      }
      __writecr8(v97);
    }
    if ( Object )
    {
      Process = (_KPROCESS *)Object[68];
    }
    else
    {
LABEL_18:
      Process = v27->Process;
    }
    if ( Process[2].Affinity.StaticBitmap[18] )
    {
      v87 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
      v88 = Process[2].Affinity.StaticBitmap[18];
      if ( v88 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v88 + 32)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v19 = v88;
      }
      ExReleaseSpinLockSharedFromDpcLevel(&IopDiskIoAttributionLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v118 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v118 <= 0xFu && (unsigned __int8)v87 <= 0xFu && v118 >= 2u )
        {
          v119 = KeGetCurrentPrcb();
          v120 = v119->SchedulerAssist;
          v121 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v87 + 1));
          v104 = (v121 & v120[5]) == 0;
          v120[5] &= v121;
          if ( v104 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v119);
          }
        }
      }
      __writecr8(v87);
      v12 = a1;
      if ( v88 )
      {
        v31 = 0;
      }
      else
      {
        v31 = STATUS_NOT_FOUND;
      }
    }
    else
    {
      v31 = STATUS_NOT_FOUND;
    }
    if ( v29 )
    {
      ObDereferenceObjectDeferDeleteWithTag(Object, 'tlfD');
    }
    Exception = v31;
    if ( v31 >= 0 )
    {
      MmUpdateSectionIoAttribution(*(_QWORD **)(a6 + 40), v19);
      IoDiskIoAttributionDereference(v19);
    }
    LODWORD(v32) = v144;
    v33 = v152;
    v34 = v148;
    while ( v180 )
    {
      if ( v133 )
      {
        v35 = 0;
        a5 = 0;
      }
      else
      {
        v35 = a5;
      }
      v144 = 0;
      VirtualAddress = CcGetVirtualAddress(v12, v150, &v152, &v147, 0, 0);
      v149 = VirtualAddress;
      LODWORD(v32) = v147;
      if ( v147 > v180 )
      {
        LODWORD(v32) = v180;
        v147 = v180;
      }
      v144 = v32;
      v180 -= v32;
      v37 = v143;
      v38 = VirtualAddress - v143;
      v149 = v38;
      v39 = v143 + v32;
      v151 = v143 + v32;
      v147 = v143 + v32;
      v40 = 1;
      v153 = 1;
      HIDWORD(v159) = HIDWORD(v150);
      v41 = v150 - v143;
      LODWORD(v159) = v150 - v143;
      v130 = 0;
      v129 = 0;
      v42 = v143 + v32;
      while ( 1 )
      {
        v43 = 0;
        v162 = 0;
        v136 = 1;
        v44 = v42 > 0x1000;
        v146 = v44;
        v169 = v44;
        Exception = 0;
        if ( (v40 & v35) != 0 )
        {
          v45 = v142;
          if ( v159 >= *a7 )
          {
            v45 = v142 | 1;
            v142 |= 1u;
          }
          v46 = *(_DWORD *)(v12 + 152);
          if ( (v46 & 0x40) != 0 )
          {
            v45 |= 2u;
            v142 = v45;
          }
          if ( (v46 & 0x40000000) != 0 )
          {
            v71 = 0;
            if ( !v44 )
            {
              v71 = v39;
            }
            if ( (((unsigned __int8)v37 | (unsigned __int8)(v71 - v37)) & 0x3F) != 0 )
            {
              v45 &= 0xFFFFFFF3;
              v142 = v45;
              v129 = 1;
            }
            else
            {
              v45 |= 4u;
              v142 = v45;
              if ( v128 )
              {
                v45 |= 8u;
                v142 = v45;
              }
            }
          }
          v47 = v44 ? 4096 : v39;
          v48 = v47 - v37;
          v49 = v45;
          v166 = v45;
          v50 = 0;
          v165 = 0;
          v51 = 1;
          v167 = 1;
          while ( v51 <= 2 )
          {
            v52 = MmCopyToCachedPage(v38, a2, v37, v48, v49);
            v50 = v52;
            v165 = v52;
            if ( (v49 & 8) == 0 || v52 != STATUS_INSUFFICIENT_RESOURCES )
            {
              v37 = v143;
              break;
            }
            v49 &= 0xFFFFFFF3;
            v166 = v49;
            v167 = ++v51;
            v37 = v143;
            v38 = v149;
          }
          v137 = (v49 & 4) == 0;
          Exception = v50;
          if ( v50 < 0 )
          {
            IsNtstatusExpected = FsRtlIsNtstatusExpected(v50);
            v73 = STATUS_INVALID_USER_BUFFER;
            if ( IsNtstatusExpected )
            {
              v73 = v50;
            }
            RtlRaiseStatus(v73);
          }
          v130 = 1;
          if ( !v129 )
          {
            v129 = (v49 & 4) == 0;
          }
          v53 = v146;
        }
        else
        {
          v57 = 1;
          v135 = 1;
          v58 = 0;
          v141 = 0;
          if ( v42 > 0x1000 && (a5 & 4) != 0 )
          {
            v70 = v160;
            BYTE4(v160[1].Queue) = 1;
            if ( !LODWORD(v70[1].WaitListEntry.Flink) )
            {
              LODWORD(v70[1].WaitListEntry.Flink) = 1;
            }
          }
          if ( a8 && !a10->QuadPart )
          {
            MmCheckCachedPageStates(v38, 1LL, v155 | 2, &v135);
            v58 = 1;
            v141 = 1;
            v57 = v135;
            if ( !v135 )
            {
              *a10 = KeQueryPerformanceCounter(0LL);
              v57 = v135;
            }
            v38 = v149;
          }
          if ( !v58 || !v57 )
          {
            v43 = MmCheckCachedPageStates(v38, 1LL, v155, &v136);
            v162 = v43;
          }
          if ( !v136 && !a8 )
          {
            v139 = 0;
            v33 = v152;
            v27 = a9;
            v34 = v148;
            goto LABEL_131;
          }
          v59 = 0LL;
          v168 = 0LL;
          v60 = 0LL;
          v170 = 0LL;
          Status = 0;
          if ( v43 < 0 )
          {
            RtlRaiseStatus(v43);
          }
          v61 = v133;
          v62 = v149;
          if ( v133 )
          {
            v74 = v39;
            v53 = v146;
            if ( v146 )
            {
              v74 = 4096;
            }
            v60 = (char *)CcLockSystemCacheBuffer(v149, &v168, v74, 1LL, &Status);
            v170 = v60;
            if ( !v60 )
            {
              RtlRaiseStatus(Status);
            }
            v59 = (struct _MDL *)v168;
            v61 = v133;
          }
          else
          {
            v53 = v146;
          }
          if ( v61 )
          {
            v63 = &v60[v143];
          }
          else
          {
            v63 = (char *)(v143 + v62);
          }
          if ( v53 )
          {
            v64 = 4096;
          }
          else
          {
            v64 = v151;
          }
          v65 = v64 - v143;
          v66 = 0;
          v157 = 0;
          v67 = (*(_DWORD *)(a1 + 152) & 0x40000000) != 0;
          if ( v61 )
          {
            if ( (*(_DWORD *)(a1 + 152) & 0x40000000) != 0 )
            {
              v66 = HviCopyMemoryNonTemporal((__int64)v63, (__int64)a2, v65);
              v157 = v66;
            }
            else
            {
              HviCopyMemory((__int64)v63, (__int64)a2, v65);
            }
          }
          else if ( (*(_DWORD *)(a1 + 152) & 0x40000000) != 0 )
          {
            v66 = RtlWriteNonVolatileMemory((PVOID)0xFFFFFFFFFFFFFFFFLL, v63, a2, v65, 2u);
            v157 = v66;
          }
          else
          {
            memmove(v63, a2, v65);
          }
          if ( v66 < 0 )
          {
            RtlRaiseStatus(v66);
          }
          v137 = !v67;
          v130 = 1;
          if ( !v129 )
          {
            v129 = !v67;
          }
          if ( v59 )
          {
            MmUnlockPages(v59);
            IoFreeMdl(v59);
            v168 = 0LL;
          }
          v68 = v154;
          v69 = v160;
          BYTE4(v160[1].Queue) = v154 & 1;
          LODWORD(v69[1].WaitListEntry.Flink) = v68 >> 1;
          v37 = v143;
        }
        a2 += 4096 - v37;
        v37 = 0;
        v143 = 0;
        if ( !v53 )
        {
          break;
        }
        v38 = v149 + 4096;
        v149 += 4096LL;
        v39 = v151 - 4096;
        v151 = v39;
        v42 = v39;
        v147 = v39;
        v41 += 4096;
        LODWORD(v159) = v41;
        if ( v180 )
        {
          v40 = 2;
        }
        else
        {
          v40 = 4;
          if ( v39 > 0x1000 )
          {
            v40 = 2;
          }
        }
        v153 = v40;
        v12 = a1;
        v35 = a5;
      }
      v130 = 0;
      v54 = v152[1];
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)v152 + 4) )
      {
        v55 = *(_KEVENT **)(v54 + 192);
        if ( v55 )
        {
          KeSetEvent(v55, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v54 + 552));
      }
      v33 = 0LL;
      v152 = 0LL;
      v27 = a9;
      v32 = v144;
      v12 = a1;
      CcSetDirtyInMask(a1, &v150, v144, a9);
      v56 = *(_DWORD *)(a1 + 152) & 0x40000000;
      v34 = v148;
      if ( !v56 && v148 - v180 > 0x1000000 || v56 && v129 )
      {
        if ( !a10->QuadPart )
        {
          *a10 = KeQueryPerformanceCounter(0LL);
        }
        CcFlushCachePriv(*(const void **)(a6 + 40), (__int64)&v150, (unsigned int)v32, 0LL, v128, (__int128 *)v158, 0LL);
        v75 = v158[0];
        if ( v158[0] < 0 )
        {
          v76 = FsRtlIsNtstatusExpected(v158[0]);
          v77 = STATUS_UNEXPECTED_IO_ERROR;
          if ( v76 )
          {
            v77 = v75;
          }
          RtlRaiseStatus(v77);
        }
      }
      if ( v180 >= 0x1000 )
      {
        a5 |= 1u;
      }
      else if ( (a5 & 4) == 0 )
      {
        a5 = 0;
      }
      v150 += v32;
    }
    v139 = 1;
LABEL_131:
    v78 = v154;
    v79 = v160;
    BYTE4(v160[1].Queue) = v154 & 1;
    LODWORD(v79[1].WaitListEntry.Flink) = v78 >> 1;
    if ( v33 )
    {
      v98 = v33[1];
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)v33 + 4) )
      {
        v99 = *(_KEVENT **)(v98 + 192);
        if ( v99 )
        {
          KeSetEvent(v99, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v98 + 552));
      }
      LODWORD(v32) = v144;
    }
    if ( v130 && (_DWORD)v32 )
    {
      CcSetDirtyInMask(v12, &v150, v32, v27);
    }
    v80 = v128;
    if ( CcRemoteFileDPInlineFlushThreshold != -1
      && (*(_DWORD *)(a6 + 80) & 0x1000000) != 0
      && !v128
      && *(_DWORD *)(v12 + 112) >= (unsigned int)CcRemoteFileDPInlineFlushThreshold )
    {
      v131 = 1;
      v134 = 1;
    }
    if ( !v132 && !v134 )
    {
      return v139;
    }
    v158[0] = 0;
    if ( v128 )
    {
      if ( (*(_DWORD *)(v12 + 152) & 0x40000000) != 0 )
      {
LABEL_152:
        if ( v138 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v171 + 768), &v161);
          --*(_DWORD *)(v12 + 524);
          KxReleaseQueuedSpinLock((signed __int64)&v161, v93, v94, v95);
          v96 = v161.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v122 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v122 <= 0xFu && v161.OldIrql <= 0xFu && v122 >= 2u )
            {
              v123 = KeGetCurrentPrcb();
              v124 = v123->SchedulerAssist;
              v125 = ~(unsigned __int16)(-1LL << (v161.OldIrql + 1));
              v104 = (v125 & v124[5]) == 0;
              v124[5] &= v125;
              if ( v104 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v123);
              }
            }
          }
          __writecr8(v96);
          v13 = v158[0];
        }
        if ( v13 < 0 )
        {
          v126 = FsRtlIsNtstatusExpected(v13);
          v127 = STATUS_UNEXPECTED_IO_ERROR;
          if ( v126 )
          {
            v127 = v13;
          }
          RtlRaiseStatus(v127);
        }
        return v139;
      }
      v80 = v128;
    }
    if ( v131 )
    {
      v34 = 0;
      v82 = 0LL;
    }
    else
    {
      v82 = (__int64)a3;
    }
    CcFlushCachePriv(*(const void **)(a6 + 40), v82, v34, 0LL, v80, (__int128 *)v158, 0LL);
    v13 = v158[0];
    goto LABEL_152;
  }
  if ( a8 )
  {
    *a10 = KeQueryPerformanceCounter(0LL);
    goto LABEL_10;
  }
  return 0;
}
