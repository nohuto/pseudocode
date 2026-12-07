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

__int64 __fastcall KeSetCpuSetsProcess(__int64 a1, unsigned int a2, char *a3)
{
  __int64 result; // rax
  int v7; // r10d
  unsigned __int64 *ProcessCpuSetMaskPointer; // r15
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  int v11; // edx
  struct _KPRCB *CurrentPrcb; // rsi
  char v13; // di
  _QWORD *v14; // rbx
  ULONG_PTR CurrentThread; // rbp
  int v16; // ecx
  struct _KPRCB *v17; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rax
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
  unsigned __int64 v40; // rdi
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
  _QWORD *v56; // [rsp+78h] [rbp-300h] BYREF
  __int128 v57; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v58; // [rsp+90h] [rbp-2E8h]
  __int64 v59; // [rsp+98h] [rbp-2E0h] BYREF
  _DWORD v60[2]; // [rsp+A0h] [rbp-2D8h] BYREF
  _DWORD v61[2]; // [rsp+A8h] [rbp-2D0h] BYREF
  int v62; // [rsp+B0h] [rbp-2C8h] BYREF
  int v63; // [rsp+B4h] [rbp-2C4h]
  _DWORD v64[2]; // [rsp+B8h] [rbp-2C0h] BYREF
  _DWORD v65[2]; // [rsp+C0h] [rbp-2B8h] BYREF
  _DWORD v66[2]; // [rsp+C8h] [rbp-2B0h] BYREF
  unsigned __int64 v67; // [rsp+D0h] [rbp-2A8h] BYREF
  int v68; // [rsp+D8h] [rbp-2A0h] BYREF
  __int128 v69; // [rsp+DCh] [rbp-29Ch]
  __int128 v70; // [rsp+F0h] [rbp-288h] BYREF
  _QWORD v71[34]; // [rsp+100h] [rbp-278h] BYREF
  _QWORD v72[34]; // [rsp+210h] [rbp-168h] BYREF
  int v73; // [rsp+370h] [rbp-8h]

  ProcNumber = 0;
  v52 = 0LL;
  result = KiValidateCpuSetMasks(a3, a2);
  if ( (int)result >= 0 )
  {
    ProcessCpuSetMaskPointer = (unsigned __int64 *)KiGetProcessCpuSetMaskPointer(a1, v7, &ProcNumber);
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
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    KiWriteCpuSetMasks(ProcessCpuSetMaskPointer, *(_DWORD *)&ProcNumber, (__int64)a3, a2);
    KiUpdateThreadCpuSetAffinitiesProcess(a1, &v52);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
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
          KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
        }
      }
      while ( v14 );
    }
    KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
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
          memset(&v71[1], 0, 0x100uLL);
          v69 = 0LL;
          if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) == 0 || HalpInterruptNoShorthand )
          {
            LODWORD(v71[0]) = 2097153;
            memset((char *)v71 + 4, 0, 0x104uLL);
            KeAddProcessorAffinityEx((unsigned __int16 *)v71, KeGetPcr()->Prcb.Number);
            v49[0] = 0;
            v58 = 0LL;
            v70 = 0LL;
            v57 = 0LL;
            memset(&v72[1], 0, 0x100uLL);
            v54 = 0;
            v53 = 0LL;
            if ( qword_140C62608 )
            {
              qword_140C62608(v71, 47LL);
            }
            else
            {
              LODWORD(v72[0]) = 2097153;
              memset((char *)v72 + 4, 0, 0x104uLL);
              KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v71, v72, 0x20u);
              v38 = v73;
              if ( HalpInterruptClusterModeEnabled )
              {
                v39 = (unsigned int *)HalpInterruptClusterData;
                ProcNumber = 0;
                while ( (unsigned __int64)v39 < HalpInterruptClusterDataEnd )
                {
                  if ( (unsigned int)KeAndGroupAffinityEx(v71, (__int64)(v39 + 2), (char *)&v70) )
                  {
                    v40 = v70;
                    v41 = 0;
                    LODWORD(v53) = 6;
                    v42 = 0;
                    *((_QWORD *)&v53 + 1) = *v39;
                    ProcNumber.Group = WORD4(v70);
                    for ( ProcNumber.Number = 0; v40; ProcNumber.Number = v42 )
                    {
                      if ( (v40 & 1) != 0 )
                      {
                        v49[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
                        v41 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0] + 12);
                        HIDWORD(v53) = v41;
                      }
                      ++v42;
                      v40 >>= 1;
                    }
                    v60[0] = -1;
                    v61[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                    v61[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                    v60[1] = 1;
                    v43 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
                    _disable();
                    v44 = v43(*(_QWORD *)(HalpInterruptController + 16), v61, &v53, 47LL, v60);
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
                *((_QWORD *)&v57 + 1) = v71[1];
                *(_QWORD *)&v57 = v71;
                LODWORD(v53) = 5;
                DWORD2(v53) = 0;
                while ( !(unsigned int)KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v57) )
                {
                  if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0]) == 5 )
                  {
                    DWORD2(v53) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0] + 8);
                  }
                }
                if ( DWORD2(v53) )
                {
                  v62 = -1;
                  v63 = 1;
                  v64[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                  v64[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                  v45 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController
                                                                                              + 120);
                  _disable();
                  v46 = v45(*(_QWORD *)(HalpInterruptController + 16), v64, &v53, (unsigned int)(v63 + 46), &v62);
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
              *((_QWORD *)&v57 + 1) = v72[1];
              *(_QWORD *)&v57 = v72;
              v49[0] = 0;
              LOWORD(v58) = 0;
              do
              {
                if ( (unsigned int)KeEnumerateNextProcessor(v49, (unsigned __int16 **)&v57) )
                {
                  break;
                }
                LODWORD(v53) = 4;
                v65[0] = -1;
                v65[1] = 1;
                DWORD2(v53) = *(_DWORD *)(HalpInterruptTargets + 24LL * v49[0] + 8);
                v66[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                v66[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                v47 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                + 120);
                _disable();
                v48 = v47(*(_QWORD *)(HalpInterruptController + 16), v66, &v53, 47LL, v65);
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
            v68 = 3;
            ProcNumber = (_PROCESSOR_NUMBER)-1;
            v51 = 1;
            v49[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
            v49[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
            v37 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController
                                                                                               + 120);
            _disable();
            v37(*(_QWORD *)(HalpInterruptController + 16), v49, &v68, 47LL, &ProcNumber);
            if ( (v73 & 0x200) != 0 )
            {
              _enable();
            }
          }
        }
      }
    }
    else
    {
      CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
      if ( CurrentPrcb->NextThread )
      {
        v16 = *(unsigned __int8 *)(CurrentThread + 792) | *(unsigned __int8 *)(CurrentThread + 870);
        v56 = 0LL;
        if ( v16 != 63 )
        {
          v17 = KeGetCurrentPrcb();
          v59 = 0LL;
          KiAbProcessThreadLocks(CurrentThread, 1, 1, 1, (unsigned __int64)&v56, &v59, &v17->AbSelfIoBoostsList.Next);
          KiAbPropagateBoosts(&v59, &v17->AbSelfIoBoostsList.Next, (unsigned __int64)&v56);
          KiReadyDeferredReadyList((__int64)v17, &v56);
        }
        v55 = 0;
        v67 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v55);
          }
          while ( CurrentPrcb->PrcbLock );
        }
        NextThread = (__int64)CurrentPrcb->NextThread;
        CurrentPrcb->NextThread = 0LL;
        _disable();
        CurrentPrcb->NestingLevel = 1;
        v19 = __rdtsc();
        v20 = v19 - CurrentPrcb->StartCycles;
        *(_QWORD *)(CurrentThread + 72) += v20;
        v21 = *(unsigned int *)(CurrentThread + 80);
        v22 = v20 * CurrentPrcb->CpuCycleScalingFactor;
        CurrentPrcb->StartCycles = v19;
        v23 = (v22 >> 16) + v21;
        if ( v23 > 0xFFFFFFFF )
        {
          LODWORD(v23) = -1;
        }
        v29 = (*(_BYTE *)(CurrentThread + 2) & 0xBE) == 0;
        *(_DWORD *)(CurrentThread + 80) = v23;
        if ( !v29 )
        {
          KiEndThreadAccountingPeriodEx(CurrentPrcb, CurrentThread, v20, 1);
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
        *(_BYTE *)(CurrentThread + 390) = CurrentIrql;
        *(_BYTE *)(CurrentThread + 643) = 32;
        KiQueueReadyThread(CurrentPrcb, (__int64 *)&v67, CurrentThread);
        LOBYTE(v28) = CurrentIrql;
        v29 = (unsigned __int8)KiSwapContext(CurrentThread, NextThread, v28) == 0;
      }
      else
      {
        v29 = (*(_DWORD *)(CurrentThread + 116) & 0x40) == 0;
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
        *(_DWORD *)(CurrentThread + 116) &= ~0x40u;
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
