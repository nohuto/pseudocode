/*
 * XREFs of KeSetThreadSchedulerAssist
 * Callers:
 *     VmSetThreadSchedulerAssist
 * Callees:
 *     EtwTraceXSchedulerPriorityKickReceive
 *     KeBugCheckEx
 *     KeCheckAndApplyBamQos
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityThread
 *     KeYieldProcessorEx
 *     KiAbProcessContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckAssistDataForBamQosLevelOverride
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadCycleAccumulation
 *     KiFlushSoftwareInterruptBatch
 *     KiQueueReadyThread
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiRequestSoftwareInterrupt
 *     KiSetPriorityThread
 *     KiSetThreadQosLevelUnsafe
 *     KiSwapContext
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 */

void __fastcall KeSetThreadSchedulerAssist(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned __int8 CurrentIrql; // r12
  _DWORD *v6; // r9
  int v7; // eax
  __int64 v8; // rax
  char v9; // r15
  struct _KPRCB *CurrentPrcb; // rbx
  _QWORD *v11; // r14
  ULONG_PTR CurrentThread; // r14
  __int64 NextThread; // r13
  __int64 v14; // r9
  struct _KPRCB *v15; // rcx
  signed __int32 *v16; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int64 *v19; // rdx
  unsigned int v20; // r8d
  bool v21; // zf
  unsigned __int8 v22; // al
  struct _KPRCB *v23; // rcx
  _DWORD *v24; // rdx
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r9
  _DWORD *v27; // r8
  int v28; // eax
  unsigned __int64 v29; // rax
  _DWORD *SchedulerAssist; // r9
  int v31; // eax
  char v32; // r15
  _QWORD *v33; // r14
  __int64 v34; // r9
  struct _KPRCB *v35; // rcx
  signed __int32 *v36; // r8
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  __int64 v39; // r12
  unsigned __int8 v40; // r14
  int v41; // eax
  struct _KPRCB *v42; // r15
  int v43; // eax
  int v44; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // ecx
  struct _KPRCB **Prcbs; // rdx
  __int64 v48; // r8
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r9
  _DWORD *v51; // r8
  int v52; // eax
  __int64 v53; // rcx
  _DWORD *v54; // r9
  int v55; // eax
  ULONG_PTR v56; // rdx
  char v57; // al
  char v58; // al
  char v59; // cl
  unsigned int v60; // edx
  char v61; // dl
  char v62; // cl
  __int64 v63; // r15
  volatile signed __int32 *v64; // r14
  char v65; // al
  __int64 v66; // rax
  bool v67; // zf
  __int64 v68; // r12
  __int64 v69; // r12
  __int64 v70; // rax
  char v71; // r12
  struct _KPRCB *v72; // r14
  _QWORD *v73; // r15
  ULONG_PTR v74; // r13
  __int64 v75; // r12
  __int64 v76; // r9
  struct _KPRCB *v77; // rcx
  signed __int32 *v78; // r8
  signed __int32 v79; // eax
  signed __int32 v80; // ett
  char v81; // al
  unsigned __int8 v82; // r14
  unsigned int v83; // r8d
  unsigned __int8 v84; // al
  struct _KPRCB *v85; // rcx
  _DWORD *v86; // rdx
  unsigned __int8 v87; // al
  struct _KPRCB *v88; // rcx
  _DWORD *v89; // rdx
  unsigned __int8 v90; // al
  struct _KPRCB *v91; // r9
  _DWORD *v92; // r8
  int v93; // eax
  _QWORD *v94; // [rsp+30h] [rbp-40h] BYREF
  __int64 v95; // [rsp+38h] [rbp-38h] BYREF
  int v96; // [rsp+40h] [rbp-30h] BYREF
  int v97; // [rsp+44h] [rbp-2Ch] BYREF
  int v98; // [rsp+48h] [rbp-28h] BYREF
  int v99; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v100; // [rsp+50h] [rbp-20h] BYREF
  __int64 v101; // [rsp+58h] [rbp-18h] BYREF
  __int64 v102; // [rsp+60h] [rbp-10h] BYREF
  struct _KPRCB *v103; // [rsp+68h] [rbp-8h] BYREF
  int v104; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v105; // [rsp+C8h] [rbp+58h] BYREF

  v94 = 0LL;
  v104 = 0;
  v95 = 0LL;
  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 != 1 )
    {
      if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      {
        if ( (BYTE4(xmmword_140D1EAD0) & 0x20) != 0 )
        {
          EtwTraceXSchedulerPriorityKickReceive(BugCheckParameter1, a3);
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          v31 = 4;
          if ( CurrentIrql != 2 )
          {
            v31 = (-1LL << (CurrentIrql + 1)) & 4;
          }
          SchedulerAssist[5] |= v31;
        }
        v96 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v96);
          }
          while ( *(_QWORD *)(BugCheckParameter1 + 64) );
        }
        KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, (unsigned __int64)&v94);
        *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
        v32 = 0;
        CurrentPrcb = KeGetCurrentPrcb();
        v33 = v94;
        if ( v94 )
        {
          v94 = (_QWORD *)*v94;
          do
          {
            KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v33 - 27), (__int64)&v94);
            v33 = v94;
            ++v32;
            if ( v94 )
            {
              v94 = (_QWORD *)*v94;
            }
            if ( (v32 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
            }
          }
          while ( v33 );
        }
        KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
        v101 = 0LL;
        if ( CurrentIrql < 2u )
        {
          CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
          if ( CurrentPrcb->NextThread )
          {
            KiAbProcessContextSwitch((__int64)CurrentPrcb->CurrentThread, 0);
            KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v101);
            NextThread = (__int64)CurrentPrcb->NextThread;
            CurrentPrcb->NextThread = 0LL;
            _disable();
            LOBYTE(v34) = 1;
            KiEndThreadCycleAccumulation((__int64)CurrentPrcb, CurrentThread, 0LL, v34);
            v35 = KeGetCurrentPrcb();
            v36 = (signed __int32 *)v35->SchedulerAssist;
            if ( v36 )
            {
              _m_prefetchw(v36);
              v37 = *v36;
              do
              {
                v38 = v37;
                v37 = _InterlockedCompareExchange(v36, v37 & 0xFFDFFFFF, v37);
              }
              while ( v38 != v37 );
              if ( (v37 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v35);
              }
            }
            _enable();
            CurrentPrcb->CurrentThread = (_KTHREAD *)NextThread;
            if ( *(_BYTE *)(NextThread + 388) == 1 )
            {
              *(_DWORD *)(NextThread + 132) = *(_DWORD *)(NextThread + 132)
                                            - *(_DWORD *)(NextThread + 436)
                                            + SharedUserData.TickCount.LowPart;
            }
            v19 = &v101;
            goto LABEL_37;
          }
