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
  struct _KPRCB *v14; // rcx
  signed __int32 *v15; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int64 *v18; // rdx
  unsigned int v19; // r8d
  bool v20; // zf
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // rcx
  _DWORD *v23; // rdx
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  unsigned __int64 v28; // rax
  _DWORD *SchedulerAssist; // r9
  int v30; // eax
  char v31; // r15
  _QWORD *v32; // r14
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  __int64 v37; // r12
  unsigned __int8 v38; // r14
  int v39; // eax
  struct _KPRCB *v40; // r15
  int v41; // eax
  int v42; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // ecx
  struct _KPRCB **Prcbs; // rdx
  __int64 v46; // r8
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // r9
  _DWORD *v49; // r8
  int v50; // eax
  __int64 v51; // rcx
  _DWORD *v52; // r9
  int v53; // eax
  ULONG_PTR v54; // rdx
  char v55; // al
  char v56; // al
  char v57; // cl
  unsigned int v58; // edx
  char v59; // dl
  char v60; // cl
  __int64 v61; // r15
  volatile signed __int32 *v62; // r14
  char v63; // al
  __int64 v64; // rax
  bool v65; // zf
  __int64 v66; // r12
  __int64 v67; // r12
  __int64 v68; // rax
  char v69; // r12
  struct _KPRCB *v70; // r14
  _QWORD *v71; // r15
  ULONG_PTR v72; // r13
  __int64 v73; // r12
  struct _KPRCB *v74; // rcx
  signed __int32 *v75; // r8
  signed __int32 v76; // eax
  signed __int32 v77; // ett
  char v78; // al
  unsigned __int8 v79; // r14
  unsigned int v80; // r8d
  unsigned __int8 v81; // al
  struct _KPRCB *v82; // rcx
  _DWORD *v83; // rdx
  unsigned __int8 v84; // al
  struct _KPRCB *v85; // rcx
  _DWORD *v86; // rdx
  unsigned __int8 v87; // al
  struct _KPRCB *v88; // r9
  _DWORD *v89; // r8
  int v90; // eax
  _QWORD *v91; // [rsp+30h] [rbp-40h] BYREF
  __int64 v92; // [rsp+38h] [rbp-38h] BYREF
  int v93; // [rsp+40h] [rbp-30h] BYREF
  int v94; // [rsp+44h] [rbp-2Ch] BYREF
  int v95; // [rsp+48h] [rbp-28h] BYREF
  int v96; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v97; // [rsp+50h] [rbp-20h] BYREF
  __int64 v98; // [rsp+58h] [rbp-18h] BYREF
  __int64 v99; // [rsp+60h] [rbp-10h] BYREF
  struct _KPRCB *v100; // [rsp+68h] [rbp-8h] BYREF
  int v101; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v102; // [rsp+C8h] [rbp+58h] BYREF

  v91 = 0LL;
  v101 = 0;
  v92 = 0LL;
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
          v30 = 4;
          if ( CurrentIrql != 2 )
          {
            v30 = (-1LL << (CurrentIrql + 1)) & 4;
          }
          SchedulerAssist[5] |= v30;
        }
        v93 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v93);
          }
          while ( *(_QWORD *)(BugCheckParameter1 + 64) );
        }
        KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, (unsigned __int64)&v91);
        *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
        v31 = 0;
        CurrentPrcb = KeGetCurrentPrcb();
        v32 = v91;
        if ( v91 )
        {
          v91 = (_QWORD *)*v91;
          do
          {
            KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v32 - 27), (__int64)&v91);
            v32 = v91;
            ++v31;
            if ( v91 )
            {
              v91 = (_QWORD *)*v91;
            }
            if ( (v31 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
            }
          }
          while ( v32 );
        }
        KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
        v98 = 0LL;
        if ( CurrentIrql < 2u )
        {
          CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
          if ( CurrentPrcb->NextThread )
          {
            KiAbProcessContextSwitch((__int64)CurrentPrcb->CurrentThread, 0);
            KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v98);
            NextThread = (__int64)CurrentPrcb->NextThread;
            CurrentPrcb->NextThread = 0LL;
            _disable();
            KiEndThreadCycleAccumulation((__int64)CurrentPrcb, CurrentThread, 0LL);
            v33 = KeGetCurrentPrcb();
            v34 = (signed __int32 *)v33->SchedulerAssist;
            if ( v34 )
            {
              _m_prefetchw(v34);
              v35 = *v34;
              do
              {
                v36 = v35;
                v35 = _InterlockedCompareExchange(v34, v35 & 0xFFDFFFFF, v35);
              }
              while ( v36 != v35 );
              if ( (v35 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v33);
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
            v18 = &v98;
            goto LABEL_37;
          }
LABEL_38:
          v20 = (*(_DWORD *)(CurrentThread + 116) & 0x40) == 0;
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
        LODWORD(v102) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v102);
          }
          while ( *(_QWORD *)(BugCheckParameter1 + 64) );
        }
        v8 = *(_QWORD *)(BugCheckParameter1 + 968);
        if ( v8 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v8 + 40), 1uLL);
          if ( *(_QWORD *)(v8 + 40) != *(_QWORD *)(v8 + 48) && *(_BYTE *)(BugCheckParameter1 + 388) == 1 )
          {
            KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, (unsigned __int64)&v91);
          }
        }
        *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
        v9 = 0;
        CurrentPrcb = KeGetCurrentPrcb();
        v11 = v91;
        if ( v91 )
        {
          v91 = (_QWORD *)*v91;
          do
          {
            KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v11 - 27), (__int64)&v91);
            v11 = v91;
            ++v9;
            if ( v91 )
            {
              v91 = (_QWORD *)*v91;
            }
            if ( (v9 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
            }
          }
          while ( v11 );
        }
        KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
        v97 = 0LL;
        if ( CurrentIrql < 2u )
        {
          CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
          if ( CurrentPrcb->NextThread )
          {
            KiAbProcessContextSwitch((__int64)CurrentPrcb->CurrentThread, 0);
            KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v97);
            NextThread = (__int64)CurrentPrcb->NextThread;
            CurrentPrcb->NextThread = 0LL;
            _disable();
            KiEndThreadCycleAccumulation((__int64)CurrentPrcb, CurrentThread, 0LL);
            v14 = KeGetCurrentPrcb();
            v15 = (signed __int32 *)v14->SchedulerAssist;
            if ( v15 )
            {
              _m_prefetchw(v15);
              v16 = *v15;
              do
              {
                v17 = v16;
                v16 = _InterlockedCompareExchange(v15, v16 & 0xFFDFFFFF, v16);
              }
              while ( v17 != v16 );
              if ( (v16 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v14);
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
            v18 = &v97;
LABEL_37:
            *(_BYTE *)(NextThread + 388) = 2;
            *(_BYTE *)(CurrentThread + 390) = CurrentIrql;
            *(_BYTE *)(CurrentThread + 643) = 32;
            KiQueueReadyThread(CurrentPrcb, v18, CurrentThread);
            LOBYTE(v19) = CurrentIrql;
            v20 = (unsigned __int8)KiSwapContext(CurrentThread, NextThread, v19) == 0;
LABEL_39:
            if ( !v20 )
            {
              if ( (_DWORD)KiIrqlFlags )
              {
                v21 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v21 - 2) <= 0xDu )
                {
                  v22 = KeGetCurrentPrcb();
                  v23 = v22->SchedulerAssist;
                  v20 = (v23[5] & 0xFFFF0003) == 0;
                  v23[5] &= 0xFFFF0003;
                  if ( v20 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v22);
                  }
                }
              }
              __writecr8(1uLL);
              *(_DWORD *)(CurrentThread + 116) &= ~0x40u;
              KiDeliverApc(0, 0LL, 0LL);
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v24 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v24 - 2) <= 0xDu )
              {
                v25 = KeGetCurrentPrcb();
                v26 = v25->SchedulerAssist;
                v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                v20 = (v27 & v26[5]) == 0;
                v26[5] &= v27;
                if ( v20 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v25);
                }
              }
            }
            v28 = CurrentIrql;
