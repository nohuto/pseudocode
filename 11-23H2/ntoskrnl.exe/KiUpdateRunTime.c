/*
 * XREFs of KiUpdateRunTime
 * Callers:
 *     KeClockInterruptNotify
 *     KiUpdateTime
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HalRequestSoftwareInterrupt
 *     KeAccumulateTicks
 *     KeCheckAndApplyBamQos
 *     KeQueryPerformanceCounter
 *     KeUpdatePendingQosRequest
 *     KiCheckPreferredHeteroProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     KiRequestSoftwareInterrupt
 *     KiSetClockTimer
 *     KiSetDpcRequestFlag
 *     KiShouldScanSharedReadyQueue
 *     PoSetProcessorQoS
 */

char __fastcall KiUpdateRunTime(char a1, unsigned __int8 a2, unsigned int a3)
{
  struct _KPRCB *CurrentPrcb; // rdi
  __int16 v5; // si
  volatile signed __int32 *SchedulerAssist; // r9
  int LastTick; // ebx
  struct _KPRCB *v10; // rcx
  signed __int32 *v11; // r8
  __int64 v12; // rdx
  __int64 CurrentThread; // r14
  unsigned __int64 ScbOffset; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  struct _KPRCB *v17; // rbx
  _KPRCBFLAG v18; // eax
  __int64 v19; // rsi
  LARGE_INTEGER v20; // rax
  unsigned int v21; // r13d
  unsigned __int64 v22; // rdx
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  __int64 CurrentIrql; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // rbx
  unsigned int v30; // ebp
  unsigned __int8 v31; // bl
  int v32; // eax
  __int64 v33; // rcx
  unsigned __int8 v34; // bl
  __int64 i; // rcx
  char v36; // dl
  __int64 v37; // r8
  char v38; // r8
  unsigned __int8 v39; // bl
  _DWORD *v40; // r9
  unsigned __int8 v41; // cl
  struct _KPRCB *v42; // r10
  _DWORD *v43; // r9
  int v44; // eax
  bool v45; // zf
  volatile signed __int32 *v46; // rcx
  _KPRCBFLAG v47; // ecx
  bool v48; // si
  int v49; // edx
  unsigned int PrcbFlags; // ecx
  struct _KPRCB *v51; // rcx
  signed __int32 *v52; // r8
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  _DWORD *v55; // r8
  __int64 v56; // r11
  unsigned __int8 v57; // cl
  struct _KPRCB *v58; // r9
  _DWORD *v59; // r8
  int v60; // eax
  _DWORD *v61; // r10
  __int64 v62; // r11
  unsigned __int8 v63; // cl
  struct _KPRCB *v64; // r9
  _DWORD *v65; // r8
  int v66; // eax
  char v68; // [rsp+30h] [rbp-178h] BYREF
  char v69; // [rsp+31h] [rbp-177h] BYREF
  char v70; // [rsp+32h] [rbp-176h] BYREF
  int v71; // [rsp+34h] [rbp-174h]
  __int64 v72; // [rsp+38h] [rbp-170h]
  int v73; // [rsp+40h] [rbp-168h] BYREF
  int v74; // [rsp+44h] [rbp-164h] BYREF
  unsigned int LowPart; // [rsp+48h] [rbp-160h]
  int v76; // [rsp+4Ch] [rbp-15Ch] BYREF
  __int64 v77; // [rsp+50h] [rbp-158h]
  __int64 v78; // [rsp+58h] [rbp-150h]
  __int64 v79; // [rsp+60h] [rbp-148h]
  __int64 v80; // [rsp+68h] [rbp-140h] BYREF
  __int64 v81; // [rsp+70h] [rbp-138h] BYREF
  __int64 v82; // [rsp+78h] [rbp-130h] BYREF
  __int64 v83; // [rsp+80h] [rbp-128h] BYREF
  __int64 v84; // [rsp+88h] [rbp-120h]
  struct _EVENT_DATA_DESCRIPTOR v85; // [rsp+90h] [rbp-118h] BYREF
  __int64 *v86; // [rsp+B0h] [rbp-F8h]
  __int64 v87; // [rsp+B8h] [rbp-F0h]
  __int64 *v88; // [rsp+C0h] [rbp-E8h]
  __int64 v89; // [rsp+C8h] [rbp-E0h]
  __int64 *v90; // [rsp+D0h] [rbp-D8h]
  __int64 v91; // [rsp+D8h] [rbp-D0h]
  __int64 *v92; // [rsp+E0h] [rbp-C8h]
  __int64 v93; // [rsp+E8h] [rbp-C0h]
  int *v94; // [rsp+F0h] [rbp-B8h]
  __int64 v95; // [rsp+F8h] [rbp-B0h]
  int *v96; // [rsp+100h] [rbp-A8h]
  __int64 v97; // [rsp+108h] [rbp-A0h]
  char *v98; // [rsp+110h] [rbp-98h]
  __int64 v99; // [rsp+118h] [rbp-90h]
  char *v100; // [rsp+120h] [rbp-88h]
  __int64 v101; // [rsp+128h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR v102; // [rsp+130h] [rbp-78h] BYREF
  int *v103; // [rsp+150h] [rbp-58h]
  __int64 v104; // [rsp+158h] [rbp-50h]
  char *v105; // [rsp+160h] [rbp-48h]
  __int64 v106; // [rsp+168h] [rbp-40h]
  int v107; // [rsp+1A0h] [rbp-8h]

  CurrentPrcb = KeGetCurrentPrcb();
  v5 = v107;
  ++CurrentPrcb->ClockInterrupts;
  ++CurrentPrcb->InterruptLastCount;
  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  LastTick = CurrentPrcb->LastTick;
  LowPart = SharedUserData.TickCount.LowPart;
  if ( (v5 & 0x200) != 0 )
  {
    v10 = KeGetCurrentPrcb();
    v11 = (signed __int32 *)v10->SchedulerAssist;
    if ( v11 )
    {
      _m_prefetchw(v11);
      v23 = *v11;
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange(v11, v23 & 0xFFDFFFFF, v23);
      }
      while ( v24 != v23 );
      if ( (v23 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v10);
      }
    }
    _enable();
  }
  KeAccumulateTicks((__int64)CurrentPrcb, LastTick, SharedUserData.TickCount.LowPart, a2, a1, a3);
  CurrentPrcb->ClockKeepAlive = 1;
  LODWORD(v12) = 0x8000;
  v77 = 0x8000LL;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    v72 = CurrentIrql;
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
    {
      v40 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( (_BYTE)CurrentIrql != 15 )
      {
        v12 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 0xFFFC;
      }
      v40[5] |= v12;
    }
    v79 = -(__int64)KeMaximumIncrement;
    v71 = KeMinimumIncrement;
    while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
    {
      _mm_pause();
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( PerformanceCounter.QuadPart <= SharedUserData.BaselineInterruptTimeQpc )
    {
      v28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      v78 = 0LL;
      v27 = -1LL - SharedUserData.BaselineInterruptTimeQpc + PerformanceCounter.QuadPart;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v27 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v78 = (v27 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v28 = v78 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v5 = v107;
    v29 = v28 - v79;
    v30 = v71;
    if ( (unsigned int)dword_140C02F98 > 5 )
    {
      v86 = &v80;
      v83 = v28;
      v80 = v79;
      v81 = -v79;
      v87 = 8LL;
      v88 = &v81;
      v89 = 8LL;
      v90 = &v82;
      v82 = v28 - v79;
      v92 = &v83;
      v94 = &v73;
      v96 = &v74;
      v98 = &v68;
      v100 = &v69;
      v91 = 8LL;
      v93 = 8LL;
      v73 = v71;
      v95 = 4LL;
      v74 = 3;
      v97 = 4LL;
      v68 = 1;
      v99 = 1LL;
      v69 = 0;
      v101 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C02F98,
        (unsigned __int8 *)&byte_14002D77F,
        0LL,
        0LL,
        0xAu,
        &v85);
    }
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TypeFlags |= 3u;
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime = v29;
    v31 = v72;
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay = v30;
    if ( (_DWORD)KiIrqlFlags )
    {
      v41 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && v31 <= 0xFu && v41 >= 2u )
      {
        v42 = KeGetCurrentPrcb();
        v43 = v42->SchedulerAssist;
        v44 = ~(unsigned __int16)(-1LL << (v31 + 1));
        v45 = (v44 & v43[5]) == 0;
        v43[5] &= v44;
        if ( v45 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v42);
        }
      }
    }
    __writecr8(v31);
    LODWORD(v12) = v77;
  }
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (_KTHREAD *)CurrentThread != CurrentPrcb->IdleThread )
  {
    if ( ((unsigned int)v12 & KiVelocityFlags) != 0
      && (signed int)(CurrentPrcb->NormalPriorityReadyScanTick - SharedUserData.TickCount.LowPart) < 0 )
    {
      LOBYTE(v32) = KiShouldScanSharedReadyQueue((__int64)CurrentPrcb);
      if ( v32 && (CurrentPrcb->SharedReadyQueue->ReadySummary & 0x300) != 0 || (CurrentPrcb->ReadySummary & 0x300) != 0 )
      {
        KiSetDpcRequestFlag((unsigned __int16 *)&CurrentPrcb->13244, 64);
        KiRequestSoftwareInterrupt(CurrentPrcb, 2);
      }
      else
      {
        CurrentPrcb->NormalPriorityReadyScanTick = SharedUserData.TickCount.LowPart
                                                 + KiNormalPriorityBoostScanLatencyTicks;
      }
    }
    ScbOffset = *(_QWORD *)(CurrentThread + 72);
    if ( ScbOffset >= *(_QWORD *)(CurrentThread + 32) )
    {
      goto LABEL_22;
    }
    LODWORD(ScbOffset) = KiCheckPreferredHeteroProcessor(CurrentThread, (__int64)CurrentPrcb, 1);
    if ( (_DWORD)ScbOffset )
    {
      goto LABEL_22;
    }
    v17 = KeGetCurrentPrcb();
    v18.PrcbFlags = (volatile int)v17->PrcbFlags;
    if ( (v18.PrcbFlags & 0x300) != 0 )
    {
      _disable();
      v46 = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( v46 )
      {
        _InterlockedOr(v46, 0x200000u);
      }
      v47.PrcbFlags = (volatile int)v17->PrcbFlags;
      v48 = (v5 & 0x200) != 0;
      v49 = (unsigned __int8)*(_DWORD *)(CurrentThread + 512);
      if ( v49 == LOBYTE(v47.PrcbFlags) )
      {
        PrcbFlags = v47.PrcbFlags & 0xFFFFFCFF;
        v17->PrcbFlags.PrcbFlags = PrcbFlags;
      }
      else
      {
        if ( PoSetProcessorQoS((__int64)v17, v49, v15, v16) )
        {
          v17->PrcbFlags.PrcbFlags &= 0xFFFFFCFF;
        }
        PrcbFlags = v17->PrcbFlags.PrcbFlags;
      }
      if ( (PrcbFlags & 0x300) == 0 )
      {
        KeUpdatePendingQosRequest((__int64)v17);
      }
      if ( v48 )
      {
        v51 = KeGetCurrentPrcb();
        v52 = (signed __int32 *)v51->SchedulerAssist;
        if ( v52 )
        {
          _m_prefetchw(v52);
          v53 = *v52;
          do
          {
            v54 = v53;
            v53 = _InterlockedCompareExchange(v52, v53 & 0xFFDFFFFF, v53);
          }
          while ( v54 != v53 );
          if ( (v53 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v51);
          }
        }
        _enable();
      }
    }
    else if ( *(_BYTE *)(CurrentThread + 512) != LOBYTE(v18.PrcbFlags) )
    {
      KeCheckAndApplyBamQos((__int64)v17, CurrentThread, v15, v16);
    }
  }
  v19 = 0LL;
  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  v20 = KeQueryPerformanceCounter(0LL);
  v21 = LowPart;
  if ( v20.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
  {
    v84 = 0LL;
    v22 = -1LL - SharedUserData.BaselineInterruptTimeQpc + v20.QuadPart;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v22 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v19 = (v22 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    v84 = v19;
  }
  LOBYTE(ScbOffset) = SharedUserData.TickCount.LowPart;
  if ( SharedUserData.TickCountQuad > CurrentPrcb->GenerationTarget )
  {
    if ( KiClockTimerPerCpuTickScheduling )
    {
      v34 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu )
      {
        v55 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v34 == 15 )
        {
          LODWORD(v56) = v77;
        }
        else
        {
          v56 = (-1LL << (v34 + 1)) & 0xFFFC;
        }
        v55[5] |= v56;
      }
      CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140C02F98 > 5 )
      {
        v76 = 4;
        v103 = &v76;
        v104 = 4LL;
        v105 = &v70;
        v70 = 0;
        v106 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C02F98,
          (unsigned __int8 *)byte_14002D743,
          0LL,
          0LL,
          4u,
          &v102);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v57 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu && v34 <= 0xFu && v57 >= 2u )
        {
          v58 = KeGetCurrentPrcb();
          v59 = v58->SchedulerAssist;
          v60 = ~(unsigned __int16)(-1LL << (v34 + 1));
          v45 = (v60 & v59[5]) == 0;
          v59[5] &= v60;
          if ( v45 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v58);
          }
        }
      }
      LOBYTE(ScbOffset) = v34;
      __writecr8(v34);
    }
