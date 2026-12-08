/*
 * XREFs of KeSetSystemMultipleGroupAffinityThread
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     PsSetSystemMultipleGroupAffinityThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeFirstGroupAffinityEx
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
 *     KiSetSystemAffinityThread
 *     KiSwapContext
 *     memset
 */

__int64 __fastcall KeSetSystemMultipleGroupAffinityThread(PGROUP_AFFINITY a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  unsigned int v8; // r9d
  unsigned __int16 *v9; // r8
  __int64 v10; // rax
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rdx
  struct _KPRCB *CurrentPrcb; // rsi
  _KTHREAD *CurrentThread; // rdi
  int MiscFlags; // eax
  char v17; // r13
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // r8
  _WORD *v22; // rcx
  __int64 Group; // rdx
  unsigned __int64 Mask; // r9
  _QWORD *v25; // rbx
  char v26; // di
  struct _KTHREAD *v27; // rbp
  int v28; // ecx
  struct _KPRCB *v29; // rdi
  unsigned int v30; // ebx
  unsigned __int8 v31; // al
  struct _KPRCB *v32; // r9
  _DWORD *v33; // r8
  int v34; // eax
  __int64 NextThread; // rbx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r8
  __int64 CurrentRunTime; // rcx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rcx
  struct _KPRCB *v41; // rcx
  signed __int32 *v42; // r8
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  unsigned int v45; // r8d
  bool v46; // zf
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // rcx
  _DWORD *v49; // rdx
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r9
  _DWORD *v52; // r8
  int v53; // eax
  void (__fastcall *v54)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v55; // r12
  unsigned int *v56; // rbx
  unsigned __int64 v57; // rdi
  int v58; // ebp
  unsigned __int8 v59; // si
  __int64 (__fastcall *v60)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v61; // eax
  __int64 (__fastcall *v62)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  int v63; // eax
  __int64 (__fastcall *v64)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v65; // eax
  _DWORD v67[2]; // [rsp+40h] [rbp-328h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-320h] BYREF
  int v69; // [rsp+4Ch] [rbp-31Ch]
  _QWORD *v70; // [rsp+50h] [rbp-318h] BYREF
  __int128 v71; // [rsp+58h] [rbp-310h] BYREF
  int v72; // [rsp+68h] [rbp-300h]
  int v73; // [rsp+70h] [rbp-2F8h] BYREF
  int v74; // [rsp+74h] [rbp-2F4h] BYREF
  _QWORD *v75; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v76; // [rsp+80h] [rbp-2E8h] BYREF
  __int64 v77; // [rsp+90h] [rbp-2D8h]
  __int64 v78; // [rsp+98h] [rbp-2D0h] BYREF
  _DWORD v79[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  _DWORD v80[2]; // [rsp+A8h] [rbp-2C0h] BYREF
  int v81; // [rsp+B0h] [rbp-2B8h] BYREF
  int v82; // [rsp+B4h] [rbp-2B4h]
  _DWORD v83[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _DWORD v84[2]; // [rsp+C0h] [rbp-2A8h] BYREF
  _DWORD v85[2]; // [rsp+C8h] [rbp-2A0h] BYREF
  unsigned __int64 v86; // [rsp+D0h] [rbp-298h] BYREF
  int v87; // [rsp+D8h] [rbp-290h] BYREF
  __int128 v88; // [rsp+DCh] [rbp-28Ch]
  _GROUP_AFFINITY v89; // [rsp+F0h] [rbp-278h] BYREF
  _QWORD v90[34]; // [rsp+100h] [rbp-268h] BYREF
  _QWORD v91[34]; // [rsp+210h] [rbp-158h] BYREF
  int v92; // [rsp+360h] [rbp-8h]

  v3 = a2;
  v70 = 0LL;
  KeGetCurrentIrql();
  if ( KeGetCurrentIrql() > 2u )
  {
    return (unsigned int)-1073741811;
  }
  if ( a2 > LOWORD(KeActiveProcessors[0]) )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_BYTE *)(a3 + 18) >= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(_QWORD *)(a3 + 24);
  if ( !*(_WORD *)v6 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(_WORD *)(v6 + 2);
  if ( *(_WORD *)v6 > v7 || *(_DWORD *)(v6 + 4) || v7 < LOWORD(KeActiveProcessors[0]) )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 0;
  if ( a2 )
  {
    v9 = &a1->Reserved[1];
    while ( !(*v9 | (unsigned __int16)(v9[1] | *(v9 - 1))) )
    {
      v10 = *(v9 - 2);
      if ( (unsigned __int16)v10 >= LOWORD(KeActiveProcessors[0])
        || (qword_140D1EFF8[v10] & *(_QWORD *)(v9 - 6)) != *(_QWORD *)(v9 - 6) )
      {
        break;
      }
      ++v8;
      v9 += 8;
      if ( v8 >= a2 )
      {
        goto LABEL_14;
      }
    }
    return (unsigned int)-1073741811;
  }
LABEL_14:
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      v13 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v73 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v73);
    }
    while ( CurrentThread->ThreadLock );
  }
  MiscFlags = CurrentThread->MiscFlags;
  v17 = 1;
  if ( (MiscFlags & 8) == 0 )
  {
    CurrentThread->MiscFlags = MiscFlags | 8;
    if ( (*(_BYTE *)(a3 + 19) & 1) != 0 )
    {
      goto LABEL_61;
    }
    goto LABEL_34;
  }
  Next = CurrentThread->SystemAffinityTokenListHead.Next;
  if ( !Next )
  {
    goto LABEL_59;
  }
  if ( Next != (struct _SINGLE_LIST_ENTRY *)a3 )
  {
    if ( (*(_BYTE *)(a3 + 19) & 1) != 0 )
    {
      goto LABEL_61;
    }
    v19 = BYTE2(Next[2].Next);
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 != 1 )
        {
          goto LABEL_35;
        }
        goto LABEL_34;
      }
