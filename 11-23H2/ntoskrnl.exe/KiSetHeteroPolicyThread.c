/*
 * XREFs of KiSetHeteroPolicyThread
 * Callers:
 *     KeSetUserHeteroCpuPolicyThread
 *     PopUpdateSingleThreadHeteroPolicies
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceIdealProcessor
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAndAffinityEx
 *     KiComputeHeteroThreadQos
 *     KiConvertDynamicHeteroPolicy
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiFlushSoftwareInterruptBatch
 *     KiGenerateHeteroSets
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSwapContext
 *     memset
 */

__int64 __fastcall KiSetHeteroPolicyThread(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // r15
  unsigned __int64 v5; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  int v8; // edx
  int v9; // r9d
  __int64 v10; // r8
  char v11; // cl
  int v12; // eax
  int v13; // esi
  __int64 v14; // r13
  _WORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  int v18; // eax
  char v19; // cl
  unsigned __int64 v20; // rax
  int v21; // edx
  int v22; // ecx
  int v23; // r12d
  unsigned __int8 v24; // r14
  __int64 v25; // rdi
  volatile signed __int32 *v26; // rsi
  char v27; // al
  __int64 v28; // rax
  __int64 v29; // rbp
  __int64 v30; // rbp
  __int64 v31; // rax
  struct _KPRCB *CurrentPrcb; // rsi
  char v33; // di
  _QWORD *v34; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  int v36; // ecx
  struct _KPRCB *v37; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r8
  __int64 CurrentRunTime; // rcx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  struct _KPRCB *v44; // rcx
  signed __int32 *v45; // r8
  signed __int32 v46; // eax
  signed __int32 v47; // ett
  unsigned int v48; // r8d
  bool v49; // zf
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // rcx
  _DWORD *v52; // rdx
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r9
  _DWORD *v55; // r8
  int v56; // eax
  void (__fastcall *v57)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v58; // r12
  unsigned int *v59; // rbx
  unsigned __int64 Mask; // rdi
  int v61; // ebp
  unsigned __int8 v62; // si
  __int64 (__fastcall *v63)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v64; // eax
  __int64 (__fastcall *v65)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  int v66; // eax
  __int64 (__fastcall *v67)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v68; // eax
  _DWORD v70[4]; // [rsp+40h] [rbp-398h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp-388h] BYREF
  int v72; // [rsp+54h] [rbp-384h]
  unsigned int v73; // [rsp+58h] [rbp-380h]
  __int64 v74; // [rsp+60h] [rbp-378h] BYREF
  _QWORD *v75; // [rsp+68h] [rbp-370h] BYREF
  int v76; // [rsp+70h] [rbp-368h] BYREF
  __int128 v77; // [rsp+78h] [rbp-360h] BYREF
  int v78; // [rsp+88h] [rbp-350h]
  _DWORD v79[2]; // [rsp+90h] [rbp-348h] BYREF
  int v80; // [rsp+98h] [rbp-340h] BYREF
  int v81; // [rsp+9Ch] [rbp-33Ch]
  int v82; // [rsp+A0h] [rbp-338h]
  int v83; // [rsp+A4h] [rbp-334h]
  int v84; // [rsp+A8h] [rbp-330h] BYREF
  _QWORD *v85; // [rsp+B0h] [rbp-328h] BYREF
  __int128 v86; // [rsp+B8h] [rbp-320h] BYREF
  __int64 v87; // [rsp+C8h] [rbp-310h]
  __int64 v88; // [rsp+D0h] [rbp-308h] BYREF
  _DWORD v89[2]; // [rsp+D8h] [rbp-300h] BYREF
  _DWORD v90[2]; // [rsp+E0h] [rbp-2F8h] BYREF
  int v91; // [rsp+E8h] [rbp-2F0h] BYREF
  int v92; // [rsp+ECh] [rbp-2ECh]
  _DWORD v93[2]; // [rsp+F0h] [rbp-2E8h] BYREF
  _DWORD v94[2]; // [rsp+F8h] [rbp-2E0h] BYREF
  _DWORD v95[6]; // [rsp+100h] [rbp-2D8h] BYREF
  unsigned __int64 v96; // [rsp+118h] [rbp-2C0h] BYREF
  __int128 v97; // [rsp+120h] [rbp-2B8h] BYREF
  __int128 v98; // [rsp+130h] [rbp-2A8h] BYREF
  __int64 v99; // [rsp+140h] [rbp-298h]
  int v100; // [rsp+148h] [rbp-290h] BYREF
  __int128 v101; // [rsp+14Ch] [rbp-28Ch]
  _GROUP_AFFINITY v102; // [rsp+160h] [rbp-278h] BYREF
  _QWORD v103[34]; // [rsp+170h] [rbp-268h] BYREF
  _QWORD v104[34]; // [rsp+280h] [rbp-158h] BYREF
  int v105; // [rsp+3D0h] [rbp-8h]

  v76 = 0;
  v99 = 0LL;
  v74 = 0LL;
  v97 = 0LL;
  v75 = 0LL;
  v98 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v5 = (unsigned int)(unsigned __int8)v74 + 1;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & (unsigned __int8)(v74 + 1)) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v7) = 4;
    }
    else
    {
      v7 = (-1LL << ((unsigned __int8)v74 + 1 + CurrentIrql)) & 4;
    }
    SchedulerAssist[5] |= v7;
  }
  v79[0] = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(v79);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  v8 = *(unsigned __int8 *)(a1 + 125);
  v9 = v8;
  v10 = *(unsigned int *)(a1 + 588);
  v11 = *(_BYTE *)(a1 + 126) ^ (*(_BYTE *)(a1 + 126) ^ a2) & 0x7F;
  v12 = *(_DWORD *)(a1 + 196);
  if ( v11 >= 0 )
  {
    v9 = a2;
  }
  v81 = *(_DWORD *)(a1 + 588);
  v83 = v12;
  *(_BYTE *)(a1 + 126) = v11;
  if ( v9 == 8 )
  {
    v9 = KiDefaultHeteroCpuPolicy;
  }
  v73 = v9;
  if ( !KeHeteroSystem )
  {
    v73 = 0;
    *(_BYTE *)(a1 + 126) = v11 & 0x7F;
    v9 = 0;
  }
  if ( v8 == v9 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_59;
  }
  v13 = v9;
  v14 = KiProcessorBlock[v10];
  if ( v9 >= 5 )
  {
    v13 = KiConvertDynamicHeteroPolicy(a1);
  }
  v15 = *(_WORD **)(a1 + 576);
  v16 = *(unsigned __int8 *)(v14 + 208);
  if ( (unsigned __int16)v16 >= *v15 )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)&v15[4 * v16 + 4];
  }
  v18 = KiComputeHeteroThreadQos(a1, &v76);
  KiGenerateHeteroSets(*(_QWORD *)(v14 + 192), v17, v13, *(_BYTE *)(a1 + 516), v18, v76, &v98);
  if ( ((unsigned __int64)v98 & *(_QWORD *)(v14 + 200)) == 0 )
  {
    v19 = *(_BYTE *)(v14 + 209);
    _BitScanForward64(&v20, __ROR8__(v98, v19));
    v21 = *(unsigned __int8 *)(v14 + 208) << 6;
    v79[1] = v20;
    v22 = KiProcessorNumberToIndexMappingTable[v21 + ((v19 + (_BYTE)v20) & 0x3F)];
    LODWORD(v20) = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 588) = v22;
    if ( (v20 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 196) = v22;
    }
  }
  v23 = *(_DWORD *)(a1 + 588);
  v82 = *(_DWORD *)(a1 + 196);
  while ( 1 )
  {
    while ( 1 )
    {
      v24 = *(_BYTE *)(a1 + 388);
      v25 = 0LL;
      v26 = 0LL;
      if ( v24 == 1 )
      {
        break;
      }
      switch ( *(_BYTE *)(a1 + 388) )
      {
        case 2:
LABEL_35:
          v28 = *(unsigned int *)(a1 + 536);
          if ( (int)v28 >= 0 )
          {
            v25 = KiProcessorBlock[v28];
            KiAcquirePrcbLocksForIsolationUnit(v25, 0, &v74);
            if ( a1 == *(_QWORD *)(v25 + 8) )
            {
              goto LABEL_54;
            }
            goto LABEL_37;
          }
          break;
        case 3:
          v29 = *(unsigned int *)(a1 + 536);
          if ( (int)v29 >= 0 )
          {
            v25 = KiProcessorBlock[v29];
            KiAcquirePrcbLocksForIsolationUnit(v25, 0, &v74);
            if ( a1 == *(_QWORD *)(v25 + 16) )
            {
              goto LABEL_54;
            }
            if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v29 )
            {
              __fastfail(0x1Eu);
            }
LABEL_37:
            KiReleasePrcbLocksForIsolationUnit(&v74);
          }
          break;
        case 5:
          v27 = *(_BYTE *)(a1 + 112) & 7;
          if ( v27 == 1 || (unsigned __int8)(v27 - 3) <= 3u )
          {
            goto LABEL_54;
          }
          v24 = 2;
          goto LABEL_35;
        default:
          goto LABEL_54;
      }
    }
    v30 = *(unsigned int *)(a1 + 536);
    if ( (int)v30 >= 0 )
    {
      break;
    }
    v31 = (unsigned int)v30;
    LODWORD(v31) = v30 & 0x7FFFFFFF;
    v80 = 0;
    v26 = *(volatile signed __int32 **)(KiProcessorBlock[v31] + 34888);
    while ( _interlockedbittestandset64(v26, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v80);
      }
      while ( *(_QWORD *)v26 );
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v30 )
    {
      goto LABEL_54;
    }
    _InterlockedAnd64((volatile signed __int64 *)v26, 0LL);
  }
  v25 = KiProcessorBlock[v30];
  KiAcquirePrcbLocksForIsolationUnit(v25, 0, &v74);
  if ( *(_BYTE *)(a1 + 388) != 1 || *(_DWORD *)(a1 + 536) != (_DWORD)v30 )
  {
    goto LABEL_37;
  }
