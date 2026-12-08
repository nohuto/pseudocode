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
        __int64 a6,
        _QWORD *a7,
        char a8,
        struct _KTHREAD *a9,
        LARGE_INTEGER *a10)
{
  __int64 v12; // r15
  NTSTATUS v13; // edi
  __int64 v14; // r10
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
  int v34; // r14d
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
  unsigned __int64 OldIrql; // rsi
  unsigned __int64 v84; // r15
  unsigned __int64 v85; // rbx
  unsigned __int64 v86; // rsi
  unsigned __int64 v87; // rbx
  unsigned __int64 v88; // rbx
  unsigned __int64 v89; // rsi
  _KEVENT *v90; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v94; // edx
  bool v95; // zf
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v97; // rax
  unsigned __int8 v98; // cl
  struct _KPRCB *v99; // r10
  _DWORD *v100; // r9
  int v101; // eax
  unsigned __int8 v102; // al
  struct _KPRCB *v103; // r10
  _DWORD *v104; // r9
  int v105; // eax
  unsigned __int8 v106; // cl
  struct _KPRCB *v107; // r10
  _DWORD *v108; // r9
  int v109; // eax
  unsigned __int8 v110; // cl
  struct _KPRCB *v111; // r9
  _DWORD *v112; // r8
  int v113; // eax
  BOOLEAN v114; // al
  NTSTATUS v115; // ecx
  char v116; // [rsp+78h] [rbp-178h]
  bool v117; // [rsp+79h] [rbp-177h]
  char v118; // [rsp+7Ah] [rbp-176h]
  char v119; // [rsp+7Bh] [rbp-175h]
  char v120; // [rsp+7Ch] [rbp-174h]
  char v121; // [rsp+7Dh] [rbp-173h]
  char v122; // [rsp+7Eh] [rbp-172h]
  char v123; // [rsp+7Fh] [rbp-171h] BYREF
  char v124; // [rsp+80h] [rbp-170h] BYREF
  bool v125; // [rsp+81h] [rbp-16Fh]
  char v126; // [rsp+82h] [rbp-16Eh]
  char v127; // [rsp+83h] [rbp-16Dh]
  bool v128; // [rsp+84h] [rbp-16Ch]
  char v129; // [rsp+86h] [rbp-16Ah]
  int v130; // [rsp+88h] [rbp-168h]
  unsigned int v131; // [rsp+8Ch] [rbp-164h]
  unsigned int v132; // [rsp+90h] [rbp-160h]
  NTSTATUS Exception; // [rsp+94h] [rbp-15Ch]
  BOOL v134; // [rsp+98h] [rbp-158h]
  unsigned int v135; // [rsp+9Ch] [rbp-154h] BYREF
  int v136; // [rsp+A0h] [rbp-150h]
  unsigned __int64 v137; // [rsp+A8h] [rbp-148h]
  __int64 v138; // [rsp+B0h] [rbp-140h] BYREF
  unsigned int v139; // [rsp+B8h] [rbp-138h]
  unsigned __int64 *v140; // [rsp+C0h] [rbp-130h] BYREF
  int v141; // [rsp+C8h] [rbp-128h]
  int v142; // [rsp+CCh] [rbp-124h]
  int v143; // [rsp+D0h] [rbp-120h]
  NTSTATUS Status; // [rsp+D4h] [rbp-11Ch] BYREF
  NTSTATUS v145; // [rsp+D8h] [rbp-118h]
  NTSTATUS v146[4]; // [rsp+E0h] [rbp-110h] BYREF
  __int64 v147; // [rsp+F0h] [rbp-100h]
  struct _KTHREAD *v148; // [rsp+F8h] [rbp-F8h]
  _KLOCK_QUEUE_HANDLE v149; // [rsp+100h] [rbp-F0h] BYREF
  NTSTATUS v150; // [rsp+118h] [rbp-D8h]
  int v151; // [rsp+11Ch] [rbp-D4h]
  unsigned int v152; // [rsp+120h] [rbp-D0h]
  NTSTATUS v153; // [rsp+124h] [rbp-CCh]
  int v154; // [rsp+128h] [rbp-C8h]
  int v155; // [rsp+130h] [rbp-C0h]
  _SLIST_ENTRY *v156; // [rsp+138h] [rbp-B8h] BYREF
  BOOL v157; // [rsp+140h] [rbp-B0h]
  char *v158; // [rsp+148h] [rbp-A8h]
  __int64 v159; // [rsp+150h] [rbp-A0h]
  __int64 v160; // [rsp+158h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE v162; // [rsp+178h] [rbp-78h] BYREF
  __int128 v163; // [rsp+198h] [rbp-58h]
  __int64 v164; // [rsp+1A8h] [rbp-48h]
  unsigned int v168; // [rsp+210h] [rbp+20h]

  v168 = a4;
  v136 = a4;
  v12 = a1;
  v13 = 0;
  v135 = 0;
  v132 = 0;
  v147 = 0LL;
  *(_OWORD *)v146 = 0LL;
  v14 = a6;
  v15 = *(_DWORD *)(a6 + 80);
  v16 = (v15 & 0x10) != 0;
  v116 = v16;
  v152 = a4;
  v131 = *a3 & 0xFFF;
  v140 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v148 = CurrentThread;
  v130 = 0;
  v126 = 0;
  v119 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v124 = 1;
  v118 = 0;
  v122 = 0;
  memset(&v149, 0, sizeof(v149));
  memset(&v162, 0, sizeof(v162));
  if ( _bittest((const signed __int32 *)(a1 + 152), 0xCu) )
  {
    v121 = 1;
  }
  else
  {
    v121 = 0;
  }
  v138 = *(_QWORD *)a3;
  v142 = BYTE4(CurrentThread[1].Queue) + 2 * LODWORD(CurrentThread[1].WaitListEntry.Flink);
  v151 = v142;
  v20 = (v15 & 0x10) != 0;
  v120 = v20;
  v128 = v20;
  if ( (v15 & 0x10) == 0 )
  {
    v120 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v163 = 0LL;
    v164 = 0LL;
    v21 = *(_QWORD *)(a1 + 536);
    if ( (v15 & 0x1000000) != 0 )
    {
      if ( !CcCanIWriteStreamEx(v21, *(_QWORD *)(a1 + 600), a6, v168, 0, 0, 0LL) )
      {
LABEL_156:
        v20 = 1;
        v120 = 1;
        if ( (*(_DWORD *)(v12 + 152) & 0x400) == 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 768), &LockHandle);
          *(_DWORD *)(v12 + 152) |= 0x400u;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
              v94 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v95 = (v94 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v94;
              if ( v95 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(OldIrql);
          v20 = 1;
        }
LABEL_8:
        v128 = v20;
        v16 = v116;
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
    v143 = v25;
    v26 = *(_QWORD *)(v12 + 536);
    v159 = v26;
    v160 = v26;
    if ( v16 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + 768), &v149);
      if ( (*(_DWORD *)(v12 + 152) & 0x20) != 0 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 832), &v162);
        v18 = *(_SLIST_ENTRY **)(v12 + 504);
        if ( !v18 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v162);
          KeReleaseInStackQueuedSpinLock(&v149);
          KeDelayExecutionThread(0, 0, &Cc5Milliseconds);
          RtlRaiseStatus(STATUS_CANT_WAIT);
        }
        Next = v18->Next;
        v97 = (_SLIST_ENTRY **)*((_QWORD *)&v18->Next + 1);
        if ( *(&v18->Next->Next + 1) != v18 || *v97 != v18 )
        {
          __fastfail(3u);
        }
        *v97 = Next;
        *((_QWORD *)&Next->Next + 1) = v97;
        *((_QWORD *)&v18->Next + 1) = 0LL;
        v18->Next = 0LL;
        *(_QWORD *)(v12 + 504) = 0LL;
        *(_DWORD *)(v12 + 152) &= ~0x20u;
        v119 = 1;
        KxReleaseQueuedSpinLock((signed __int64)&v162);
      }
      ++*(_DWORD *)(v12 + 524);
      v126 = 1;
      KxReleaseQueuedSpinLock((signed __int64)&v149);
      v86 = v149.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v98 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v98 <= 0xFu && v149.OldIrql <= 0xFu && v98 >= 2u )
        {
          v99 = KeGetCurrentPrcb();
          v100 = v99->SchedulerAssist;
          v101 = ~(unsigned __int16)(-1LL << (v149.OldIrql + 1));
          v95 = (v101 & v100[5]) == 0;
          v100[5] &= v101;
          if ( v95 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v99);
          }
        }
      }
      __writecr8(v86);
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
      v88 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
      Object = v27[1].WaitBlock[1].Object;
      if ( Object )
      {
        ObfReferenceObjectWithTag(v27[1].WaitBlock[1].Object, 'tlfD');
        v29 = 1;
      }
      ExReleaseSpinLockSharedFromDpcLevel(&PspThreadWorkOnBehalfLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v102 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v102 <= 0xFu && (unsigned __int8)v88 <= 0xFu && v102 >= 2u )
        {
          v103 = KeGetCurrentPrcb();
          v104 = v103->SchedulerAssist;
          v105 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v88 + 1));
          v95 = (v105 & v104[5]) == 0;
          v104[5] &= v105;
          if ( v95 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v103);
          }
        }
      }
      __writecr8(v88);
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
      v84 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
      v85 = Process[2].Affinity.StaticBitmap[18];
      if ( v85 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v85 + 32)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v19 = v85;
      }
      ExReleaseSpinLockSharedFromDpcLevel(&IopDiskIoAttributionLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v106 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v106 <= 0xFu && (unsigned __int8)v84 <= 0xFu && v106 >= 2u )
        {
          v107 = KeGetCurrentPrcb();
          v108 = v107->SchedulerAssist;
          v109 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v84 + 1));
          v95 = (v109 & v108[5]) == 0;
          v108[5] &= v109;
          if ( v95 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v107);
          }
        }
      }
      __writecr8(v84);
      v12 = a1;
      if ( v85 )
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
    LODWORD(v32) = v132;
    v33 = v140;
    v34 = v136;
    while ( v168 )
    {
      if ( v121 )
      {
        v35 = 0;
        a5 = 0;
      }
      else
      {
        v35 = a5;
      }
      v132 = 0;
      VirtualAddress = CcGetVirtualAddress(v12, v138, &v140, &v135, 0, 0);
      v137 = VirtualAddress;
      LODWORD(v32) = v135;
      if ( v135 > v168 )
      {
        LODWORD(v32) = v168;
        v135 = v168;
      }
      v132 = v32;
      v168 -= v32;
      v37 = v131;
      v38 = VirtualAddress - v131;
      v137 = v38;
      v39 = v131 + v32;
      v139 = v131 + v32;
      v135 = v131 + v32;
      v40 = 1;
      v141 = 1;
      HIDWORD(v147) = HIDWORD(v138);
      v41 = v138 - v131;
      LODWORD(v147) = v138 - v131;
      v118 = 0;
      v117 = 0;
      v42 = v131 + v32;
      while ( 1 )
      {
        v43 = 0;
        v150 = 0;
        v124 = 1;
        v44 = v42 > 0x1000;
        v134 = v44;
        v157 = v44;
        Exception = 0;
        if ( (v40 & v35) != 0 )
        {
          v45 = v130;
          if ( v147 >= *a7 )
          {
            v45 = v130 | 1;
            v130 |= 1u;
          }
          v46 = *(_DWORD *)(v12 + 152);
          if ( (v46 & 0x40) != 0 )
          {
            v45 |= 2u;
            v130 = v45;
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
              v130 = v45;
              v117 = 1;
            }
            else
            {
              v45 |= 4u;
              v130 = v45;
              if ( v116 )
              {
                v45 |= 8u;
                v130 = v45;
              }
            }
          }
          v47 = v44 ? 4096 : v39;
          v48 = v47 - v37;
          v49 = v45;
          v154 = v45;
          v50 = 0;
          v153 = 0;
          v51 = 1;
          v155 = 1;
          while ( v51 <= 2 )
          {
            v52 = MmCopyToCachedPage(v38, a2, v37, v48, v49);
            v50 = v52;
            v153 = v52;
            if ( (v49 & 8) == 0 || v52 != STATUS_INSUFFICIENT_RESOURCES )
            {
              v37 = v131;
              break;
            }
            v49 &= 0xFFFFFFF3;
            v154 = v49;
            v155 = ++v51;
            v37 = v131;
            v38 = v137;
          }
          v125 = (v49 & 4) == 0;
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
          v118 = 1;
          if ( !v117 )
          {
            v117 = (v49 & 4) == 0;
          }
          v53 = v134;
        }
        else
        {
          v57 = 1;
          v123 = 1;
          v58 = 0;
          v129 = 0;
          if ( v42 > 0x1000 && (a5 & 4) != 0 )
          {
            v70 = v148;
            BYTE4(v148[1].Queue) = 1;
            if ( !LODWORD(v70[1].WaitListEntry.Flink) )
            {
              LODWORD(v70[1].WaitListEntry.Flink) = 1;
            }
          }
          if ( a8 && !a10->QuadPart )
          {
            MmCheckCachedPageStates(v38, 1LL, v143 | 2, &v123);
            v58 = 1;
            v129 = 1;
            v57 = v123;
            if ( !v123 )
            {
              *a10 = KeQueryPerformanceCounter(0LL);
              v57 = v123;
            }
            v38 = v137;
          }
          if ( !v58 || !v57 )
          {
            v43 = MmCheckCachedPageStates(v38, 1LL, v143, &v124);
            v150 = v43;
          }
          if ( !v124 && !a8 )
          {
            v127 = 0;
            v33 = v140;
            v27 = a9;
            v34 = v136;
            goto LABEL_131;
          }
          v59 = 0LL;
          v156 = 0LL;
          v60 = 0LL;
          v158 = 0LL;
          Status = 0;
          if ( v43 < 0 )
          {
            RtlRaiseStatus(v43);
          }
          v61 = v121;
          v62 = v137;
          if ( v121 )
          {
            v74 = v39;
            v53 = v134;
            if ( v134 )
            {
              v74 = 4096;
            }
            v60 = (char *)CcLockSystemCacheBuffer(v137, &v156, v74, 1LL, &Status);
            v158 = v60;
            if ( !v60 )
            {
              RtlRaiseStatus(Status);
            }
            v59 = (struct _MDL *)v156;
            v61 = v121;
          }
          else
          {
            v53 = v134;
          }
          if ( v61 )
          {
            v63 = &v60[v131];
          }
          else
          {
            v63 = (char *)(v131 + v62);
          }
          if ( v53 )
          {
            v64 = 4096;
          }
          else
          {
            v64 = v139;
          }
          v65 = v64 - v131;
          v66 = 0;
          v145 = 0;
          v67 = (*(_DWORD *)(a1 + 152) & 0x40000000) != 0;
          if ( v61 )
          {
            if ( (*(_DWORD *)(a1 + 152) & 0x40000000) != 0 )
            {
              v66 = HviCopyMemoryNonTemporal((__int64)v63, (__int64)a2, v65);
              v145 = v66;
            }
            else
            {
              HviCopyMemory((__int64)v63, (__int64)a2, v65);
            }
          }
          else if ( (*(_DWORD *)(a1 + 152) & 0x40000000) != 0 )
          {
            v66 = RtlWriteNonVolatileMemory((PVOID)0xFFFFFFFFFFFFFFFFLL, v63, a2, v65, 2u);
            v145 = v66;
          }
          else
          {
            memmove(v63, a2, v65);
          }
          if ( v66 < 0 )
          {
            RtlRaiseStatus(v66);
          }
          v125 = !v67;
          v118 = 1;
          if ( !v117 )
          {
            v117 = !v67;
          }
          if ( v59 )
          {
            MmUnlockPages(v59);
            IoFreeMdl(v59);
            v156 = 0LL;
          }
          v68 = v142;
          v69 = v148;
          BYTE4(v148[1].Queue) = v142 & 1;
          LODWORD(v69[1].WaitListEntry.Flink) = v68 >> 1;
          v37 = v131;
        }
        a2 += 4096 - v37;
        v37 = 0;
        v131 = 0;
        if ( !v53 )
        {
          break;
        }
        v38 = v137 + 4096;
        v137 += 4096LL;
        v39 = v139 - 4096;
        v139 = v39;
        v42 = v39;
        v135 = v39;
        v41 += 4096;
        LODWORD(v147) = v41;
        if ( v168 )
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
        v141 = v40;
        v12 = a1;
        v35 = a5;
      }
      v118 = 0;
      v54 = v140[1];
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)v140 + 4) )
      {
        v55 = *(_KEVENT **)(v54 + 192);
        if ( v55 )
        {
          KeSetEvent(v55, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v54 + 552));
      }
      v33 = 0LL;
      v140 = 0LL;
      v27 = a9;
      v32 = v132;
      v12 = a1;
      CcSetDirtyInMask(a1, &v138, v132, a9);
      v56 = *(_DWORD *)(a1 + 152) & 0x40000000;
      v34 = v136;
      if ( !v56 && v136 - v168 > 0x1000000 || v56 && v117 )
      {
        if ( !a10->QuadPart )
        {
          *a10 = KeQueryPerformanceCounter(0LL);
        }
        CcFlushCachePriv(*(const void **)(a6 + 40), (__int64)&v138, v32, 0LL, v116, (__int128 *)v146, 0LL);
        v75 = v146[0];
        if ( v146[0] < 0 )
        {
          v76 = FsRtlIsNtstatusExpected(v146[0]);
          v77 = STATUS_UNEXPECTED_IO_ERROR;
          if ( v76 )
          {
            v77 = v75;
          }
          RtlRaiseStatus(v77);
        }
      }
      if ( v168 >= 0x1000 )
      {
        a5 |= 1u;
      }
      else if ( (a5 & 4) == 0 )
      {
        a5 = 0;
      }
      v138 += v32;
    }
    v127 = 1;
