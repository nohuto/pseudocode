/*
 * XREFs of KiProcessDeferredReadyList
 * Callers:
 *     KeRevertToUserGroupAffinityThread
 *     KeSetActualBasePriorityThread
 *     KeSetAffinityProcess
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityBoost
 *     KeSetPriorityThread
 *     KeSetSystemGroupAffinityThread
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiAbApplyWakeupBoost
 *     KiAbForceProcessLockEntry
 *     KiClearSystemPriority
 *     KiExitThreadWait
 *     KiParkCurrentProcessor
 *     KiSetSystemPriorityThread
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 *     NtWaitForWorkViaWorkerFactory
 *     PsImpersonateContainerOfThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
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
 *     KiSwapContext
 *     memset
 */

void __fastcall KiProcessDeferredReadyList(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v4; // r13
  char v7; // r14
  _KSOFTWARE_INTERRUPT_BATCH *v8; // rbp
  __int64 v9; // rax
  struct _KTHREAD *v10; // rbp
  int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v13; // rbx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  bool v19; // zf
  struct _KPRCB *v20; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v25; // rcx
  _DWORD *v26; // rdx
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // rcx
  _DWORD *v29; // rdx
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r10
  _DWORD *v32; // r9
  int v33; // eax
  void (__fastcall *v34)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *); // r10
  __int16 v35; // r13
  unsigned int *v36; // r14
  unsigned __int8 v37; // di
  int v38; // esi
  unsigned __int64 Mask; // rbx
  __int64 (__fastcall *v40)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v41; // eax
  __int64 (__fastcall *v42)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v43; // eax
  __int64 (__fastcall *v44)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v45; // eax
  _DWORD v46[2]; // [rsp+40h] [rbp-338h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-330h] BYREF
  int v48; // [rsp+4Ch] [rbp-32Ch]
  __int128 v49; // [rsp+50h] [rbp-328h] BYREF
  int v50; // [rsp+60h] [rbp-318h]
  int v51; // [rsp+68h] [rbp-310h] BYREF
  _QWORD *v52; // [rsp+70h] [rbp-308h] BYREF
  _DWORD v53[2]; // [rsp+78h] [rbp-300h] BYREF
  _DWORD v54[2]; // [rsp+80h] [rbp-2F8h] BYREF
  _DWORD v55[2]; // [rsp+88h] [rbp-2F0h] BYREF
  _DWORD v56[2]; // [rsp+90h] [rbp-2E8h] BYREF
  _DWORD v57[2]; // [rsp+98h] [rbp-2E0h] BYREF
  _DWORD v58[2]; // [rsp+A0h] [rbp-2D8h] BYREF
  __int128 v59; // [rsp+A8h] [rbp-2D0h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-2C0h]
  __int64 v61; // [rsp+C0h] [rbp-2B8h] BYREF
  unsigned __int64 v62; // [rsp+C8h] [rbp-2B0h] BYREF
  int v63; // [rsp+D0h] [rbp-2A8h] BYREF
  __int128 v64; // [rsp+D4h] [rbp-2A4h]
  _GROUP_AFFINITY v65; // [rsp+E8h] [rbp-290h] BYREF
  _QWORD v66[34]; // [rsp+100h] [rbp-278h] BYREF
  _QWORD v67[34]; // [rsp+210h] [rbp-168h] BYREF
  int v68; // [rsp+370h] [rbp-8h]

  v3 = (_QWORD *)*a2;
  v4 = a3;
  v7 = 0;
  if ( *a2 )
  {
    *a2 = *v3;
    do
    {
      KiDeferredReadySingleThread((struct _KPRCB *)a1, (__int64)(v3 - 27), (__int64)a2);
      v3 = (_QWORD *)*a2;
      ++v7;
      if ( *a2 )
      {
        *a2 = *v3;
      }
      v8 = (_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760);
      if ( (v7 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760));
      }
    }
    while ( v3 );
  }
  else
  {
    v8 = (_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760);
  }
  KiFlushSoftwareInterruptBatch(v8);
  v9 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int8)v4 < 2u )
  {
    v10 = *(struct _KTHREAD **)(a1 + 8);
    if ( v9 )
    {
      v11 = v10->AbEntrySummary | v10->AbOrphanedEntrySummary;
      v52 = 0LL;
      if ( v11 != 63 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v61 = 0LL;
        KiAbProcessThreadLocks(
          (__int64)v10,
          1,
          1,
          1,
          (unsigned __int64)&v52,
          &v61,
          &CurrentPrcb->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v61, &CurrentPrcb->AbSelfIoBoostsList.Next, (unsigned __int64)&v52);
        KiReadyDeferredReadyList(CurrentPrcb, &v52);
      }
      v51 = 0;
      v62 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v51);
        }
        while ( *(_QWORD *)(a1 + 48) );
      }
      v13 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      _disable();
      *(_BYTE *)(a1 + 32) = 1;
      v14 = __rdtsc();
      v15 = v14 - *(_QWORD *)(a1 + 33152);
      v10->CycleTime += v15;
      CurrentRunTime = v10->CurrentRunTime;
      v17 = v15 * *(unsigned int *)(a1 + 33208);
      *(_QWORD *)(a1 + 33152) = v14;
      v18 = (v17 >> 16) + CurrentRunTime;
      if ( v18 > 0xFFFFFFFF )
      {
        LODWORD(v18) = -1;
      }
      v19 = (v10->Header.Size & 0xBE) == 0;
      v10->CurrentRunTime = v18;
      if ( !v19 )
      {
        KiEndThreadAccountingPeriodEx((struct _KPRCB *)a1, (__int64)v10, v15, 1);
      }
      v20 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v20->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v22 = *SchedulerAssist;
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange(SchedulerAssist, v22 & 0xFFDFFFFF, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v20);
        }
      }
      _enable();
      *(_QWORD *)(a1 + 8) = v13;
      if ( *(_BYTE *)(v13 + 388) == 1 )
      {
        *(_DWORD *)(v13 + 132) = *(_DWORD *)(v13 + 132) - *(_DWORD *)(v13 + 436) + SharedUserData.TickCount.LowPart;
      }
      *(_BYTE *)(v13 + 388) = 2;
      v10->WaitReason = 32;
      v10->WaitIrql = v4;
      KiQueueReadyThread((struct _KPRCB *)a1, (__int64 *)&v62, v10);
      if ( !(unsigned __int8)KiSwapContext((__int64)v10, v13, (unsigned __int8)v4) )
      {
        goto LABEL_42;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
        {
          v25 = KeGetCurrentPrcb();
          v26 = v25->SchedulerAssist;
          v19 = (v26[5] & 0xFFFF0003) == 0;
          v26[5] &= 0xFFFF0003;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
          }
        }
      }
    }
    else
    {
      if ( (v10->MiscFlags & 0x40) == 0 )
      {
        goto LABEL_42;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v27 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v27 - 2) <= 0xDu )
        {
          v28 = KeGetCurrentPrcb();
          v29 = v28->SchedulerAssist;
          v19 = (v29[5] & 0xFFFF0003) == 0;
          v29[5] &= 0xFFFF0003;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v28);
          }
        }
      }
    }
    __writecr8(1uLL);
    v10->MiscFlags &= ~0x40u;
    KiDeliverApc(0, 0LL, 0LL);