LABEL_115:
            __writecr8(v28);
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
    v37 = *(_QWORD *)(BugCheckParameter1 + 968);
    if ( !v37 )
    {
      return;
    }
    v38 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu )
    {
      a4 = KeGetCurrentPrcb()->SchedulerAssist;
      v39 = 4;
      if ( v38 != 2 )
      {
        v39 = (-1LL << (v38 + 1)) & 4;
      }
      a3 = (unsigned int)v39 | a4[5];
      a4[5] = a3;
    }
    v94 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v94);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v40 = KeGetCurrentPrcb();
    v41 = *(_DWORD *)(v37 + 4);
    v101 = v41;
    if ( v41 >= 7
      || (*(_BYTE *)(BugCheckParameter1 + 1122) = v41,
          KiCheckAssistDataForBamQosLevelOverride(BugCheckParameter1, &v101),
          v101 == (unsigned __int8)*(_DWORD *)(BugCheckParameter1 + 512)) )
    {
LABEL_107:
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      KeCheckAndApplyBamQos((__int64)v40, BugCheckParameter1, a3, (__int64)a4);
      if ( (_DWORD)KiIrqlFlags )
      {
        v47 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && v38 <= 0xFu && v47 >= 2u )
        {
          v48 = KeGetCurrentPrcb();
          v49 = v48->SchedulerAssist;
          v50 = ~(unsigned __int16)(-1LL << (v38 + 1));
          v20 = (v50 & v49[5]) == 0;
          v49[5] &= v50;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v48);
          }
        }
      }
      v28 = v38;
      goto LABEL_115;
    }
    KiAcquirePrcbLocksForIsolationUnit((__int64)v40, 0, &v92);
    KiSetThreadQosLevelUnsafe(BugCheckParameter1, v101);
    if ( !v40->NextThread )
    {
      v42 = *(_DWORD *)(BugCheckParameter1 + 120) >> 1;
      v100 = v40;
      if ( (v42 & 1) == 0 )
      {
        Prcbs = &v100;
        ProcessorCount = 1;
        goto LABEL_102;
      }
      CoreControlBlock = v40->CoreControlBlock;
      ProcessorCount = CoreControlBlock->ProcessorCount;
      Prcbs = CoreControlBlock->Prcbs;
      if ( CoreControlBlock->ProcessorCount )
      {
LABEL_102:
        v46 = ProcessorCount;
        do
        {
          if ( KeHeteroSystem )
          {
            (*Prcbs)->PriorityState[64].AllFields ^= (*(_BYTE *)(BugCheckParameter1 + 512) ^ (*Prcbs)->PriorityState[64].AllFields) & 7;
          }
          ++Prcbs;
          --v46;
        }
        while ( v46 );
      }
    }
    KiReleasePrcbLocksForIsolationUnit(&v92);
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
    v51 = KeGetCurrentIrql();
    v102 = v51;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v51 <= 0xFu )
    {
      v52 = KeGetCurrentPrcb()->SchedulerAssist;
      v53 = 4;
      if ( (_BYTE)v51 != 2 )
      {
        v53 = (-1LL << ((unsigned __int8)v51 + 1)) & 4;
      }
      v52[5] |= v53;
    }
    v95 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v95);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    if ( *(_DWORD *)(BugCheckParameter1 + 1024) != 32 )
    {
      v54 = *(char *)(BugCheckParameter1 + 1024);
      v55 = *(_BYTE *)(v54 + BugCheckParameter1 + 824);
      if ( !v55 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, v54, 2uLL, 0LL);
      }
      v56 = v55 - 1;
      *(_BYTE *)(v54 + BugCheckParameter1 + 824) = v56;
      if ( !v56 )
      {
        v57 = v54;
        v58 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v54);
        *(_DWORD *)(BugCheckParameter1 + 856) = v58;
        if ( v58 < 1 << v57 )
        {
          v59 = *(_BYTE *)(BugCheckParameter1 + 195);
          if ( v59 <= 31 )
          {
            v60 = *(_BYTE *)(BugCheckParameter1 + 563)
                + (*(_BYTE *)(BugCheckParameter1 + 564) & 0xF)
                + (*(_BYTE *)(BugCheckParameter1 + 564) >> 4);
            if ( v60 < v59 )
            {
              KiSetPriorityThread(BugCheckParameter1, (unsigned __int64)&v91, v60);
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
          v61 = 0LL;
          v62 = 0LL;
          if ( *(_BYTE *)(BugCheckParameter1 + 388) != 1 )
          {
            break;
          }
          v67 = *(unsigned int *)(BugCheckParameter1 + 536);
          if ( (int)v67 >= 0 )
          {
            v61 = KiProcessorBlock[v67];
            KiAcquirePrcbLocksForIsolationUnit(v61, 0, &v92);
            if ( *(_BYTE *)(BugCheckParameter1 + 388) != 1 )
            {
              goto LABEL_161;
            }
            v65 = *(_DWORD *)(BugCheckParameter1 + 536) == (_DWORD)v67;
            goto LABEL_160;
          }
          v68 = (unsigned int)v67;
          LODWORD(v68) = v67 & 0x7FFFFFFF;
          v96 = 0;
          v62 = *(volatile signed __int32 **)(KiProcessorBlock[v68] + 34888);
          while ( _interlockedbittestandset64(v62, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v96);
            }
            while ( *(_QWORD *)v62 );
          }
          if ( *(_BYTE *)(BugCheckParameter1 + 388) == 1 && *(_DWORD *)(BugCheckParameter1 + 536) == (_DWORD)v67 )
          {
LABEL_162:
            _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x16u);
            *(_QWORD *)(BugCheckParameter1 + 968) = 0LL;
            _interlockedbittestandreset((volatile signed __int32 *)BugCheckParameter1, 0x16u);
            if ( v61 )
            {
              KiReleasePrcbLocksForIsolationUnit(&v92);
            }
            if ( v62 )
            {
              _InterlockedAnd64((volatile signed __int64 *)v62, 0LL);
            }
            *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
            v69 = 0;
            v70 = KeGetCurrentPrcb();
            v71 = v91;
            if ( v91 )
            {
              v91 = (_QWORD *)*v91;
              do
              {
                KiDeferredReadySingleThread(v70, (__int64)(v71 - 27), (__int64)&v91);
                v71 = v91;
                ++v69;
                if ( v91 )
                {
                  v91 = (_QWORD *)*v91;
                }
                if ( (v69 & 0xF) == 0 )
                {
                  KiFlushSoftwareInterruptBatch((__int64)&v70->DeferredDispatchInterrupts);
                }
              }
              while ( v71 );
            }
            KiFlushSoftwareInterruptBatch((__int64)&v70->DeferredDispatchInterrupts);
            v99 = 0LL;
            if ( (unsigned __int8)v102 >= 2u )
            {
              if ( v70->NextThread && !v70->DpcRoutineActive )
              {
                KiRequestSoftwareInterrupt(v70, 2);
              }
            }
            else
            {
              v72 = (ULONG_PTR)v70->CurrentThread;
              if ( v70->NextThread )
              {
                KiAbProcessContextSwitch((__int64)v70->CurrentThread, 0);
                KiAcquirePrcbLocksForIsolationUnit((__int64)v70, 0, &v99);
                v73 = (__int64)v70->NextThread;
                v70->NextThread = 0LL;
                _disable();
                KiEndThreadCycleAccumulation((__int64)v70, v72, 0LL);
                v74 = KeGetCurrentPrcb();
                v75 = (signed __int32 *)v74->SchedulerAssist;
                if ( v75 )
                {
                  _m_prefetchw(v75);
                  v76 = *v75;
                  do
                  {
                    v77 = v76;
                    v76 = _InterlockedCompareExchange(v75, v76 & 0xFFDFFFFF, v76);
                  }
                  while ( v77 != v76 );
                  if ( (v76 & 0x200000) != 0 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v74);
                  }
                }
                _enable();
                v70->CurrentThread = (_KTHREAD *)v73;
                if ( *(_BYTE *)(v73 + 388) == 1 )
                {
                  *(_DWORD *)(v73 + 132) = *(_DWORD *)(v73 + 132)
                                         - *(_DWORD *)(v73 + 436)
                                         + SharedUserData.TickCount.LowPart;
                }
                v78 = v102;
                *(_BYTE *)(v73 + 388) = 2;
                *(_BYTE *)(v72 + 390) = v78;
                *(_BYTE *)(v72 + 643) = 32;
                KiQueueReadyThread(v70, &v99, v72);
                v79 = v102;
                LOBYTE(v80) = v102;
                if ( (unsigned __int8)KiSwapContext(v72, v73, v80) )
                {
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v81 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v81 - 2) <= 0xDu )
                    {
                      v82 = KeGetCurrentPrcb();
                      v83 = v82->SchedulerAssist;
                      v20 = (v83[5] & 0xFFFF0003) == 0;
                      v83[5] &= 0xFFFF0003;
                      if ( v20 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v82);
                      }
                    }
                  }
                  __writecr8(1uLL);
                  *(_DWORD *)(v72 + 116) &= ~0x40u;
                  KiDeliverApc(0, 0LL, 0LL);
                }
              }
              else
              {
                if ( (*(_DWORD *)(v72 + 116) & 0x40) != 0 )
                {
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v84 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v84 - 2) <= 0xDu )
                    {
                      v85 = KeGetCurrentPrcb();
                      v86 = v85->SchedulerAssist;
                      v20 = (v86[5] & 0xFFFF0003) == 0;
                      v86[5] &= 0xFFFF0003;
                      if ( v20 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v85);
                      }
                    }
                  }
                  __writecr8(1uLL);
                  *(_DWORD *)(v72 + 116) &= ~0x40u;
                  KiDeliverApc(0, 0LL, 0LL);
                }
                v79 = v102;
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v87 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v87 - 2) <= 0xDu )
                {
                  v88 = KeGetCurrentPrcb();
                  v89 = v88->SchedulerAssist;
                  v90 = ~(unsigned __int16)(-1LL << (v79 + 1));
                  v20 = (v90 & v89[5]) == 0;
                  v89[5] &= v90;
                  if ( v20 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v88);
                  }
                }
              }
              __writecr8(v79);
            }
            KeSetPriorityThread((PKTHREAD)BugCheckParameter1, *(char *)(BugCheckParameter1 + 563));
            return;
          }
          _InterlockedAnd64((volatile signed __int64 *)v62, 0LL);
        }
        if ( *(_BYTE *)(BugCheckParameter1 + 388) != 2 )
        {
          break;
        }