LABEL_38:
          v21 = (*(_DWORD *)(CurrentThread + 116) & 0x40) == 0;
          goto LABEL_39;
        }
      }
      else
      {
        if ( (_DWORD)a3 != 4 )
        {
          return;
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
        {
          v6 = KeGetCurrentPrcb()->SchedulerAssist;
          v7 = 4;
          if ( CurrentIrql != 2 )
          {
            v7 = (-1LL << (CurrentIrql + 1)) & 4;
          }
          v6[5] |= v7;
        }
        LODWORD(v105) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v105);
          }
          while ( *(_QWORD *)(BugCheckParameter1 + 64) );
        }
        v8 = *(_QWORD *)(BugCheckParameter1 + 968);
        if ( v8 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v8 + 40), 1uLL);
          if ( *(_QWORD *)(v8 + 40) != *(_QWORD *)(v8 + 48) && *(_BYTE *)(BugCheckParameter1 + 388) == 1 )
          {
            KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, (unsigned __int64)&v94);
          }
        }
        *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
        v9 = 0;
        CurrentPrcb = KeGetCurrentPrcb();
        v11 = v94;
        if ( v94 )
        {
          v94 = (_QWORD *)*v94;
          do
          {
            KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v11 - 27), (__int64)&v94);
            v11 = v94;
            ++v9;
            if ( v94 )
            {
              v94 = (_QWORD *)*v94;
            }
            if ( (v9 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
            }
          }
          while ( v11 );
        }
        KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
        v100 = 0LL;
        if ( CurrentIrql < 2u )
        {
          CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
          if ( CurrentPrcb->NextThread )
          {
            KiAbProcessContextSwitch((__int64)CurrentPrcb->CurrentThread, 0);
            KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v100);
            NextThread = (__int64)CurrentPrcb->NextThread;
            CurrentPrcb->NextThread = 0LL;
            _disable();
            LOBYTE(v14) = 1;
            KiEndThreadCycleAccumulation((__int64)CurrentPrcb, CurrentThread, 0LL, v14);
            v15 = KeGetCurrentPrcb();
            v16 = (signed __int32 *)v15->SchedulerAssist;
            if ( v16 )
            {
              _m_prefetchw(v16);
              v17 = *v16;
              do
              {
                v18 = v17;
                v17 = _InterlockedCompareExchange(v16, v17 & 0xFFDFFFFF, v17);
              }
              while ( v18 != v17 );
              if ( (v17 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v15);
              }
            }
            _enable();
            CurrentPrcb->CurrentThread = (_KTHREAD *)NextThread;
            if ( *(_BYTE *)(NextThread + 388) == 1 )
            {
              *(_DWORD *)(NextThread + 132) = *(_DWORD *)(NextThread + 132)
                                            - *(_DWORD *)(NextThread + 436)
                                            + SharedUserData.TickCount.LowPart;
            }
            v19 = &v100;
LABEL_37:
            *(_BYTE *)(NextThread + 388) = 2;
            *(_BYTE *)(CurrentThread + 390) = CurrentIrql;
            *(_BYTE *)(CurrentThread + 643) = 32;
            KiQueueReadyThread(CurrentPrcb, v19, CurrentThread);
            LOBYTE(v20) = CurrentIrql;
            v21 = (unsigned __int8)KiSwapContext(CurrentThread, NextThread, v20) == 0;
LABEL_39:
            if ( !v21 )
            {
              if ( (_DWORD)KiIrqlFlags )
              {
                v22 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v22 - 2) <= 0xDu )
                {
                  v23 = KeGetCurrentPrcb();
                  v24 = v23->SchedulerAssist;
                  v21 = (v24[5] & 0xFFFF0003) == 0;
                  v24[5] &= 0xFFFF0003;
                  if ( v21 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v23);
                  }
                }
              }
              __writecr8(1uLL);
              *(_DWORD *)(CurrentThread + 116) &= ~0x40u;
              KiDeliverApc(0, 0LL, 0LL);
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v25 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v25 - 2) <= 0xDu )
              {
                v26 = KeGetCurrentPrcb();
                v27 = v26->SchedulerAssist;
                v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                v21 = (v28 & v27[5]) == 0;
                v27[5] &= v28;
                if ( v21 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v26);
                }
              }
            }
            v29 = CurrentIrql;