LABEL_54:
  *(_BYTE *)(a1 + 125) = v73;
  WORD4(v97) = *(unsigned __int8 *)(v14 + 208);
  *(_QWORD *)&v97 = v99;
  KiRescheduleThreadAfterAffinityChange(a1, 0LL, (__int64)&v97, v24, v25, &v74, (volatile signed __int64 *)v26, &v75);
  if ( _bittest((const signed __int32 *)&xmmword_140D1EAD0, 0x1Bu) )
  {
    EtwTraceIdealProcessor(a1, 0x546u, v81, v23);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140D1EAD0, 0x1Bu) )
  {
    EtwTraceIdealProcessor(a1, 0x547u, v83, v82);
  }
  v5 = 1LL;
LABEL_59:
  CurrentPrcb = KeGetCurrentPrcb();
  v33 = 0;
  v34 = v75;
  if ( v75 )
  {
    v75 = (_QWORD *)*v75;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v34 - 27), (__int64)&v75);
      v34 = v75;
      v33 += v5;
      if ( v75 )
      {
        v75 = (_QWORD *)*v75;
      }
      if ( (v33 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v34 );
  }
  KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  if ( CurrentIrql < 2u )
  {
    CurrentThread = CurrentPrcb->CurrentThread;
    if ( CurrentPrcb->NextThread )
    {
      v36 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
      v85 = 0LL;
      if ( v36 != 63 )
      {
        v37 = KeGetCurrentPrcb();
        v88 = 0LL;
        KiAbProcessThreadLocks(
          (__int64)CurrentThread,
          v5,
          v5,
          v5,
          (unsigned __int64)&v85,
          &v88,
          &v37->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v88, &v37->AbSelfIoBoostsList.Next, (unsigned __int64)&v85);
        KiReadyDeferredReadyList(v37, &v85);
      }
      v84 = 0;
      v96 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v84);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      _disable();
      CurrentPrcb->NestingLevel = v5;
      v39 = __rdtsc();
      v40 = v39 - CurrentPrcb->StartCycles;
      CurrentThread->CycleTime += v40;
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v42 = v40 * CurrentPrcb->CpuCycleScalingFactor;
      CurrentPrcb->StartCycles = v39;
      v43 = (v42 >> 16) + CurrentRunTime;
      if ( v43 > 0xFFFFFFFF )
      {
        LODWORD(v43) = -1;
      }
      v49 = (CurrentThread->Header.Size & 0xBE) == 0;
      CurrentThread->CurrentRunTime = v43;
      v5 = 1LL;
      if ( !v49 )
      {
        KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v40, 1);
      }
      v44 = KeGetCurrentPrcb();
      v45 = (signed __int32 *)v44->SchedulerAssist;
      if ( v45 )
      {
        _m_prefetchw(v45);
        v46 = *v45;
        do
        {
          v47 = v46;
          v46 = _InterlockedCompareExchange(v45, v46 & 0xFFDFFFFF, v46);
        }
        while ( v47 != v46 );
        if ( (v46 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v44);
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
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v96, CurrentThread);
      LOBYTE(v48) = CurrentIrql;
      v49 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v48) == 0;
    }
    else
    {
      v49 = (CurrentThread->MiscFlags & 0x40) == 0;
    }
    if ( !v49 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v50 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0 && (unsigned __int8)(v50 - 2) <= 0xDu )
        {
          v51 = KeGetCurrentPrcb();
          v52 = v51->SchedulerAssist;
          v49 = (v52[5] & 0xFFFF0003) == 0;
          v52[5] &= 0xFFFF0003;
          if ( v49 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v51);
          }
        }
      }
      __writecr8(v5);
      CurrentThread->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0 && (unsigned __int8)(v53 - 2) <= 0xDu )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + CurrentIrql));
        v49 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v49 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v54);
        }
      }
    }
    __writecr8(CurrentIrql);
    return v73;
  }
  if ( !CurrentPrcb->NextThread || CurrentPrcb->DpcRoutineActive )
  {
    return v73;
  }
  if ( CurrentPrcb->NestingLevel )
  {
    CurrentPrcb->InterruptRequest = v5;
    return v73;
  }
  memset(&v103[1], 0, 0x100uLL);
  v101 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v100 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v70[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v70[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v57 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    v72 = 1;
    _disable();
    v57(*(_QWORD *)(HalpInterruptController + 16), v70, &v100, 47LL, &ProcNumber);
    if ( (v105 & 0x200) != 0 )
    {
      _enable();
    }
    return v73;
  }
  LODWORD(v103[0]) = 2097153;
  memset((char *)v103 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v103, KeGetPcr()->Prcb.Number);
  v70[0] = 0;
  v87 = 0LL;
  v102 = 0LL;
  v86 = 0LL;
  memset(&v104[1], 0, 0x100uLL);
  v78 = 0;
  v77 = 0LL;
  if ( qword_140C62608 )
  {
    qword_140C62608(v103, 47LL);
    return v73;
  }
  LODWORD(v104[0]) = 2097153;
  memset((char *)v104 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v103, v104, 0x20u);
  v58 = v105;
  if ( HalpInterruptClusterModeEnabled )
  {
    v59 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v59 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v103, (_GROUP_AFFINITY *)(v59 + 2), &v102) )
      {
        Mask = v102.Mask;
        v61 = 0;
        LODWORD(v77) = 6;
        v62 = 0;
        *((_QWORD *)&v77 + 1) = *v59;
        ProcNumber.Group = v102.Group;
        for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v62 )
        {
          if ( (Mask & 1) != 0 )
          {
            v70[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v61 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v70[0] + 12);
            HIDWORD(v77) = v61;
          }
          ++v62;
          Mask >>= 1;
        }
        v89[0] = -1;
        v90[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v90[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v89[1] = 1;
        v63 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        v64 = v63(*(_QWORD *)(HalpInterruptController + 16), v90, &v77, 47LL, v89);
        if ( (v58 & 0x200) != 0 )
        {
          _enable();
        }
        if ( v64 < 0 )
        {
          return v73;
        }
      }
      v59 += 6;
    }
