/*
 * XREFs of KiAbThreadUnboostCpuPriority
 * Callers:
 *     KiAbThreadRemoveBoostsSlow
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeBugCheckEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAndAffinityEx
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiFlushSoftwareInterruptBatch
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiSwapContext
 *     memset
 */

char __fastcall KiAbThreadUnboostCpuPriority(ULONG_PTR BugCheckParameter1, unsigned int a2)
{
  unsigned __int8 CurrentIrql; // r14
  unsigned __int64 v5; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  char v8; // di
  char v9; // al
  char v10; // al
  unsigned int v11; // edx
  char v12; // dl
  char v13; // cl
  int v14; // edi
  struct _KPRCB *CurrentPrcb; // rsi
  char v16; // di
  _QWORD *v17; // rbx
  int Processor; // eax
  struct _KTHREAD *CurrentThread; // rbp
  int v20; // ecx
  struct _KPRCB *v21; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  struct _KPRCB *v28; // rcx
  signed __int32 *v29; // r8
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  unsigned int v32; // r8d
  bool v33; // zf
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // rcx
  _DWORD *v36; // rdx
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r9
  _DWORD *v39; // r8
  int v40; // eax
  __int64 (__fastcall *v41)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v42; // r12
  unsigned int *v43; // rbx
  unsigned __int64 Mask; // rdi
  int v45; // ebp
  unsigned __int8 v46; // si
  __int64 (__fastcall *v47)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v48)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  __int64 (__fastcall *v49)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v51[2]; // [rsp+40h] [rbp-338h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-330h] BYREF
  int v53; // [rsp+4Ch] [rbp-32Ch]
  _QWORD *v54; // [rsp+50h] [rbp-328h] BYREF
  int v55; // [rsp+58h] [rbp-320h]
  __int128 v56; // [rsp+60h] [rbp-318h] BYREF
  int v57; // [rsp+70h] [rbp-308h]
  int v58; // [rsp+78h] [rbp-300h] BYREF
  int v59; // [rsp+7Ch] [rbp-2FCh] BYREF
  _QWORD *v60; // [rsp+80h] [rbp-2F8h] BYREF
  __int128 v61; // [rsp+88h] [rbp-2F0h] BYREF
  __int64 v62; // [rsp+98h] [rbp-2E0h]
  _SINGLE_LIST_ENTRY v63; // [rsp+A0h] [rbp-2D8h] BYREF
  _DWORD v64[2]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v65[2]; // [rsp+B0h] [rbp-2C8h] BYREF
  int v66; // [rsp+B8h] [rbp-2C0h] BYREF
  int v67; // [rsp+BCh] [rbp-2BCh]
  _DWORD v68[2]; // [rsp+C0h] [rbp-2B8h] BYREF
  _DWORD v69[2]; // [rsp+C8h] [rbp-2B0h] BYREF
  _DWORD v70[2]; // [rsp+D0h] [rbp-2A8h] BYREF
  unsigned __int64 v71; // [rsp+D8h] [rbp-2A0h] BYREF
  int v72; // [rsp+E0h] [rbp-298h] BYREF
  __int128 v73; // [rsp+E4h] [rbp-294h]
  _GROUP_AFFINITY v74; // [rsp+F8h] [rbp-280h] BYREF
  _QWORD v75[34]; // [rsp+110h] [rbp-268h] BYREF
  _QWORD v76[34]; // [rsp+220h] [rbp-158h] BYREF
  int v77; // [rsp+370h] [rbp-8h]

  v55 = 0;
  v54 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v5 = (unsigned int)(unsigned __int8)v54 + 1;
  if ( (_DWORD)KiIrqlFlags
    && ((unsigned __int8)KiIrqlFlags & (unsigned __int8)((_BYTE)v54 + 1)) != 0
    && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v7) = 4;
    }
    else
    {
      v7 = (-1LL << ((unsigned __int8)v54 + 1 + CurrentIrql)) & 4;
    }
    SchedulerAssist[5] |= v7;
  }
  while ( 1 )
  {
    v33 = !_BitScanForward((unsigned int *)&v14, a2);
    v55 = v14;
    if ( v33 )
    {
      break;
    }
    v8 = v5 + v14;
    v58 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v58);
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v9 = *(_BYTE *)(v8 + BugCheckParameter1 + 824);
    if ( !v9 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v8, 2uLL, 0LL);
    }
    v10 = v9 - v5;
    *(_BYTE *)(v8 + BugCheckParameter1 + 824) = v10;
    if ( !v10 )
    {
      v11 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v8);
      *(_DWORD *)(BugCheckParameter1 + 856) = v11;
      if ( v11 < (_DWORD)v5 << v8 )
      {
        v12 = *(_BYTE *)(BugCheckParameter1 + 195);
        if ( v12 <= 31 )
        {
          v13 = *(_BYTE *)(BugCheckParameter1 + 563)
              + (*(_BYTE *)(BugCheckParameter1 + 564) & 0xF)
              + (*(_BYTE *)(BugCheckParameter1 + 564) >> 4);
          if ( v13 < v12 )
          {
            KiSetPriorityThread(BugCheckParameter1, (unsigned __int64)&v54, v13);
          }
        }
      }
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    a2 &= a2 - 1;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v16 = 0;
  v17 = v54;
  if ( v54 )
  {
    v54 = (_QWORD *)*v54;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v17 - 27), (__int64)&v54);
      v17 = v54;
      v16 += v5;
      if ( v54 )
      {
        v54 = (_QWORD *)*v54;
      }
      if ( (v16 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v17 );
  }
  LOBYTE(Processor) = KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  if ( CurrentIrql < 2u )
  {
    CurrentThread = CurrentPrcb->CurrentThread;
    if ( CurrentPrcb->NextThread )
    {
      v20 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
      v60 = 0LL;
      if ( v20 != 63 )
      {
        v21 = KeGetCurrentPrcb();
        v63.Next = 0LL;
        KiAbProcessThreadLocks(
          (__int64)CurrentThread,
          v5,
          v5,
          v5,
          (unsigned __int64)&v60,
          &v63,
          &v21->AbSelfIoBoostsList);
        KiAbPropagateBoosts(&v63, &v21->AbSelfIoBoostsList.Next, (unsigned __int64)&v60);
        KiReadyDeferredReadyList(v21, &v60);
      }
      v59 = 0;
      v71 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v59);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      _disable();
      CurrentPrcb->NestingLevel = v5;
      v23 = __rdtsc();
      v24 = v23 - CurrentPrcb->StartCycles;
      CurrentThread->CycleTime += v24;
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v26 = v24 * CurrentPrcb->CpuCycleScalingFactor;
      CurrentPrcb->StartCycles = v23;
      v27 = (v26 >> 16) + CurrentRunTime;
      if ( v27 > 0xFFFFFFFF )
      {
        LODWORD(v27) = -1;
      }
      v33 = (CurrentThread->Header.Size & 0xBE) == 0;
      CurrentThread->CurrentRunTime = v27;
      v5 = 1LL;
      if ( !v33 )
      {
        KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v24, 1);
      }
      v28 = KeGetCurrentPrcb();
      v29 = (signed __int32 *)v28->SchedulerAssist;
      if ( v29 )
      {
        _m_prefetchw(v29);
        v30 = *v29;
        do
        {
          v31 = v30;
          v30 = _InterlockedCompareExchange(v29, v30 & 0xFFDFFFFF, v30);
        }
        while ( v31 != v30 );
        if ( (v30 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v28);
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
      CurrentThread->WaitIrql = CurrentIrql;
      CurrentThread->WaitReason = 32;
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v71, CurrentThread);
      LOBYTE(v32) = CurrentIrql;
      v33 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v32) == 0;
    }
    else
    {
      v33 = (CurrentThread->MiscFlags & 0x40) == 0;
    }
    if ( !v33 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v34 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0 && (unsigned __int8)(v34 - 2) <= 0xDu )
        {
          v35 = KeGetCurrentPrcb();
          v36 = v35->SchedulerAssist;
          v33 = (v36[5] & 0xFFFF0003) == 0;
          v36[5] &= 0xFFFF0003;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v35);
          }
        }
      }
      __writecr8(v5);
      CurrentThread->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v37 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0 && (unsigned __int8)(v37 - 2) <= 0xDu )
      {
        v38 = KeGetCurrentPrcb();
        v39 = v38->SchedulerAssist;
        v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + CurrentIrql));
        v33 = (v40 & v39[5]) == 0;
        v39[5] &= v40;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v38);
        }
      }
    }
    LOBYTE(Processor) = CurrentIrql;
    __writecr8(CurrentIrql);
    return Processor;
  }
  if ( !CurrentPrcb->NextThread )
  {
    return Processor;
  }
  LOBYTE(Processor) = CurrentPrcb->DpcRoutineActive;
  if ( (_BYTE)Processor )
  {
    return Processor;
  }
  if ( CurrentPrcb->NestingLevel )
  {
    CurrentPrcb->InterruptRequest = v5;
    return Processor;
  }
  memset(&v75[1], 0, 0x100uLL);
  v73 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v72 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v53 = 1;
    v51[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v51[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v41 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    LOBYTE(Processor) = v41(*(_QWORD *)(HalpInterruptController + 16), v51, &v72, 47LL, &ProcNumber);
    if ( (v77 & 0x200) != 0 )
    {
      _enable();
    }
    return Processor;
  }
  LODWORD(v75[0]) = 2097153;
  memset((char *)v75 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v75, KeGetPcr()->Prcb.Number);
  v51[0] = 0;
  v62 = 0LL;
  v74 = 0LL;
  v61 = 0LL;
  memset(&v76[1], 0, 0x100uLL);
  v57 = 0;
  v56 = 0LL;
  if ( qword_140C62608 )
  {
    LOBYTE(Processor) = qword_140C62608(v75, 47LL);
    return Processor;
  }
  LODWORD(v76[0]) = 2097153;
  memset((char *)v76 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v75, v76, 0x20u);
  v42 = v77;
  if ( HalpInterruptClusterModeEnabled )
  {
    v43 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v43 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v75, (_GROUP_AFFINITY *)(v43 + 2), &v74) )
      {
        Mask = v74.Mask;
        v45 = 0;
        LODWORD(v56) = 6;
        v46 = 0;
        *((_QWORD *)&v56 + 1) = *v43;
        ProcNumber.Group = v74.Group;
        for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v46 )
        {
          if ( (Mask & 1) != 0 )
          {
            v51[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v45 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v51[0] + 12);
            HIDWORD(v56) = v45;
          }
          ++v46;
          Mask >>= 1;
        }
        v64[0] = -1;
        v65[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v65[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v64[1] = 1;
        v47 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        Processor = v47(*(_QWORD *)(HalpInterruptController + 16), v65, &v56, 47LL, v64);
        if ( (v42 & 0x200) != 0 )
        {
          _enable();
        }
        if ( Processor < 0 )
        {
          return Processor;
        }
      }
      v43 += 6;
    }
    goto LABEL_83;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_83;
  }
  *((_QWORD *)&v61 + 1) = v75[1];
  *(_QWORD *)&v61 = v75;
  LODWORD(v56) = 5;
  DWORD2(v56) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v51, (unsigned __int16 **)&v61) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v51[0]) == 5 )
    {
      DWORD2(v56) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v51[0] + 8);
    }
  }
  if ( !DWORD2(v56) )
  {
    goto LABEL_83;
  }
  v66 = -1;
  v67 = 1;
  v68[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v68[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v48 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController + 120);
  _disable();
  Processor = v48(*(_QWORD *)(HalpInterruptController + 16), v68, &v56, (unsigned int)(v67 + 46), &v66);
  if ( (v42 & 0x200) != 0 )
  {
    _enable();
  }
  if ( Processor >= 0 )
  {
LABEL_83:
    *((_QWORD *)&v61 + 1) = v76[1];
    *(_QWORD *)&v61 = v76;
    v51[0] = 0;
    LOWORD(v62) = 0;
    do
    {
      Processor = KeEnumerateNextProcessor(v51, (unsigned __int16 **)&v61);
      if ( Processor )
      {
        break;
      }
      LODWORD(v56) = 4;
      v69[0] = -1;
      v69[1] = 1;
      DWORD2(v56) = *(_DWORD *)(HalpInterruptTargets + 24LL * v51[0] + 8);
      v70[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v70[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v49 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      Processor = v49(*(_QWORD *)(HalpInterruptController + 16), v70, &v56, 47LL, v69);
      if ( (v42 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( Processor >= 0 );
  }
  return Processor;
}