LABEL_115:
            __writecr8(v29);
            return;
          }
          goto LABEL_38;
        }
      }
      if ( CurrentPrcb->NextThread && !CurrentPrcb->DpcRoutineActive )
      {
        KiRequestSoftwareInterrupt(CurrentPrcb, 2);
      }
      return;
    }
    v39 = *(_QWORD *)(BugCheckParameter1 + 968);
    if ( !v39 )
    {
      return;
    }
    v40 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu )
    {
      a4 = KeGetCurrentPrcb()->SchedulerAssist;
      v41 = 4;
      if ( v40 != 2 )
      {
        v41 = (-1LL << (v40 + 1)) & 4;
      }
      a3 = (unsigned int)v41 | a4[5];
      a4[5] = a3;
    }
    v97 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v97);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v42 = KeGetCurrentPrcb();
    v43 = *(_DWORD *)(v39 + 4);
    v104 = v43;
    if ( v43 >= 7
      || (*(_BYTE *)(BugCheckParameter1 + 1122) = v43,
          KiCheckAssistDataForBamQosLevelOverride(BugCheckParameter1, &v104),
          v104 == (unsigned __int8)*(_DWORD *)(BugCheckParameter1 + 512)) )
    {
LABEL_107:
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      KeCheckAndApplyBamQos((__int64)v42, BugCheckParameter1, a3, (__int64)a4);
      if ( (_DWORD)KiIrqlFlags )
      {
        v49 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && v40 <= 0xFu && v49 >= 2u )
        {
          v50 = KeGetCurrentPrcb();
          v51 = v50->SchedulerAssist;
          v52 = ~(unsigned __int16)(-1LL << (v40 + 1));
          v21 = (v52 & v51[5]) == 0;
          v51[5] &= v52;
          if ( v21 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v50);
          }
        }
      }
      v29 = v40;
      goto LABEL_115;
    }
    KiAcquirePrcbLocksForIsolationUnit((__int64)v42, 0, &v95);
    KiSetThreadQosLevelUnsafe(BugCheckParameter1, v104);
    if ( !v42->NextThread )
    {
      v44 = *(_DWORD *)(BugCheckParameter1 + 120) >> 1;
      v103 = v42;
      if ( (v44 & 1) == 0 )
      {
        Prcbs = &v103;
        ProcessorCount = 1;
        goto LABEL_102;
      }
      CoreControlBlock = v42->CoreControlBlock;
      ProcessorCount = CoreControlBlock->ProcessorCount;
      Prcbs = CoreControlBlock->Prcbs;
      if ( CoreControlBlock->ProcessorCount )
      {
LABEL_102:
        v48 = ProcessorCount;
        do
        {
          if ( KeHeteroSystem )
          {
            (*Prcbs)->PriorityState[64].AllFields ^= (*(_BYTE *)(BugCheckParameter1 + 512) ^ (*Prcbs)->PriorityState[64].AllFields) & 7;
          }
          ++Prcbs;
          --v48;
        }
        while ( v48 );
      }
    }
    KiReleasePrcbLocksForIsolationUnit(&v95);
    goto LABEL_107;
  }
  if ( a2 )
  {
    *(_DWORD *)(BugCheckParameter1 + 1024) = 32;
    *(_QWORD *)(BugCheckParameter1 + 968) = a2;
    _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x16u);
    _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter1, 0x16u);
    KeSetActualBasePriorityThread(BugCheckParameter1, 1);
    return;
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    v53 = KeGetCurrentIrql();
    v105 = v53;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v53 <= 0xFu )
    {
      v54 = KeGetCurrentPrcb()->SchedulerAssist;
      v55 = 4;
      if ( (_BYTE)v53 != 2 )
      {
        v55 = (-1LL << ((unsigned __int8)v53 + 1)) & 4;
      }
      v54[5] |= v55;
    }
    v98 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v98);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    if ( *(_DWORD *)(BugCheckParameter1 + 1024) != 32 )
    {
      v56 = *(char *)(BugCheckParameter1 + 1024);
      v57 = *(_BYTE *)(v56 + BugCheckParameter1 + 824);
      if ( !v57 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, v56, 2uLL, 0LL);
      }
      v58 = v57 - 1;
      *(_BYTE *)(v56 + BugCheckParameter1 + 824) = v58;
      if ( !v58 )
      {
        v59 = v56;
        v60 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v56);
        *(_DWORD *)(BugCheckParameter1 + 856) = v60;
        if ( v60 < 1 << v59 )
        {
          v61 = *(_BYTE *)(BugCheckParameter1 + 195);
          if ( v61 <= 31 )
          {
            v62 = *(_BYTE *)(BugCheckParameter1 + 563)
                + (*(_BYTE *)(BugCheckParameter1 + 564) & 0xF)
                + (*(_BYTE *)(BugCheckParameter1 + 564) >> 4);
            if ( v62 < v61 )
            {
              KiSetPriorityThread(BugCheckParameter1, (unsigned __int64)&v94, v62);
            }
          }
        }
      }
      *(_DWORD *)(BugCheckParameter1 + 1024) = 32;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v63 = 0LL;
          v64 = 0LL;
          if ( *(_BYTE *)(BugCheckParameter1 + 388) != 1 )
          {
            break;
          }
          v69 = *(unsigned int *)(BugCheckParameter1 + 536);
          if ( (int)v69 >= 0 )
          {
            v63 = KiProcessorBlock[v69];
            KiAcquirePrcbLocksForIsolationUnit(v63, 0, &v95);
            if ( *(_BYTE *)(BugCheckParameter1 + 388) != 1 )
            {
              goto LABEL_161;
            }
            v67 = *(_DWORD *)(BugCheckParameter1 + 536) == (_DWORD)v69;
            goto LABEL_160;
          }
          v70 = (unsigned int)v69;
          LODWORD(v70) = v69 & 0x7FFFFFFF;
          v99 = 0;
          v64 = *(volatile signed __int32 **)(KiProcessorBlock[v70] + 34888);
          while ( _interlockedbittestandset64(v64, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v99);
            }
            while ( *(_QWORD *)v64 );
          }
          if ( *(_BYTE *)(BugCheckParameter1 + 388) == 1 && *(_DWORD *)(BugCheckParameter1 + 536) == (_DWORD)v69 )
          {
LABEL_162:
            _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x16u);
            *(_QWORD *)(BugCheckParameter1 + 968) = 0LL;
            _interlockedbittestandreset((volatile signed __int32 *)BugCheckParameter1, 0x16u);
            if ( v63 )
            {
              KiReleasePrcbLocksForIsolationUnit(&v95);
            }
            if ( v64 )
            {
              _InterlockedAnd64((volatile signed __int64 *)v64, 0LL);
            }
            *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
            v71 = 0;
            v72 = KeGetCurrentPrcb();
            v73 = v94;
            if ( v94 )
            {
              v94 = (_QWORD *)*v94;
              do
              {
                KiDeferredReadySingleThread(v72, (__int64)(v73 - 27), (__int64)&v94);
                v73 = v94;
                ++v71;
                if ( v94 )
                {
                  v94 = (_QWORD *)*v94;
                }
                if ( (v71 & 0xF) == 0 )
                {
                  KiFlushSoftwareInterruptBatch((__int64)&v72->DeferredDispatchInterrupts);
                }
              }
              while ( v73 );
            }
            KiFlushSoftwareInterruptBatch((__int64)&v72->DeferredDispatchInterrupts);
            v102 = 0LL;
            if ( (unsigned __int8)v105 >= 2u )
            {
              if ( v72->NextThread && !v72->DpcRoutineActive )
              {
                KiRequestSoftwareInterrupt(v72, 2);
              }
            }
            else
            {
              v74 = (ULONG_PTR)v72->CurrentThread;
              if ( v72->NextThread )
              {
                KiAbProcessContextSwitch((__int64)v72->CurrentThread, 0);
                KiAcquirePrcbLocksForIsolationUnit((__int64)v72, 0, &v102);
                v75 = (__int64)v72->NextThread;
                v72->NextThread = 0LL;
                _disable();
                LOBYTE(v76) = 1;
                KiEndThreadCycleAccumulation((__int64)v72, v74, 0LL, v76);
                v77 = KeGetCurrentPrcb();
                v78 = (signed __int32 *)v77->SchedulerAssist;
                if ( v78 )
                {
                  _m_prefetchw(v78);
                  v79 = *v78;
                  do
                  {
                    v80 = v79;
                    v79 = _InterlockedCompareExchange(v78, v79 & 0xFFDFFFFF, v79);
                  }
                  while ( v80 != v79 );
                  if ( (v79 & 0x200000) != 0 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v77);
                  }
                }
                _enable();
                v72->CurrentThread = (_KTHREAD *)v75;
                if ( *(_BYTE *)(v75 + 388) == 1 )
                {
                  *(_DWORD *)(v75 + 132) = *(_DWORD *)(v75 + 132)
                                         - *(_DWORD *)(v75 + 436)
                                         + SharedUserData.TickCount.LowPart;
                }
                v81 = v105;
                *(_BYTE *)(v75 + 388) = 2;
                *(_BYTE *)(v74 + 390) = v81;
                *(_BYTE *)(v74 + 643) = 32;
                KiQueueReadyThread(v72, &v102, v74);
                v82 = v105;
                LOBYTE(v83) = v105;
                if ( (unsigned __int8)KiSwapContext(v74, v75, v83) )
                {
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v84 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v84 - 2) <= 0xDu )
                    {
                      v85 = KeGetCurrentPrcb();
                      v86 = v85->SchedulerAssist;
                      v21 = (v86[5] & 0xFFFF0003) == 0;
                      v86[5] &= 0xFFFF0003;
                      if ( v21 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v85);
                      }
                    }
                  }
                  __writecr8(1uLL);
                  *(_DWORD *)(v74 + 116) &= ~0x40u;
                  KiDeliverApc(0, 0LL, 0LL);
                }
              }
              else
              {
                if ( (*(_DWORD *)(v74 + 116) & 0x40) != 0 )
                {
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v87 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v87 - 2) <= 0xDu )
                    {
                      v88 = KeGetCurrentPrcb();
                      v89 = v88->SchedulerAssist;
                      v21 = (v89[5] & 0xFFFF0003) == 0;
                      v89[5] &= 0xFFFF0003;
                      if ( v21 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v88);
                      }
                    }
                  }
                  __writecr8(1uLL);
                  *(_DWORD *)(v74 + 116) &= ~0x40u;
                  KiDeliverApc(0, 0LL, 0LL);
                }
                v82 = v105;
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v90 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v90 - 2) <= 0xDu )
                {
                  v91 = KeGetCurrentPrcb();
                  v92 = v91->SchedulerAssist;
                  v93 = ~(unsigned __int16)(-1LL << (v82 + 1));
                  v21 = (v93 & v92[5]) == 0;
                  v92[5] &= v93;
                  if ( v21 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v91);
                  }
                }
              }
              __writecr8(v82);
            }
            KeSetPriorityThread((PKTHREAD)BugCheckParameter1, *(char *)(BugCheckParameter1 + 563));
            return;
          }
          _InterlockedAnd64((volatile signed __int64 *)v64, 0LL);
        }
        if ( *(_BYTE *)(BugCheckParameter1 + 388) != 2 )
        {
          break;
        }
