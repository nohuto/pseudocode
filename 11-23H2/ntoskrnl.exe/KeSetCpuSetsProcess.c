/*
 * XREFs of KeSetCpuSetsProcess
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     NtSetInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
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
 *     KiGetProcessCpuSetMaskPointer
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     KiUpdateThreadCpuSetAffinitiesProcess
 *     KiValidateCpuSetMasks
 *     KiWriteCpuSetMasks
 *     memset
 */

__int64 __fastcall KeSetCpuSetsProcess(__int64 a1, unsigned int a2, char *a3, __int64 a4)
{
  __int64 result; // rax
  int v8; // r10d
  unsigned __int64 *ProcessCpuSetMaskPointer; // r15
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  int v12; // edx
  struct _KPRCB *CurrentPrcb; // rsi
  char v14; // di
  _QWORD *v15; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  int v17; // ecx
  struct _KPRCB *v18; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  struct _KPRCB *v25; // rcx
  signed __int32 *v26; // r8
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  unsigned int v29; // r8d
  bool v30; // zf
  unsigned __int8 v31; // al
  struct _KPRCB *v32; // rcx
  _DWORD *v33; // rdx
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  _DWORD *v36; // r8
  int v37; // eax
  void (__fastcall *v38)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v39; // r12
  unsigned int *v40; // rbx
  unsigned __int64 Mask; // rdi
  int v42; // ebp
  unsigned __int8 v43; // si
  __int64 (__fastcall *v44)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v45; // eax
  __int64 (__fastcall *v46)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  int v47; // eax
  __int64 (__fastcall *v48)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v49; // eax
  _DWORD v50[2]; // [rsp+40h] [rbp-338h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-330h] BYREF
  int v52; // [rsp+4Ch] [rbp-32Ch]
  _QWORD *v53; // [rsp+50h] [rbp-328h] BYREF
  __int128 v54; // [rsp+58h] [rbp-320h] BYREF
  int v55; // [rsp+68h] [rbp-310h]
  int v56; // [rsp+70h] [rbp-308h] BYREF
  _QWORD *v57; // [rsp+78h] [rbp-300h] BYREF
  __int128 v58; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v59; // [rsp+90h] [rbp-2E8h]
  __int64 v60; // [rsp+98h] [rbp-2E0h] BYREF
  _DWORD v61[2]; // [rsp+A0h] [rbp-2D8h] BYREF
  _DWORD v62[2]; // [rsp+A8h] [rbp-2D0h] BYREF
  int v63; // [rsp+B0h] [rbp-2C8h] BYREF
  int v64; // [rsp+B4h] [rbp-2C4h]
  _DWORD v65[2]; // [rsp+B8h] [rbp-2C0h] BYREF
  _DWORD v66[2]; // [rsp+C0h] [rbp-2B8h] BYREF
  _DWORD v67[2]; // [rsp+C8h] [rbp-2B0h] BYREF
  unsigned __int64 v68; // [rsp+D0h] [rbp-2A8h] BYREF
  int v69; // [rsp+D8h] [rbp-2A0h] BYREF
  __int128 v70; // [rsp+DCh] [rbp-29Ch]
  _GROUP_AFFINITY v71; // [rsp+F0h] [rbp-288h] BYREF
  _QWORD v72[34]; // [rsp+100h] [rbp-278h] BYREF
  _QWORD v73[34]; // [rsp+210h] [rbp-168h] BYREF
  int v74; // [rsp+370h] [rbp-8h]

  ProcNumber = 0;
  v53 = 0LL;
  result = KiValidateCpuSetMasks(a3, a2);
  if ( (int)result >= 0 )
  {
    ProcessCpuSetMaskPointer = (unsigned __int64 *)KiGetProcessCpuSetMaskPointer(a1, v8, &ProcNumber);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        v12 = 4;
      }
      else
      {
        v12 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v12;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    KiWriteCpuSetMasks(ProcessCpuSetMaskPointer, *(_DWORD *)&ProcNumber, (__int64)a3, a2);
    KiUpdateThreadCpuSetAffinitiesProcess(a1, &v53);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    CurrentPrcb = KeGetCurrentPrcb();
    v14 = 0;
    v15 = v53;
    if ( v53 )
    {
      v53 = (_QWORD *)*v53;
      do
      {
        KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v15 - 27), (__int64)&v53);
        v15 = v53;
        ++v14;
        if ( v53 )
        {
          v53 = (_QWORD *)*v53;
        }
        if ( (v14 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
        }
      }
      while ( v15 );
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
          memset(&v72[1], 0, 0x100uLL);
          v70 = 0LL;
          if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) == 0 || HalpInterruptNoShorthand )
          {
            LODWORD(v72[0]) = 2097153;
            memset((char *)v72 + 4, 0, 0x104uLL);
            KeAddProcessorAffinityEx((unsigned __int16 *)v72, KeGetPcr()->Prcb.Number);
            v50[0] = 0;
            v59 = 0LL;
            v71 = 0LL;
            v58 = 0LL;
            memset(&v73[1], 0, 0x100uLL);
            v55 = 0;
            v54 = 0LL;
            if ( qword_140C62608 )
            {
              qword_140C62608(v72, 47LL);
            }
            else
            {
              LODWORD(v73[0]) = 2097153;
              memset((char *)v73 + 4, 0, 0x104uLL);
              KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v72, v73, 0x20u);
              v39 = v74;
              if ( HalpInterruptClusterModeEnabled )
              {
                v40 = (unsigned int *)HalpInterruptClusterData;
                ProcNumber = 0;
                while ( (unsigned __int64)v40 < HalpInterruptClusterDataEnd )
                {
                  if ( (unsigned int)KeAndGroupAffinityEx(v72, (_GROUP_AFFINITY *)(v40 + 2), &v71) )
                  {
                    Mask = v71.Mask;
                    v42 = 0;
                    LODWORD(v54) = 6;
                    v43 = 0;
                    *((_QWORD *)&v54 + 1) = *v40;
                    ProcNumber.Group = v71.Group;
                    for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v43 )
                    {
                      if ( (Mask & 1) != 0 )
                      {
                        v50[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
                        v42 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v50[0] + 12);
                        HIDWORD(v54) = v42;
                      }
                      ++v43;
                      Mask >>= 1;
                    }
                    v61[0] = -1;
                    v62[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                    v62[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                    v61[1] = 1;
                    v44 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
                    _disable();
                    v45 = v44(*(_QWORD *)(HalpInterruptController + 16), v62, &v54, 47LL, v61);
                    if ( (v39 & 0x200) != 0 )
                    {
                      _enable();
                    }
                    if ( v45 < 0 )
                    {
                      return 0LL;
                    }
                  }
                  v40 += 6;
                }
              }
              else if ( !HalpInterruptPhysicalModeOnly )
              {
                *((_QWORD *)&v58 + 1) = v72[1];
                *(_QWORD *)&v58 = v72;
                LODWORD(v54) = 5;
                DWORD2(v54) = 0;
                while ( !(unsigned int)KeEnumerateNextProcessor(v50, (unsigned __int16 **)&v58) )
                {
                  if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v50[0]) == 5 )
                  {
                    DWORD2(v54) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v50[0] + 8);
                  }
                }
                if ( DWORD2(v54) )
                {
                  v63 = -1;
                  v64 = 1;
                  v65[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                  v65[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                  v46 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController
                                                                                              + 120);
                  _disable();
                  v47 = v46(*(_QWORD *)(HalpInterruptController + 16), v65, &v54, (unsigned int)(v64 + 46), &v63);
                  if ( (v39 & 0x200) != 0 )
                  {
                    _enable();
                  }
                  if ( v47 < 0 )
                  {
                    return 0LL;
                  }
                }
              }
              *((_QWORD *)&v58 + 1) = v73[1];
              *(_QWORD *)&v58 = v73;
              v50[0] = 0;
              LOWORD(v59) = 0;
              do
              {
                if ( (unsigned int)KeEnumerateNextProcessor(v50, (unsigned __int16 **)&v58) )
                {
                  break;
                }
                LODWORD(v54) = 4;
                v66[0] = -1;
                v66[1] = 1;
                DWORD2(v54) = *(_DWORD *)(HalpInterruptTargets + 24LL * v50[0] + 8);
                v67[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                v67[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                v48 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                + 120);
                _disable();
                v49 = v48(*(_QWORD *)(HalpInterruptController + 16), v67, &v54, 47LL, v66);
                if ( (v39 & 0x200) != 0 )
                {
                  _enable();
                }
              }
              while ( v49 >= 0 );
            }
          }
          else
          {
            v69 = 3;
            ProcNumber = (_PROCESSOR_NUMBER)-1;
            v52 = 1;
            v50[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
            v50[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
            v38 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController
                                                                                               + 120);
            _disable();
            v38(*(_QWORD *)(HalpInterruptController + 16), v50, &v69, 47LL, &ProcNumber);
            if ( (v74 & 0x200) != 0 )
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
        v17 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
        v57 = 0LL;
        if ( v17 != 63 )
        {
          v18 = KeGetCurrentPrcb();
          v60 = 0LL;
          KiAbProcessThreadLocks(
            (__int64)CurrentThread,
            1,
            1,
            1,
            (unsigned __int64)&v57,
            &v60,
            &v18->AbSelfIoBoostsList.Next);
          KiAbPropagateBoosts(&v60, &v18->AbSelfIoBoostsList.Next, (unsigned __int64)&v57);
          KiReadyDeferredReadyList(v18, &v57);
        }
        v56 = 0;
        v68 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v56);
          }
          while ( CurrentPrcb->PrcbLock );
        }
        NextThread = (__int64)CurrentPrcb->NextThread;
        CurrentPrcb->NextThread = 0LL;
        _disable();
        CurrentPrcb->NestingLevel = 1;
        v20 = __rdtsc();
        v21 = v20 - CurrentPrcb->StartCycles;
        CurrentThread->CycleTime += v21;
        CurrentRunTime = CurrentThread->CurrentRunTime;
        v23 = v21 * CurrentPrcb->CpuCycleScalingFactor;
        CurrentPrcb->StartCycles = v20;
        v24 = (v23 >> 16) + CurrentRunTime;
        if ( v24 > 0xFFFFFFFF )
        {
          LODWORD(v24) = -1;
        }
        v30 = (CurrentThread->Header.Size & 0xBE) == 0;
        CurrentThread->CurrentRunTime = v24;
        if ( !v30 )
        {
          KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v21, 1);
        }
        v25 = KeGetCurrentPrcb();
        v26 = (signed __int32 *)v25->SchedulerAssist;
        if ( v26 )
        {
          _m_prefetchw(v26);
          v27 = *v26;
          do
          {
            v28 = v27;
            v27 = _InterlockedCompareExchange(v26, v27 & 0xFFDFFFFF, v27);
          }
          while ( v28 != v27 );
          if ( (v27 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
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
        KiQueueReadyThread(CurrentPrcb, (__int64 *)&v68, CurrentThread);
        LOBYTE(v29) = CurrentIrql;
        v30 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v29) == 0;
      }
      else
      {
        v30 = (CurrentThread->MiscFlags & 0x40) == 0;
      }
      if ( !v30 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v31 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v31 - 2) <= 0xDu )
          {
            v32 = KeGetCurrentPrcb();
            v33 = v32->SchedulerAssist;
            v30 = (v33[5] & 0xFFFF0003) == 0;
            v33[5] &= 0xFFFF0003;
            if ( v30 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v32);
            }
          }
        }
        __writecr8(1uLL);
        CurrentThread->MiscFlags &= ~0x40u;
        KiDeliverApc(0, 0LL, 0LL);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v34 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v34 - 2) <= 0xDu )
        {
          v35 = KeGetCurrentPrcb();
          v36 = v35->SchedulerAssist;
          v37 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v30 = (v37 & v36[5]) == 0;
          v36[5] &= v37;
          if ( v30 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v35);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  return result;
}