LABEL_143:
        v64 = *(unsigned int *)(BugCheckParameter1 + 536);
        if ( (int)v64 >= 0 )
        {
          v61 = KiProcessorBlock[v64];
          KiAcquirePrcbLocksForIsolationUnit(v61, 0, &v92);
          v65 = BugCheckParameter1 == *(_QWORD *)(v61 + 8);
LABEL_160:
          if ( v65 )
          {
            goto LABEL_162;
          }
LABEL_161:
          KiReleasePrcbLocksForIsolationUnit(&v92);
        }
      }
      if ( *(_BYTE *)(BugCheckParameter1 + 388) != 3 )
      {
        if ( *(_BYTE *)(BugCheckParameter1 + 388) != 5 )
        {
          goto LABEL_162;
        }
        v63 = *(_BYTE *)(BugCheckParameter1 + 112) & 7;
        if ( v63 == 1 || (unsigned __int8)(v63 - 3) <= 3u )
        {
          goto LABEL_162;
        }
        goto LABEL_143;
      }
      v66 = *(unsigned int *)(BugCheckParameter1 + 536);
      if ( (int)v66 >= 0 )
      {
        v61 = KiProcessorBlock[v66];
        KiAcquirePrcbLocksForIsolationUnit(v61, 0, &v92);
        if ( BugCheckParameter1 == *(_QWORD *)(v61 + 16) )
        {
          goto LABEL_162;
        }
        if ( *(_BYTE *)(BugCheckParameter1 + 388) == 3 && *(_DWORD *)(BugCheckParameter1 + 536) == (_DWORD)v66 )
        {
          __fastfail(0x1Eu);
        }
        goto LABEL_161;
      }
    }
  }
}
