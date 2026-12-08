/*
 * XREFs of KeSetUserGroupAffinityThread
 * Callers:
 *     MiMoveBackgroundZeroThreads
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeIsEmptyAffinityEx
 *     KeIsSubsetAffinityEx
 *     KeVerifyGroupAffinity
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
 *     KiSetAffinityThread
 *     KiSwapContext
 *     memset
 */

__int64 __fastcall KeSetUserGroupAffinityThread(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // rdx
  unsigned __int8 v11; // al
  struct _KPRCB *v12; // r9
  _DWORD *v13; // r8
  int v14; // eax
  struct _KPRCB *CurrentPrcb; // rsi
  _QWORD *v16; // rbx
  char v17; // di
  struct _KTHREAD *CurrentThread; // rbp
  int v19; // ecx
  struct _KPRCB *v20; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r10
  __int64 CurrentRunTime; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  struct _KPRCB *v27; // rcx
  signed __int32 *v28; // r8
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  unsigned int v31; // r8d
  bool v32; // zf
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // rcx
  _DWORD *v35; // rdx
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r9
  _DWORD *v38; // r8
  int v39; // eax
  void (__fastcall *v40)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v41; // r15
  unsigned int *v42; // rbx
  unsigned __int64 Mask; // rdi
  int v44; // ebp
  unsigned __int8 v45; // si
  __int64 (__fastcall *v46)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v47; // eax
  __int64 (__fastcall *v48)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  int v49; // eax
  __int64 (__fastcall *v50)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v51; // eax
  _DWORD v52[2]; // [rsp+40h] [rbp-438h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-430h] BYREF
  int v54; // [rsp+4Ch] [rbp-42Ch]
  _QWORD *v55; // [rsp+50h] [rbp-428h] BYREF
  __int128 v56; // [rsp+58h] [rbp-420h] BYREF
  int v57; // [rsp+68h] [rbp-410h]
  int v58; // [rsp+70h] [rbp-408h] BYREF
  _QWORD *v59; // [rsp+78h] [rbp-400h] BYREF
  __int128 v60; // [rsp+80h] [rbp-3F8h] BYREF
  __int64 v61; // [rsp+90h] [rbp-3E8h]
  __int64 v62; // [rsp+98h] [rbp-3E0h] BYREF
  _DWORD v63[2]; // [rsp+A0h] [rbp-3D8h] BYREF
  _DWORD v64[2]; // [rsp+A8h] [rbp-3D0h] BYREF
  int v65; // [rsp+B0h] [rbp-3C8h] BYREF
  int v66; // [rsp+B4h] [rbp-3C4h]
  _DWORD v67[2]; // [rsp+B8h] [rbp-3C0h] BYREF
  _DWORD v68[2]; // [rsp+C0h] [rbp-3B8h] BYREF
  _DWORD v69[2]; // [rsp+C8h] [rbp-3B0h] BYREF
  unsigned __int64 v70; // [rsp+D0h] [rbp-3A8h] BYREF
  int v71; // [rsp+D8h] [rbp-3A0h] BYREF
  __int128 v72; // [rsp+DCh] [rbp-39Ch]
  _GROUP_AFFINITY v73; // [rsp+F0h] [rbp-388h] BYREF
  _DWORD v74[68]; // [rsp+100h] [rbp-378h] BYREF
  _QWORD v75[34]; // [rsp+210h] [rbp-268h] BYREF
  _QWORD v76[34]; // [rsp+320h] [rbp-158h] BYREF
  int v77; // [rsp+470h] [rbp-8h]

  memset(&v74[2], 0, 0x100uLL);
  if ( !KeVerifyGroupAffinity(a2, 1) )
  {
    return 3221225485LL;
  }
  v74[0] = 2097153;
  memset(&v74[1], 0, 0x104uLL);
  v5 = *(unsigned __int16 *)(a2 + 8);
  v6 = *(_QWORD *)a2;
  if ( !(_WORD)v5 )
  {
    goto LABEL_6;
  }
  if ( HIWORD(v74[0]) > (unsigned __int16)v5 )
  {
    LOWORD(v74[0]) = v5 + 1;
LABEL_6:
    *(_QWORD *)&v74[2 * v5 + 2] |= v6;
  }
  v7 = *(_QWORD *)(a1 + 544);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v10) = 4;
    }
    else
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v10;
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v7 + 64));
  if ( (unsigned int)KeIsSubsetAffinityEx((unsigned __int16 *)v74, (unsigned __int16 *)(v7 + 80)) )
  {
    if ( (unsigned int)KeIsEmptyAffinityEx(v74) )
    {
      KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)v74, HIWORD(v74[0]), (unsigned __int16 *)(v7 + 80));
    }
    v55 = 0LL;
    KiSetAffinityThread(a1, &v55, (unsigned __int16 *)v74);
    CurrentPrcb = KeGetCurrentPrcb();
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v7 + 64));
    v16 = v55;
    v17 = 0;
    if ( v55 )
    {
      v55 = (_QWORD *)*v55;
      do
      {
        KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v16 - 27), (__int64)&v55);
        v16 = v55;
        ++v17;
        if ( v55 )
        {
          v55 = (_QWORD *)*v55;
        }
        if ( (v17 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
        }
      }
      while ( v16 );
    }
    KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentPrcb->NextThread && !CurrentPrcb->DpcRoutineActive )
      {
        if ( CurrentPrcb->NestingLevel )
        {
          CurrentPrcb->InterruptRequest = 1;
        }
        else
        {
          memset(&v75[1], 0, 0x100uLL);
          v72 = 0LL;
          if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) == 0 || HalpInterruptNoShorthand )
          {
            LODWORD(v75[0]) = 2097153;
            memset((char *)v75 + 4, 0, 0x104uLL);
            KeAddProcessorAffinityEx((unsigned __int16 *)v75, KeGetPcr()->Prcb.Number);
            v52[0] = 0;
            v61 = 0LL;
            v73 = 0LL;
            v60 = 0LL;
            memset(&v76[1], 0, 0x100uLL);
            v57 = 0;
            v56 = 0LL;
            if ( qword_140C62608 )
            {
              qword_140C62608(v75, 47LL);
            }
            else
            {
              LODWORD(v76[0]) = 2097153;
              memset((char *)v76 + 4, 0, 0x104uLL);
              KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v75, v76, 0x20u);
              v41 = v77;
              if ( HalpInterruptClusterModeEnabled )
              {
                v42 = (unsigned int *)HalpInterruptClusterData;
                ProcNumber = 0;
                while ( (unsigned __int64)v42 < HalpInterruptClusterDataEnd )
                {
                  if ( (unsigned int)KeAndGroupAffinityEx(v75, (_GROUP_AFFINITY *)(v42 + 2), &v73) )
                  {
                    Mask = v73.Mask;
                    v44 = 0;
                    LODWORD(v56) = 6;
                    v45 = 0;
                    *((_QWORD *)&v56 + 1) = *v42;
                    ProcNumber.Group = v73.Group;
                    for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v45 )
                    {
                      if ( (Mask & 1) != 0 )
                      {
                        v52[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
                        v44 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v52[0] + 12);
                        HIDWORD(v56) = v44;
                      }
                      ++v45;
                      Mask >>= 1;
                    }
                    v63[0] = -1;
                    v64[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                    v64[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                    v63[1] = 1;
                    v46 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
                    _disable();
                    v47 = v46(*(_QWORD *)(HalpInterruptController + 16), v64, &v56, 47LL, v63);
                    if ( (v41 & 0x200) != 0 )
                    {
                      _enable();
                    }
                    if ( v47 < 0 )
                    {
                      return 0LL;
                    }
                  }
                  v42 += 6;
                }
              }
              else if ( !HalpInterruptPhysicalModeOnly )
              {
                *((_QWORD *)&v60 + 1) = v75[1];
                *(_QWORD *)&v60 = v75;
                LODWORD(v56) = 5;
                DWORD2(v56) = 0;
                while ( !(unsigned int)KeEnumerateNextProcessor(v52, (unsigned __int16 **)&v60) )
                {
                  if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v52[0]) == 5 )
                  {
                    DWORD2(v56) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v52[0] + 8);
                  }
                }
                if ( DWORD2(v56) )
                {
                  v65 = -1;
                  v66 = 1;
                  v67[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                  v67[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                  v48 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController
                                                                                              + 120);
                  _disable();
                  v49 = v48(*(_QWORD *)(HalpInterruptController + 16), v67, &v56, (unsigned int)(v66 + 46), &v65);
                  if ( (v41 & 0x200) != 0 )
                  {
                    _enable();
                  }
                  if ( v49 < 0 )
                  {
                    return 0LL;
                  }
                }
              }
              *((_QWORD *)&v60 + 1) = v76[1];
              *(_QWORD *)&v60 = v76;
              v52[0] = 0;
              LOWORD(v61) = 0;
              do
              {
                if ( (unsigned int)KeEnumerateNextProcessor(v52, (unsigned __int16 **)&v60) )
                {
                  break;
                }
                LODWORD(v56) = 4;
                v68[0] = -1;
                v68[1] = 1;
                DWORD2(v56) = *(_DWORD *)(HalpInterruptTargets + 24LL * v52[0] + 8);
                v69[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                v69[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                v50 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                + 120);
                _disable();
                v51 = v50(*(_QWORD *)(HalpInterruptController + 16), v69, &v56, 47LL, v68);
                if ( (v41 & 0x200) != 0 )
                {
                  _enable();
                }
              }
              while ( v51 >= 0 );
            }
          }
          else
          {
            v71 = 3;
            ProcNumber = (_PROCESSOR_NUMBER)-1;
            v54 = 1;
            v52[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
            v52[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
            v40 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController
                                                                                               + 120);
            _disable();
            v40(*(_QWORD *)(HalpInterruptController + 16), v52, &v71, 47LL, &ProcNumber);
            if ( (v77 & 0x200) != 0 )
            {
              _enable();
            }
          }
        }
      }
    }
    else
    {
      CurrentThread = CurrentPrcb->CurrentThread;
      if ( CurrentPrcb->NextThread )
      {
        v19 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
        v59 = 0LL;
        if ( v19 != 63 )
        {
          v20 = KeGetCurrentPrcb();
          v62 = 0LL;
          KiAbProcessThreadLocks(
            (__int64)CurrentThread,
            1,
            1,
            1,
            (unsigned __int64)&v59,
            &v62,
            &v20->AbSelfIoBoostsList.Next);
          KiAbPropagateBoosts(&v62, &v20->AbSelfIoBoostsList.Next, (unsigned __int64)&v59);
          KiReadyDeferredReadyList(v20, &v59);
        }
        v58 = 0;
        v70 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v58);
          }
          while ( CurrentPrcb->PrcbLock );
        }
        NextThread = (__int64)CurrentPrcb->NextThread;
        CurrentPrcb->NextThread = 0LL;
        _disable();
        CurrentPrcb->NestingLevel = 1;
        v22 = __rdtsc();
        v23 = v22 - CurrentPrcb->StartCycles;
        CurrentThread->CycleTime += v23;
        CurrentRunTime = CurrentThread->CurrentRunTime;
        v25 = v23 * CurrentPrcb->CpuCycleScalingFactor;
        CurrentPrcb->StartCycles = v22;
        v26 = (v25 >> 16) + CurrentRunTime;
        if ( v26 > 0xFFFFFFFF )
        {
          LODWORD(v26) = -1;
        }
        v32 = (CurrentThread->Header.Size & 0xBE) == 0;
        CurrentThread->CurrentRunTime = v26;
        if ( !v32 )
        {
          KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v23, 1);
        }
        v27 = KeGetCurrentPrcb();
        v28 = (signed __int32 *)v27->SchedulerAssist;
        if ( v28 )
        {
          _m_prefetchw(v28);
          v29 = *v28;
          do
          {
            v30 = v29;
            v29 = _InterlockedCompareExchange(v28, v29 & 0xFFDFFFFF, v29);
          }
          while ( v30 != v29 );
          if ( (v29 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v27);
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
        CurrentThread->WaitReason = 32;
        CurrentThread->WaitIrql = CurrentIrql;
        KiQueueReadyThread(CurrentPrcb, (__int64 *)&v70, CurrentThread);
        LOBYTE(v31) = CurrentIrql;
        v32 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v31) == 0;
      }
      else
      {
        v32 = (CurrentThread->MiscFlags & 0x40) == 0;
      }
      if ( !v32 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v33 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v33 - 2) <= 0xDu )
          {
            v34 = KeGetCurrentPrcb();
            v35 = v34->SchedulerAssist;
            v32 = (v35[5] & 0xFFFF0003) == 0;
            v35[5] &= 0xFFFF0003;
            if ( v32 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v34);
            }
          }
        }
        __writecr8(1uLL);
        CurrentThread->MiscFlags &= ~0x40u;
        KiDeliverApc(0, 0LL, 0LL);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v36 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v36 - 2) <= 0xDu )
        {
          v37 = KeGetCurrentPrcb();
          v38 = v37->SchedulerAssist;
          v39 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v32 = (v39 & v38[5]) == 0;
          v38[5] &= v39;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v37);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v7 + 64));
  if ( (_DWORD)KiIrqlFlags )
  {
    v11 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && CurrentIrql <= 0xFu && v11 >= 2u )
    {
      v12 = KeGetCurrentPrcb();
      v13 = v12->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v32 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v12);
      }
    }
  }
  __writecr8(CurrentIrql);
  return 3221225473LL;
}