LABEL_22:
    CurrentPrcb->QuantumEnd = 1;
    if ( CurrentPrcb->NestingLevel )
    {
      CurrentPrcb->InterruptRequest = 1;
    }
    else
    {
      LOBYTE(ScbOffset) = HalRequestSoftwareInterrupt(2);
    }
    return ScbOffset;
  }
  if ( v19 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart > CurrentPrcb->GenerationTarget * KeMaximumIncrement
    && KiClockTimerPerCpuTickScheduling )
  {
    v38 = CurrentPrcb->GroupSchedulingOverQuota == 0;
    v39 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu )
    {
      v61 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v39 == 15 )
      {
        LODWORD(v62) = v77;
      }
      else
      {
        v62 = (-1LL << (v39 + 1)) & 0xFFFC;
      }
      v61[5] |= v62;
    }
    KiSetClockTimer((__int64)CurrentPrcb, -(__int64)KeMaximumIncrement, KeMinimumIncrement, 4, v38, 0);
    if ( (_DWORD)KiIrqlFlags )
    {
      v63 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu && v39 <= 0xFu && v63 >= 2u )
      {
        v64 = KeGetCurrentPrcb();
        v65 = v64->SchedulerAssist;
        v66 = ~(unsigned __int16)(-1LL << (v39 + 1));
        v45 = (v66 & v65[5]) == 0;
        v65[5] &= v66;
        if ( v45 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v64);
        }
      }
    }
    LOBYTE(ScbOffset) = v39;
    __writecr8(v39);
  }
  v33 = *(_QWORD *)(CurrentThread + 104);
  if ( v33 )
  {
    ScbOffset = CurrentPrcb->ScbOffset;
    for ( i = ScbOffset + v33; i; i = *(_QWORD *)(i + 408) )
    {
      ScbOffset = CurrentPrcb->ScbOffset;
      v36 = *(_BYTE *)(i + 112);
      v37 = i - ScbOffset;
      if ( (v36 & 4) != 0 )
      {
        ScbOffset = *(_QWORD *)(i + 24);
        if ( *(_QWORD *)i >= ScbOffset )
        {
          goto LABEL_22;
        }
      }
      else if ( (v36 & 0x20) == 0 )
      {
        ScbOffset = *(_QWORD *)(i + 8);
        if ( *(_QWORD *)i > ScbOffset )
        {
          goto LABEL_22;
        }
      }
      if ( (v36 & 0x12) == 0 )
      {
        ScbOffset = *(_QWORD *)(v37 + 48);
        if ( (__int64)ScbOffset <= 0 )
        {
          goto LABEL_22;
        }
      }
    }
  }
  if ( (int)(CurrentPrcb->ReadyScanTick - v21) < 0 )
  {
    LOBYTE(ScbOffset) = KiShouldScanSharedReadyQueue((__int64)CurrentPrcb);
    if ( !(_DWORD)ScbOffset
      || (LODWORD(ScbOffset) = CurrentPrcb->SharedReadyQueue->ReadySummary, (ScbOffset & 0x7FFE) == 0) )
    {
      if ( (CurrentPrcb->ReadySummary & 0x7FFE) == 0 )
      {
        LOBYTE(ScbOffset) = v21 + 75;
        CurrentPrcb->ReadyScanTick = v21 + 75;
      }
    }
  }
  return ScbOffset;
}