LABEL_42:
    if ( (_DWORD)KiIrqlFlags )
    {
      v30 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v30 - 2) <= 0xDu )
      {
        v31 = KeGetCurrentPrcb();
        v32 = v31->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v19 = (v33 & v32[5]) == 0;
        v32[5] &= v33;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
        }
      }
    }
    __writecr8(v4);
    return;
  }
  if ( !v9 || *(_BYTE *)(a1 + 13242) )
  {
    return;
  }
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 6) = 1;
    return;
  }
  memset(&v66[1], 0, 0x100uLL);
  v64 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v63 = 3;
    v34 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v46[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v46[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v48 = 1;
    _disable();
    v34(*(_QWORD *)(HalpInterruptController + 16), v46, &v63, (unsigned int)(v48 + 46), &ProcNumber);
    if ( (v68 & 0x200) != 0 )
    {
      _enable();
    }
    return;
  }
  LODWORD(v66[0]) = 2097153;
  memset((char *)v66 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v66, KeGetPcr()->Prcb.Number);
  v60 = 0LL;
  v46[0] = 0;
  v65 = 0LL;
  v59 = 0LL;
  memset(&v67[1], 0, 0x100uLL);
  v50 = 0;
  v49 = 0LL;
  if ( qword_140C62608 )
  {
    qword_140C62608(v66, 47LL);
    return;
  }
  LODWORD(v67[0]) = 2097153;
  memset((char *)v67 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v66, v67, 0x20u);
  v35 = v68;
  if ( !HalpInterruptClusterModeEnabled )
  {
    if ( !HalpInterruptPhysicalModeOnly )
    {
      *((_QWORD *)&v59 + 1) = v66[1];
      LODWORD(v49) = 5;
      *(_QWORD *)&v59 = v66;
      DWORD2(v49) = 0;
      while ( !(unsigned int)KeEnumerateNextProcessor(v46, (unsigned __int16 **)&v59) )
      {
        if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v46[0]) == 5 )
        {
          DWORD2(v49) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v46[0] + 8);
        }
      }
      if ( DWORD2(v49) )
      {
        v55[0] = -1;
        v55[1] = 1;
        v56[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v56[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v42 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        v43 = v42(*(_QWORD *)(HalpInterruptController + 16), v56, &v49, 47LL, v55);
        if ( (v35 & 0x200) != 0 )
        {
          _enable();
        }
        if ( v43 < 0 )
        {
          return;
        }
      }
    }
LABEL_79:
    *((_QWORD *)&v59 + 1) = v67[1];
    v46[0] = 0;
    *(_QWORD *)&v59 = v67;
    LOWORD(v60) = 0;
    if ( !(unsigned int)KeEnumerateNextProcessor(v46, (unsigned __int16 **)&v59) )
    {
      do
      {
        LODWORD(v49) = 4;
        v57[0] = -1;
        v57[1] = 1;
        DWORD2(v49) = *(_DWORD *)(HalpInterruptTargets + 24LL * v46[0] + 8);
        v58[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v58[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v44 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        v45 = v44(*(_QWORD *)(HalpInterruptController + 16), v58, &v49, 47LL, v57);
        if ( (v35 & 0x200) != 0 )
        {
          _enable();
        }
      }
      while ( v45 >= 0 && !(unsigned int)KeEnumerateNextProcessor(v46, (unsigned __int16 **)&v59) );
    }
    return;
  }
  v36 = (unsigned int *)HalpInterruptClusterData;
  ProcNumber = 0;
  if ( HalpInterruptClusterData >= (unsigned __int64)HalpInterruptClusterDataEnd )
  {
    goto LABEL_79;
  }
  while ( 1 )
  {
    if ( (unsigned int)KeAndGroupAffinityEx(v66, (_GROUP_AFFINITY *)(v36 + 2), &v65) )
    {
      v37 = 0;
      LODWORD(v49) = 6;
      v38 = 0;
      Mask = v65.Mask;
      *((_QWORD *)&v49 + 1) = *v36;
      ProcNumber.Group = v65.Group;
      for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v37 )
      {
        if ( (Mask & 1) != 0 )
        {
          v46[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
          v38 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v46[0] + 12);
          HIDWORD(v49) = v38;
        }
        ++v37;
        Mask >>= 1;
      }
      v53[0] = -1;
      v53[1] = 1;
      v54[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v54[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v40 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      v41 = v40(*(_QWORD *)(HalpInterruptController + 16), v54, &v49, 47LL, v53);
      if ( (v35 & 0x200) != 0 )
      {
        _enable();
      }
      if ( v41 < 0 )
      {
        break;
      }
    }
    v36 += 6;
    if ( (unsigned __int64)v36 >= HalpInterruptClusterDataEnd )
    {
      goto LABEL_79;
    }
  }
}