LABEL_123:
    *((_QWORD *)&v86 + 1) = v104[1];
    *(_QWORD *)&v86 = v104;
    v70[0] = 0;
    LOWORD(v87) = 0;
    do
    {
      if ( (unsigned int)KeEnumerateNextProcessor(v70, (unsigned __int16 **)&v86) )
      {
        break;
      }
      LODWORD(v77) = 4;
      v94[0] = -1;
      v94[1] = 1;
      DWORD2(v77) = *(_DWORD *)(HalpInterruptTargets + 24LL * v70[0] + 8);
      v95[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v95[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v67 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      v68 = v67(*(_QWORD *)(HalpInterruptController + 16), v95, &v77, 47LL, v94);
      if ( (v58 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( v68 >= 0 );
  }
  else
  {
    if ( HalpInterruptPhysicalModeOnly )
    {
      goto LABEL_123;
    }
    *((_QWORD *)&v86 + 1) = v103[1];
    *(_QWORD *)&v86 = v103;
    LODWORD(v77) = 5;
    DWORD2(v77) = 0;
    while ( !(unsigned int)KeEnumerateNextProcessor(v70, (unsigned __int16 **)&v86) )
    {
      if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v70[0]) == 5 )
      {
        DWORD2(v77) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v70[0] + 8);
      }
    }
    if ( !DWORD2(v77) )
    {
      goto LABEL_123;
    }
    v91 = -1;
    v92 = 1;
    v93[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v93[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v65 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController + 120);
    _disable();
    v66 = v65(*(_QWORD *)(HalpInterruptController + 16), v93, &v77, (unsigned int)(v92 + 46), &v91);
    if ( (v58 & 0x200) != 0 )
    {
      _enable();
    }
    if ( v66 >= 0 )
    {
      goto LABEL_123;
    }
  }
  return v73;
}
