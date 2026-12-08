/*
 * XREFs of KeSetSelectedCpuSetsThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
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
 *     KiGetThreadCpuSetMaskPointer
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     KiUpdateThreadCpuSets
 *     KiValidateCpuSetMasks
 *     KiWriteCpuSetMasks
 *     memset
 */

__int64 __fastcall KeSetSelectedCpuSetsThread(PETHREAD a1, unsigned int a2, char *a3)
{
  __int64 result; // rax
  _KPROCESS *Process; // rdi
  unsigned __int64 *ThreadCpuSetMaskPointer; // r15
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  int v11; // edx
  struct _KPRCB *CurrentPrcb; // rsi
  char v13; // di
  _QWORD *v14; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  int v16; // ecx
  struct _KPRCB *v17; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  struct _KPRCB *v24; // rcx
  signed __int32 *v25; // r8
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  unsigned int v28; // r8d
  bool v29; // zf
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // rcx
  _DWORD *v32; // rdx
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  void (__fastcall *v37)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v38; // r12
  unsigned int *v39; // rbx
  unsigned __int64 Mask; // rdi
  int v41; // ebp
  unsigned __int8 v42; // si
  __int64 (__fastcall *v43)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v44; // eax
  __int64 (__fastcall *v45)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  int v46; // eax
  __int64 (__fastcall *v47)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v48; // eax
  _DWORD v49[2]; // [rsp+40h] [rbp-338h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-330h] BYREF
  int v51; // [rsp+4Ch] [rbp-32Ch]
  _QWORD *v52; // [rsp+50h] [rbp-328h] BYREF
  __int128 v53; // [rsp+58h] [rbp-320h] BYREF
  int v54; // [rsp+68h] [rbp-310h]
  int v55; // [rsp+70h] [rbp-308h] BYREF
  int v56; // [rsp+74h] [rbp-304h] BYREF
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
  result = KiValidateCpuSetMasks(a3, a2);
  if ( (int)result >= 0 )
  {
    Process = a1->Process;
    v52 = 0LL;
    ThreadCpuSetMaskPointer = (unsigned __int64 *)KiGetThreadCpuSetMaskPointer((__int64)a1, &ProcNumber);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        v11 = 4;
      }
      else
      {
        v11 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v11;
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
    v55 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v55);
      }
      while ( a1->ThreadLock );
    }
    KiWriteCpuSetMasks(ThreadCpuSetMaskPointer, *(_DWORD *)&ProcNumber, (__int64)a3, a2);
    KiUpdateThreadCpuSets((__int64)a1, &v52);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
    CurrentPrcb = KeGetCurrentPrcb();
    v13 = 0;
    v14 = v52;
    if ( v52 )
    {
      v52 = (_QWORD *)*v52;
      do
      {
        KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v14 - 27), (__int64)&v52);
        v14 = v52;
        ++v13;
        if ( v52 )
        {
          v52 = (_QWORD *)*v52;
        }
        if ( (v13 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
        }
      }
      while ( v14 );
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
            v49[0] = 0;
            v59 = 0LL;
            v71 = 0LL;
            v58 = 0LL;
            memset(&v73[1], 0, 0x100uLL);
            v54 = 0;
            v53 = 0LL;
            if ( qword_140C62608 )
            {
              qword_140C62608(v72, 47LL);
            }
            else
            {
              LODWORD(v73[0]) = 2097153;
              memset((char *)v73 + 4, 0, 0x104uLL);
              KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v72, v73, 0x20u);
              v38 = v74;
              if ( HalpInterruptClusterModeEnabled )
              {
                v39 = (unsigned int *)HalpInterruptClusterData;
                ProcNumber = 0;
                while ( (unsigned __int64)v39 < HalpInterruptClusterDataEnd )
                {
                  if ( (unsigned int)KeAndGroupAffinityEx(v72, (_GROUP_AFFINITY *)(v39 + 2), &v71) )
                  {
                    Mask = v71.Mask;
                    v41 = 0;
                    LODWORD(v53) = 6;
                    v42 = 0;
                    *((_QWORD *)&v53 + 1) = *v39;
                    ProcNumber.Group = v71.Group;
                    for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v42 )
                    {
                      if ( (Mask & 1) != 0 )
                      {
                        v49[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
                        v41 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0] + 12);
                        HIDWORD(v53) = v41;
                      }
                      ++v42;
                      Mask >>= 1;
                    }
                    v61[0] = -1;
                    v62[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                    v62[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                    v61[1] = 1;
                    v43 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
                    _disable();
                    v44 = v43(*(_QWORD *)(HalpInterruptController + 16), v62, &v53, 47LL, v61);
                    if ( (v38 & 0x200) != 0 )
                    {
                      _enable();
                    }
                    if ( v44 < 0 )
                    {
                      return 0LL;
                    }
                  }
                  v39 += 6;
                }
              }
              else if ( !HalpInterruptPhysicalModeOnly )
              {
                *((_QWORD *)&v58 + 1) = v72[1];
                *(_QWORD *)&v58 = v72;
                LODWORD(v53) = 5;
                DWORD2(v53) = 0;
                while ( !(unsigned int)KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v58) )
                {
                  if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0]) == 5 )
                  {
                    DWORD2(v53) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0] + 8);
                  }
                }
                if ( DWORD2(v53) )
                {
                  v63 = -1;
                  v64 = 1;
                  v65[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                  v65[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                  v45 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController
                                                                                              + 120);
                  _disable();
                  v46 = v45(*(_QWORD *)(HalpInterruptController + 16), v65, &v53, (unsigned int)(v64 + 46), &v63);
                  if ( (v38 & 0x200) != 0 )
                  {
                    _enable();
                  }
                  if ( v46 < 0 )
                  {
                    return 0LL;
                  }
                }
              }
              *((_QWORD *)&v58 + 1) = v73[1];
              *(_QWORD *)&v58 = v73;
              v49[0] = 0;
              LOWORD(v59) = 0;
              do
              {
                if ( (unsigned int)KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v58) )
                {
                  break;
                }
                LODWORD(v53) = 4;
                v66[0] = -1;
                v66[1] = 1;
                DWORD2(v53) = *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0] + 8);
                v67[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                v67[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                v47 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                + 120);
                _disable();
                v48 = v47(*(_QWORD *)(HalpInterruptController + 16), v67, &v53, 47LL, v66);
                if ( (v38 & 0x200) != 0 )
                {
                  _enable();
                }
              }
              while ( v48 >= 0 );
            }
          }
          else
          {
            v69 = 3;
            ProcNumber = (_PROCESSOR_NUMBER)-1;
            v51 = 1;
            v49[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
            v49[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
            v37 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController
                                                                                               + 120);
            _disable();
            v37(*(_QWORD *)(HalpInterruptController + 16), v49, &v69, 47LL, &ProcNumber);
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
        v16 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
        v57 = 0LL;
        if ( v16 != 63 )
        {
          v17 = KeGetCurrentPrcb();
          v60 = 0LL;
          KiAbProcessThreadLocks(
            (__int64)CurrentThread,
            1,
            1,
            1,
            (unsigned __int64)&v57,
            &v60,
            &v17->AbSelfIoBoostsList.Next);
          KiAbPropagateBoosts(&v60, &v17->AbSelfIoBoostsList.Next, (unsigned __int64)&v57);
          KiReadyDeferredReadyList(v17, &v57);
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
        v19 = __rdtsc();
        v20 = v19 - CurrentPrcb->StartCycles;
        CurrentThread->CycleTime += v20;
        CurrentRunTime = CurrentThread->CurrentRunTime;
        v22 = v20 * CurrentPrcb->CpuCycleScalingFactor;
        CurrentPrcb->StartCycles = v19;
        v23 = (v22 >> 16) + CurrentRunTime;
        if ( v23 > 0xFFFFFFFF )
        {
          LODWORD(v23) = -1;
        }
        v29 = (CurrentThread->Header.Size & 0xBE) == 0;
        CurrentThread->CurrentRunTime = v23;
        if ( !v29 )
        {
          KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v20, 1);
        }
        v24 = KeGetCurrentPrcb();
        v25 = (signed __int32 *)v24->SchedulerAssist;
        if ( v25 )
        {
          _m_prefetchw(v25);
          v26 = *v25;
          do
          {
            v27 = v26;
            v26 = _InterlockedCompareExchange(v25, v26 & 0xFFDFFFFF, v26);
          }
          while ( v27 != v26 );
          if ( (v26 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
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
        LOBYTE(v28) = CurrentIrql;
        v29 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v28) == 0;
      }
      else
      {
        v29 = (CurrentThread->MiscFlags & 0x40) == 0;
      }
      if ( !v29 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v30 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v30 - 2) <= 0xDu )
          {
            v31 = KeGetCurrentPrcb();
            v32 = v31->SchedulerAssist;
            v29 = (v32[5] & 0xFFFF0003) == 0;
            v32[5] &= 0xFFFF0003;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v31);
            }
          }
        }
        __writecr8(1uLL);
        CurrentThread->MiscFlags &= ~0x40u;
        KiDeliverApc(0, 0LL, 0LL);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v33 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v33 - 2) <= 0xDu )
        {
          v34 = KeGetCurrentPrcb();
          v35 = v34->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v29 = (v36 & v35[5]) == 0;
          v35[5] &= v36;
          if ( v29 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v34);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  return result;
}