LABEL_59:
      KeFirstGroupAffinityEx((_GROUP_AFFINITY *)(a3 + 8), &CurrentThread->Affinity->Count);
      *(_BYTE *)(a3 + 19) |= 2u;
      *(_BYTE *)(a3 + 18) = 2;
LABEL_35:
      if ( (_WORD)v3 )
      {
        v21 = v3;
        while ( 1 )
        {
          v22 = *(_WORD **)(a3 + 24);
          Group = a1->Group;
          Mask = a1->Mask;
          if ( *v22 > (unsigned __int16)Group )
          {
            goto LABEL_40;
          }
          if ( v22[1] > (unsigned __int16)Group )
          {
            break;
          }
LABEL_41:
          ++a1;
          if ( !--v21 )
          {
            goto LABEL_42;
          }
        }
        *v22 = Group + 1;
LABEL_40:
        *(_QWORD *)&v22[4 * Group + 4] |= Mask;
        goto LABEL_41;
      }
LABEL_42:
      if ( v17 )
      {
        *(_BYTE *)(a3 + 19) |= 1u;
        *(_QWORD *)a3 = CurrentThread->SystemAffinityTokenListHead.Next;
        CurrentThread->SystemAffinityTokenListHead.Next = (struct _SINGLE_LIST_ENTRY *)a3;
      }
      KiSetSystemAffinityThread(CurrentPrcb, *(unsigned __int16 **)(a3 + 24), 0LL, 0x800u, &v70);
      v25 = v70;
      v26 = 0;
      if ( v70 )
      {
        v70 = (_QWORD *)*v70;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v25 - 27), (__int64)&v70);
          v25 = v70;
          ++v26;
          if ( v70 )
          {
            v70 = (_QWORD *)*v70;
          }
          if ( (v26 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( v25 );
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
            memset(&v90[1], 0, 0x100uLL);
            v88 = 0LL;
            if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) == 0 || HalpInterruptNoShorthand )
            {
              LODWORD(v90[0]) = 2097153;
              memset((char *)v90 + 4, 0, 0x104uLL);
              KeAddProcessorAffinityEx((unsigned __int16 *)v90, KeGetPcr()->Prcb.Number);
              v67[0] = 0;
              v77 = 0LL;
              v89 = 0LL;
              v76 = 0LL;
              memset(&v91[1], 0, 0x100uLL);
              v72 = 0;
              v71 = 0LL;
              if ( qword_140C62608 )
              {
                qword_140C62608(v90, 47LL);
              }
              else
              {
                LODWORD(v91[0]) = 2097153;
                memset((char *)v91 + 4, 0, 0x104uLL);
                KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v90, v91, 0x20u);
                v55 = v92;
                if ( HalpInterruptClusterModeEnabled )
                {
                  v56 = (unsigned int *)HalpInterruptClusterData;
                  ProcNumber = 0;
                  while ( (unsigned __int64)v56 < HalpInterruptClusterDataEnd )
                  {
                    if ( (unsigned int)KeAndGroupAffinityEx(v90, (_GROUP_AFFINITY *)(v56 + 2), &v89) )
                    {
                      v57 = v89.Mask;
                      v58 = 0;
                      LODWORD(v71) = 6;
                      v59 = 0;
                      *((_QWORD *)&v71 + 1) = *v56;
                      ProcNumber.Group = v89.Group;
                      for ( ProcNumber.Number = 0; v57; ProcNumber.Number = v59 )
                      {
                        if ( (v57 & 1) != 0 )
                        {
                          v67[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
                          v58 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v67[0] + 12);
                          HIDWORD(v71) = v58;
                        }
                        ++v59;
                        v57 >>= 1;
                      }
                      v79[0] = -1;
                      v80[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                      v80[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                      v79[1] = 1;
                      v60 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
                      _disable();
                      v61 = v60(*(_QWORD *)(HalpInterruptController + 16), v80, &v71, 47LL, v79);
                      if ( (v55 & 0x200) != 0 )
                      {
                        _enable();
                      }
                      if ( v61 < 0 )
                      {
                        return 0;
                      }
                    }
                    v56 += 6;
                  }
                }
                else if ( !HalpInterruptPhysicalModeOnly )
                {
                  *((_QWORD *)&v76 + 1) = v90[1];
                  *(_QWORD *)&v76 = v90;
                  LODWORD(v71) = 5;
                  DWORD2(v71) = 0;
                  while ( !(unsigned int)KeEnumerateNextProcessor(v67, (unsigned __int16 **)&v76) )
                  {
                    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v67[0]) == 5 )
                    {
                      DWORD2(v71) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v67[0] + 8);
                    }
                  }
                  if ( DWORD2(v71) )
                  {
                    v81 = -1;
                    v82 = 1;
                    v83[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                    v83[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                    v62 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController
                                                                                                + 120);
                    _disable();
                    v63 = v62(*(_QWORD *)(HalpInterruptController + 16), v83, &v71, (unsigned int)(v82 + 46), &v81);
                    if ( (v55 & 0x200) != 0 )
                    {
                      _enable();
                    }
                    if ( v63 < 0 )
                    {
                      return 0;
                    }
                  }
                }
                *((_QWORD *)&v76 + 1) = v91[1];
                *(_QWORD *)&v76 = v91;
                v67[0] = 0;
                LOWORD(v77) = 0;
                do
                {
                  if ( (unsigned int)KeEnumerateNextProcessor(v67, (unsigned __int16 **)&v76) )
                  {
                    break;
                  }
                  LODWORD(v71) = 4;
                  v84[0] = -1;
                  v84[1] = 1;
                  DWORD2(v71) = *(_DWORD *)(HalpInterruptTargets + 24LL * v67[0] + 8);
                  v85[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                  v85[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                  v64 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                  + 120);
                  _disable();
                  v65 = v64(*(_QWORD *)(HalpInterruptController + 16), v85, &v71, 47LL, v84);
                  if ( (v55 & 0x200) != 0 )
                  {
                    _enable();
                  }
                }
                while ( v65 >= 0 );
              }
            }
            else
            {
              v87 = 3;
              ProcNumber = (_PROCESSOR_NUMBER)-1;
              v69 = 1;
              v67[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
              v67[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
              v54 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController
                                                                                                 + 120);
              _disable();
              v54(*(_QWORD *)(HalpInterruptController + 16), v67, &v87, 47LL, &ProcNumber);
              if ( (v92 & 0x200) != 0 )
              {
                _enable();
              }
            }
          }
        }
      }
      else
      {
        v27 = CurrentPrcb->CurrentThread;
        if ( CurrentPrcb->NextThread )
        {
          v28 = v27->AbEntrySummary | v27->AbOrphanedEntrySummary;
          v75 = 0LL;
          if ( v28 != 63 )
          {
            v29 = KeGetCurrentPrcb();
            v78 = 0LL;
            KiAbProcessThreadLocks((__int64)v27, 1, 1, 1, (unsigned __int64)&v75, &v78, &v29->AbSelfIoBoostsList.Next);
            KiAbPropagateBoosts(&v78, &v29->AbSelfIoBoostsList.Next, (unsigned __int64)&v75);
            KiReadyDeferredReadyList(v29, &v75);
          }
          v74 = 0;
          v86 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v74);
            }
            while ( CurrentPrcb->PrcbLock );
          }
          NextThread = (__int64)CurrentPrcb->NextThread;
          CurrentPrcb->NextThread = 0LL;
          _disable();
          CurrentPrcb->NestingLevel = 1;
          v36 = __rdtsc();
          v37 = v36 - CurrentPrcb->StartCycles;
          v27->CycleTime += v37;
          CurrentRunTime = v27->CurrentRunTime;
          v39 = v37 * CurrentPrcb->CpuCycleScalingFactor;
          CurrentPrcb->StartCycles = v36;
          v40 = (v39 >> 16) + CurrentRunTime;
          if ( v40 > 0xFFFFFFFF )
          {
            LODWORD(v40) = -1;
          }
          v46 = (v27->Header.Size & 0xBE) == 0;
          v27->CurrentRunTime = v40;
          if ( !v46 )
          {
            KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)v27, v37, 1);
          }
          v41 = KeGetCurrentPrcb();
          v42 = (signed __int32 *)v41->SchedulerAssist;
          if ( v42 )
          {
            _m_prefetchw(v42);
            v43 = *v42;
            do
            {
              v44 = v43;
              v43 = _InterlockedCompareExchange(v42, v43 & 0xFFDFFFFF, v43);
            }
            while ( v44 != v43 );
            if ( (v43 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v41);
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
          v27->WaitIrql = CurrentIrql;
          v27->WaitReason = 32;
          KiQueueReadyThread(CurrentPrcb, (__int64 *)&v86, v27);
          LOBYTE(v45) = CurrentIrql;
          v46 = (unsigned __int8)KiSwapContext((__int64)v27, NextThread, v45) == 0;
        }
        else
        {
          v46 = (v27->MiscFlags & 0x40) == 0;
        }
        if ( !v46 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v47 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v47 - 2) <= 0xDu )
            {
              v48 = KeGetCurrentPrcb();
              v49 = v48->SchedulerAssist;
              v46 = (v49[5] & 0xFFFF0003) == 0;
              v49[5] &= 0xFFFF0003;
              if ( v46 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v48);
              }
            }
          }
          __writecr8(1uLL);
          v27->MiscFlags &= ~0x40u;
          KiDeliverApc(0, 0LL, 0LL);
        }
        if ( (_DWORD)KiIrqlFlags )
        {
          v50 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v50 - 2) <= 0xDu )
          {
            v51 = KeGetCurrentPrcb();
            v52 = v51->SchedulerAssist;
            v53 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v46 = (v53 & v52[5]) == 0;
            v52[5] &= v53;
            if ( v46 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v51);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
      return 0;
    }
LABEL_34:
    *(_BYTE *)(a3 + 18) = 0;
    goto LABEL_35;
  }
  if ( *(_BYTE *)(a3 + 18) != 1 )
  {
    v17 = 0;
    goto LABEL_35;
  }
LABEL_61:
  CurrentThread->ThreadLock = 0LL;
  v30 = -1073741811;
  if ( (_DWORD)KiIrqlFlags )
  {
    v31 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && CurrentIrql <= 0xFu && v31 >= 2u )
    {
      v32 = KeGetCurrentPrcb();
      v33 = v32->SchedulerAssist;
      v34 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v46 = (v34 & v33[5]) == 0;
      v33[5] &= v34;
      if ( v46 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v32);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v30;
}