LABEL_131:
    v78 = v142;
    v79 = v148;
    BYTE4(v148[1].Queue) = v142 & 1;
    LODWORD(v79[1].WaitListEntry.Flink) = v78 >> 1;
    if ( v33 )
    {
      v89 = v33[1];
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)v33 + 4) )
      {
        v90 = *(_KEVENT **)(v89 + 192);
        if ( v90 )
        {
          KeSetEvent(v90, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v89 + 552));
      }
      LODWORD(v32) = v132;
    }
    if ( v118 && (_DWORD)v32 )
    {
      CcSetDirtyInMask(v12, &v138, v32, v27);
    }
    v80 = v116;
    if ( CcRemoteFileDPInlineFlushThreshold != -1
      && (*(_DWORD *)(a6 + 80) & 0x1000000) != 0
      && !v116
      && *(_DWORD *)(v12 + 112) >= (unsigned int)CcRemoteFileDPInlineFlushThreshold )
    {
      v119 = 1;
      v122 = 1;
    }
    if ( !v120 && !v122 )
    {
      return v127;
    }
    v146[0] = 0;
    if ( v116 )
    {
      if ( (*(_DWORD *)(v12 + 152) & 0x40000000) != 0 )
      {
LABEL_152:
        if ( v126 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v159 + 768), &v149);
          --*(_DWORD *)(v12 + 524);
          KxReleaseQueuedSpinLock((signed __int64)&v149);
          v87 = v149.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v110 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v110 <= 0xFu && v149.OldIrql <= 0xFu && v110 >= 2u )
            {
              v111 = KeGetCurrentPrcb();
              v112 = v111->SchedulerAssist;
              v113 = ~(unsigned __int16)(-1LL << (v149.OldIrql + 1));
              v95 = (v113 & v112[5]) == 0;
              v112[5] &= v113;
              if ( v95 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v111);
              }
            }
          }
          __writecr8(v87);
          v13 = v146[0];
        }
        if ( v13 < 0 )
        {
          v114 = FsRtlIsNtstatusExpected(v13);
          v115 = STATUS_UNEXPECTED_IO_ERROR;
          if ( v114 )
          {
            v115 = v13;
          }
          RtlRaiseStatus(v115);
        }
        return v127;
      }
      v80 = v116;
    }
    if ( v119 )
    {
      v34 = 0;
      v82 = 0LL;
    }
    else
    {
      v82 = (__int64)a3;
    }
    CcFlushCachePriv(*(const void **)(a6 + 40), v82, v34, 0LL, v80, (__int128 *)v146, 0LL);
    v13 = v146[0];
    goto LABEL_152;
  }
  if ( a8 )
  {
    *a10 = KeQueryPerformanceCounter(0LL);
    goto LABEL_10;
  }
  return 0;
}
