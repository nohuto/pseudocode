/*
 * XREFs of KeRevertToUserMultipleGroupAffinityThread
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     PsRevertToUserMultipleGroupAffinityThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeBugCheckEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeIsEmptyAffinityEx
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAndAffinityEx
 *     KiCopyAffinityEx
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiFlushSoftwareInterruptBatch
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetSystemAffinityThread
 *     KiSwapContext
 *     memset
 */

char __fastcall KeRevertToUserMultipleGroupAffinityThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  int MiscFlags; // eax
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rsi
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int UserIdealProcessor; // r12d
  unsigned __int16 v10; // dx
  unsigned __int16 *v11; // r15
  char v12; // al
  char v13; // al
  _WORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _SINGLE_LIST_ENTRY *v17; // r8
  _KSTATIC_AFFINITY_BLOCK *v18; // rbp
  _QWORD *v19; // rbx
  int v20; // ebp
  char v21; // di
  struct _KTHREAD *v22; // rbp
  int v23; // ecx
  struct _KPRCB *v24; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  struct _KPRCB *v31; // rcx
  signed __int32 *v32; // r8
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  unsigned int v35; // r8d
  bool v36; // zf
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // rcx
  _DWORD *v39; // rdx
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // r9
  _DWORD *v42; // r8
  int v43; // eax
  __int64 (__fastcall *v44)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *); // rax
  __int16 v45; // r12
  unsigned int *v46; // rbx
  unsigned __int64 Mask; // rdi
  unsigned __int8 v48; // si
  bool v49; // zf
  __int64 (__fastcall *v50)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v51)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v52)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v54[2]; // [rsp+40h] [rbp-328h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-320h] BYREF
  int v56; // [rsp+4Ch] [rbp-31Ch]
  _QWORD *v57; // [rsp+50h] [rbp-318h] BYREF
  __int128 v58; // [rsp+58h] [rbp-310h] BYREF
  int v59; // [rsp+68h] [rbp-300h]
  int v60; // [rsp+70h] [rbp-2F8h] BYREF
  int v61; // [rsp+74h] [rbp-2F4h] BYREF
  _QWORD *v62; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v63; // [rsp+80h] [rbp-2E8h] BYREF
  __int64 v64; // [rsp+90h] [rbp-2D8h]
  __int64 v65; // [rsp+98h] [rbp-2D0h] BYREF
  _DWORD v66[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  _DWORD v67[2]; // [rsp+A8h] [rbp-2C0h] BYREF
  _DWORD v68[2]; // [rsp+B0h] [rbp-2B8h] BYREF
  _DWORD v69[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _DWORD v70[2]; // [rsp+C0h] [rbp-2A8h] BYREF
  _DWORD v71[2]; // [rsp+C8h] [rbp-2A0h] BYREF
  unsigned __int64 v72; // [rsp+D0h] [rbp-298h] BYREF
  int v73; // [rsp+D8h] [rbp-290h] BYREF
  __int128 v74; // [rsp+DCh] [rbp-28Ch]
  _GROUP_AFFINITY v75; // [rsp+F0h] [rbp-278h] BYREF
  _QWORD v76[34]; // [rsp+100h] [rbp-268h] BYREF
  _QWORD v77[34]; // [rsp+210h] [rbp-158h] BYREF
  int v78; // [rsp+360h] [rbp-8h]

  v57 = 0LL;
  CurrentThread = KeGetCurrentThread();
  MiscFlags = CurrentThread->MiscFlags;
  if ( (MiscFlags & 8) == 0 )
  {
    return MiscFlags;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v6) = 4;
    }
    else
    {
      v6 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v6;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v60 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v60);
    }
    while ( CurrentThread->ThreadLock );
  }
  Next = CurrentThread->SystemAffinityTokenListHead.Next;
  UserIdealProcessor = 2048;
  v10 = KeActiveProcessors[0];
  if ( Next )
  {
    CurrentThread->SystemAffinityTokenListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v11 = *(unsigned __int16 **)(a1 + 24);
  if ( *v11 > v10
    || v11[1] < v10
    || (v12 = *(_BYTE *)(a1 + 19), (v12 & 1) == 0)
    || Next != (struct _SINGLE_LIST_ENTRY *)a1 )
  {
    KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 1uLL, 0LL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 18) == 1 )
  {
    *(_BYTE *)(a1 + 18) = v12 & 2;
  }
  memset(v11 + 4, 0, 8LL * *v11);
  *v11 = 1;
  v13 = *(_BYTE *)(a1 + 18);
  if ( v13 )
  {
    if ( v13 != 2 )
    {
      goto LABEL_31;
    }
    if ( (*(_BYTE *)(a1 + 19) & 2) == 0 )
    {
      KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 3uLL, 0LL, 0LL);
    }
    v14 = *(_WORD **)(a1 + 24);
    v15 = *(unsigned __int16 *)(a1 + 16);
    v16 = *(_QWORD *)(a1 + 8);
    if ( *v14 <= (unsigned __int16)v15 )
    {
      if ( v14[1] <= (unsigned __int16)v15 )
      {
        goto LABEL_31;
      }
      *v14 = v15 + 1;
    }
    *(_QWORD *)&v14[4 * v15 + 4] |= v16;
  }
  else
  {
    v17 = CurrentThread->SystemAffinityTokenListHead.Next;
    if ( v17 )
    {
      if ( (BYTE2(v17[2].Next) & 0xFD) != 0 )
      {
        KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 2uLL, 0LL, 0LL);
      }
      KiCopyAffinityEx(
        *(_KSTATIC_AFFINITY_BLOCK **)(a1 + 24),
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 2LL),
        (unsigned __int16 *)v17[3].Next);
    }
  }