LABEL_143:
        v66 = *(unsigned int *)(BugCheckParameter1 + 536);
        if ( (int)v66 >= 0 )
        {
          v63 = KiProcessorBlock[v66];
          KiAcquirePrcbLocksForIsolationUnit(v63, 0, &v95);
          v67 = BugCheckParameter1 == *(_QWORD *)(v63 + 8);
LABEL_160:
          if ( v67 )
          {
            goto LABEL_162;
          }
LABEL_161:
          KiReleasePrcbLocksForIsolationUnit(&v95);
        }
      }
      if ( *(_BYTE *)(BugCheckParameter1 + 388) != 3 )
      {
        if ( *(_BYTE *)(BugCheckParameter1 + 388) != 5 )
        {
          goto LABEL_162;
        }
        v65 = *(_BYTE *)(BugCheckParameter1 + 112) & 7;
        if ( v65 == 1 || (unsigned __int8)(v65 - 3) <= 3u )
        {
          goto LABEL_162;
        }
        goto LABEL_143;
      }
      v68 = *(unsigned int *)(BugCheckParameter1 + 536);
      if ( (int)v68 >= 0 )
      {
        v63 = KiProcessorBlock[v68];
        KiAcquirePrcbLocksForIsolationUnit(v63, 0, &v95);
        if ( BugCheckParameter1 == *(_QWORD *)(v63 + 16) )
        {
          goto LABEL_162;
        }
        if ( *(_BYTE *)(BugCheckParameter1 + 388) == 3 && *(_DWORD *)(BugCheckParameter1 + 536) == (_DWORD)v68 )
        {
          __fastfail(0x1Eu);
        }
        goto LABEL_161;
      }
    }
  }
}