LABEL_31:
  v18 = *(_KSTATIC_AFFINITY_BLOCK **)(a1 + 24);
  if ( (unsigned int)KeIsEmptyAffinityEx(v18) )
  {
    KiCopyAffinityEx(v18, v18->KeFlushTbAffinity.Size, &CurrentThread->UserAffinity->Count);
    CurrentThread->MiscFlags &= ~8u;
    UserIdealProcessor = CurrentThread->UserIdealProcessor;
  }
  KiSetSystemAffinityThread(CurrentPrcb, *(unsigned __int16 **)(a1 + 24), 0LL, UserIdealProcessor, &v57);
  v19 = v57;
  v20 = 0;
  v21 = 0;
  if ( v57 )
  {
    v57 = (_QWORD *)*v57;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v19 - 27), (__int64)&v57);
      v19 = v57;
      ++v21;
      if ( v57 )
      {
        v57 = (_QWORD *)*v57;
      }
      if ( (v21 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v19 );
  }
  LOBYTE(MiscFlags) = KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  if ( CurrentIrql < 2u )
  {
    v22 = CurrentPrcb->CurrentThread;
    if ( CurrentPrcb->NextThread )
    {
      v23 = v22->AbEntrySummary | v22->AbOrphanedEntrySummary;
      v62 = 0LL;
      if ( v23 != 63 )
      {
        v24 = KeGetCurrentPrcb();
        v65 = 0LL;
        KiAbProcessThreadLocks((__int64)v22, 1, 1, 1, (unsigned __int64)&v62, &v65, &v24->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v65, &v24->AbSelfIoBoostsList.Next, (unsigned __int64)&v62);
        KiReadyDeferredReadyList(v24, &v62);
      }
      v61 = 0;
      v72 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v61);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      _disable();
      CurrentPrcb->NestingLevel = 1;
      v26 = __rdtsc();
      v27 = v26 - CurrentPrcb->StartCycles;
      v22->CycleTime += v27;
      CurrentRunTime = v22->CurrentRunTime;
      v29 = v27 * CurrentPrcb->CpuCycleScalingFactor;
      CurrentPrcb->StartCycles = v26;
      v30 = (v29 >> 16) + CurrentRunTime;
      if ( v30 > 0xFFFFFFFF )
      {
        LODWORD(v30) = -1;
      }
      v36 = (v22->Header.Size & 0xBE) == 0;
      v22->CurrentRunTime = v30;
      if ( !v36 )
      {
        KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)v22, v27, 1);
      }
      v31 = KeGetCurrentPrcb();
      v32 = (signed __int32 *)v31->SchedulerAssist;
      if ( v32 )
      {
        _m_prefetchw(v32);
        v33 = *v32;
        do
        {
          v34 = v33;
          v33 = _InterlockedCompareExchange(v32, v33 & 0xFFDFFFFF, v33);
        }
        while ( v34 != v33 );
        if ( (v33 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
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
      *(_BYTE *)(NextThread + 388) = 2;
      v22->WaitIrql = CurrentIrql;
      v22->WaitReason = 32;
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v72, v22);
      LOBYTE(v35) = CurrentIrql;
      v36 = (unsigned __int8)KiSwapContext((__int64)v22, NextThread, v35) == 0;
    }
    else
    {
      v36 = (v22->MiscFlags & 0x40) == 0;
    }
    if ( !v36 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v37 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v37 - 2) <= 0xDu )
        {
          v38 = KeGetCurrentPrcb();
          v39 = v38->SchedulerAssist;
          v36 = (v39[5] & 0xFFFF0003) == 0;
          v39[5] &= 0xFFFF0003;
          if ( v36 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v38);
          }
        }
      }
      __writecr8(1uLL);
      v22->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v40 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v40 - 2) <= 0xDu )
      {
        v41 = KeGetCurrentPrcb();
        v42 = v41->SchedulerAssist;
        v43 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v36 = (v43 & v42[5]) == 0;
        v42[5] &= v43;
        if ( v36 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v41);
        }
      }
    }
    LOBYTE(MiscFlags) = CurrentIrql;
    __writecr8(CurrentIrql);
    return MiscFlags;
  }
  if ( !CurrentPrcb->NextThread )
  {
    return MiscFlags;
  }
  LOBYTE(MiscFlags) = CurrentPrcb->DpcRoutineActive;
  if ( (_BYTE)MiscFlags )
  {
    return MiscFlags;
  }
  if ( CurrentPrcb->NestingLevel )
  {
    CurrentPrcb->InterruptRequest = 1;
    return MiscFlags;
  }
  memset(&v76[1], 0, 0x100uLL);
  v74 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v73 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v56 = 1;
    v54[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v54[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v44 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    LOBYTE(MiscFlags) = v44(*(_QWORD *)(HalpInterruptController + 16), v54, &v73, (unsigned int)(v56 + 46), &ProcNumber);
    if ( (v78 & 0x200) != 0 )
    {
      _enable();
    }
    return MiscFlags;
  }
  LODWORD(v76[0]) = 2097153;
  memset((char *)v76 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v76, KeGetPcr()->Prcb.Number);
  v54[0] = 0;
  v64 = 0LL;
  v75 = 0LL;
  v63 = 0LL;
  memset(&v77[1], 0, 0x100uLL);
  v59 = 0;
  v58 = 0LL;
  if ( qword_140C62608 )
  {
    LOBYTE(MiscFlags) = qword_140C62608(v76, 47LL);
    return MiscFlags;
  }
  LODWORD(v77[0]) = 2097153;
  memset((char *)v77 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v76, v77, 0x20u);
  v45 = v78;
  if ( HalpInterruptClusterModeEnabled )
  {
    v46 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v46 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v76, (_GROUP_AFFINITY *)(v46 + 2), &v75) )
      {
        Mask = v75.Mask;
        v48 = 0;
        LODWORD(v58) = 6;
        v49 = v75.Mask == 0;
        *((_QWORD *)&v58 + 1) = *v46;
        ProcNumber.Group = v75.Group;
        while ( 1 )
        {
          ProcNumber.Number = v48;
          if ( v49 )
          {
            break;
          }
          if ( (Mask & 1) != 0 )
          {
            v54[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v20 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v54[0] + 12);
            HIDWORD(v58) = v20;
          }
          ++v48;
          Mask >>= 1;
          v49 = Mask == 0;
        }
        v66[0] = -1;
        v66[1] = 1;
        v67[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v67[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v50 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        MiscFlags = v50(*(_QWORD *)(HalpInterruptController + 16), v67, &v58, 47LL, v66);
        if ( (v45 & 0x200) != 0 )
        {
          _enable();
        }
        v20 = 0;
        if ( MiscFlags < 0 )
        {
          return MiscFlags;
        }
      }
      v46 += 6;
    }
    goto LABEL_108;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_108;
  }
  *((_QWORD *)&v63 + 1) = v76[1];
  *(_QWORD *)&v63 = v76;
  LODWORD(v58) = 5;
  DWORD2(v58) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v54, (unsigned __int16 **)&v63) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v54[0]) == 5 )
    {
      DWORD2(v58) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v54[0] + 8);
    }
  }
  if ( !DWORD2(v58) )
  {
    goto LABEL_108;
  }
  v68[0] = -1;
  v68[1] = 1;
  v69[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v69[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v51 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
  _disable();
  MiscFlags = v51(*(_QWORD *)(HalpInterruptController + 16), v69, &v58, 47LL, v68);
  if ( (v45 & 0x200) != 0 )
  {
    _enable();
  }
  if ( MiscFlags >= 0 )
  {
LABEL_108:
    *((_QWORD *)&v63 + 1) = v77[1];
    *(_QWORD *)&v63 = v77;
    v54[0] = 0;
    LOWORD(v64) = 0;
    do
    {
      MiscFlags = KeEnumerateNextProcessor(v54, (unsigned __int16 **)&v63);
      if ( MiscFlags )
      {
        break;
      }
      LODWORD(v58) = 4;
      v70[0] = -1;
      v70[1] = 1;
      DWORD2(v58) = *(_DWORD *)(HalpInterruptTargets + 24LL * v54[0] + 8);
      v71[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v71[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v52 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      MiscFlags = v52(*(_QWORD *)(HalpInterruptController + 16), v71, &v58, 47LL, v70);
      if ( (v45 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( MiscFlags >= 0 );
  }
  return MiscFlags;
}
