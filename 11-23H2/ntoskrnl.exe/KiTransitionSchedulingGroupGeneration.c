/*
 * XREFs of KiTransitionSchedulingGroupGeneration
 * Callers:
 *     KiGroupSchedulingGenerationEnd
 *     KiParkCurrentProcessor
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 *     KiChargeSchedulingGroupCycleTime
 *     KiInsertNonMaxOverQuotaScb
 *     KiIsThreadRankNonZero
 *     KiMoveScbThreadsToNewReadylist
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTimer
 *     KiSetSchedulerAssistPriority
 */

void __fastcall KiTransitionSchedulingGroupGeneration(struct _KPRCB *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned int v5; // r15d
  unsigned __int64 GenerationTarget; // rcx
  __int64 v7; // rcx
  int v8; // r11d
  __int64 v9; // r10
  __int64 v10; // r10
  unsigned __int8 CurrentIrql; // bl
  _KTHREAD *NextThread; // rbp
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // r12
  struct _KPRCB *Flink; // r14
  char v15; // al
  _KSCHEDULING_GROUP *volatile v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // rbx
  char v20; // r8
  volatile signed __int32 *v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  char v24; // al
  _KPRIORITY_STATE *PriorityState; // r15
  unsigned __int8 AllFields; // bl
  char v27; // al
  unsigned __int8 v28; // bl
  volatile signed __int32 *v29; // rcx
  bool v30; // zf
  char Priority; // al
  _DWORD *SchedulerAssist; // r9
  __int64 v33; // rdx
  unsigned __int8 v34; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v36; // r8
  int v37; // eax
  unsigned __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // edx
  unsigned int Number; // edx
  int v43; // [rsp+80h] [rbp+8h]
  char v44; // [rsp+88h] [rbp+10h]
  char i; // [rsp+90h] [rbp+18h]

  v5 = 1;
  GenerationTarget = a1->GenerationTarget;
  v43 = 1;
  if ( a3 > GenerationTarget )
  {
    v5 = (a3 + (unsigned int)KiGenerationTicks - GenerationTarget - 1) / (unsigned int)KiGenerationTicks + 1;
    v43 = v5;
  }
  v7 = KiGenerationEndTick;
  v8 = KeMaximumIncrement;
  v9 = KeMaximumIncrement;
  a1->GenerationTarget = KiGenerationEndTick;
  v10 = v7 * v9;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v33) = 0x8000;
      }
      else
      {
        v33 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v33;
    }
    KiSetClockTimer(a1, v10, v8, 4, 1, 0);
    if ( (_DWORD)KiIrqlFlags )
    {
      v34 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && CurrentIrql <= 0xFu && v34 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v36 = CurrentPrcb->SchedulerAssist;
        v37 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v30 = (v37 & v36[5]) == 0;
        v36[5] &= v37;
        if ( v30 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  a1->ScbQueue.Root = 0LL;
  a1->ScbQueue.Min = 0LL;
  NextThread = a1->NextThread;
  v44 = 0;
  if ( !NextThread )
  {
    NextThread = a1->CurrentThread;
  }
  SchedulingGroup = NextThread->SchedulingGroup;
  if ( SchedulingGroup )
  {
    SchedulingGroup = (_KSCHEDULING_GROUP *volatile)((char *)SchedulingGroup + a1->ScbOffset);
  }
  Flink = (struct _KPRCB *)a1->ScbList.Flink;
  if ( Flink != (struct _KPRCB *)&a1->ScbList )
  {
    v15 = v5;
    for ( i = v5; ; v15 = i )
    {
      v16 = (_KSCHEDULING_GROUP *volatile)&Flink[-1].PrcbPad141[511];
      if ( v5 >= 0x40 )
      {
        v17 = 0LL;
      }
      else
      {
        v17 = v16->MaxQuotaCyclesRemaining << v15;
      }
      v18 = v17 | 1;
      if ( (*(_BYTE *)(&v16->Parent + 2) & 4) == 0 )
      {
        v18 = v17;
      }
      v16->MaxQuotaCyclesRemaining = v18;
      v19 = (char *)v16 - a1->ScbOffset;
      KiChargeSchedulingGroupCycleTime((volatile signed __int64 *)v19, &Flink[-1].PrcbPad141[511]);
      v20 = a4;
      if ( !a4 )
      {
        if ( a1->ClockOwner )
        {
          if ( (*(_BYTE *)(&v16->Parent + 2) & 0x10) == 0 )
          {
            v38 = *((_QWORD *)v19 + 5);
            v39 = _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 6, v38) + v38;
            v40 = *((_QWORD *)v19 + 5);
            if ( v39 > v40 )
            {
              _InterlockedExchange64((volatile __int64 *)v19 + 6, v40);
            }
          }
        }
      }
      if ( *(_QWORD *)&v16->RelativeWeight != *(_QWORD *)&v16->ChildMinWeight )
      {
        v16->NotificationCycles = (unsigned int)KiGroupSchedulingNumerator * (*(_QWORD *)&v16->Policy >> 10)
                                + ((v16->NotificationCycles
                                  * (unsigned __int64)(unsigned int)(1024 - KiGroupSchedulingNumerator)) >> 10);
        v20 = a4;
      }
      v21 = (volatile signed __int32 *)*((_QWORD *)&v16->Parent + 3);
      v16->Policy = 0LL;
      v16->MaxQuotaLimitCycles = 0LL;
      if ( v21 )
      {
        v22 = ((*((unsigned __int8 *)&v16->Parent + 16) >> 3) & 1) - *((_DWORD *)&v16->Parent + 5);
        if ( (int)(v22 + _InterlockedExchangeAdd(v21, v22)) < 0 )
        {
          **((_DWORD **)&v16->Parent + 3) = 0;
        }
      }
      v23 = *((unsigned __int8 *)&v16->Parent + 16);
      v16->QueryHistoryTimeStamp = 0LL;
      *((_BYTE *)&v16->Parent + 16) = v23 & 0xFC;
      *((_DWORD *)&v16->Parent + 5) = (v23 >> 3) & 1;
      *(_OWORD *)&v16->ChildList.Blink = 0LL;
      *((_QWORD *)&v16->Parent + 1) = 0LL;
      v16->PerProcessor[0].ReadyListHead[8].Flink = 0LL;
      v16->PerProcessor[0].ReadyListHead[8].Blink = 0LL;
      if ( !*((_DWORD *)&v16->Parent + 5) )
      {
        break;
      }
      if ( v20 )
      {
        goto LABEL_26;
      }
      if ( !*((_WORD *)&v16->Parent + 9) )
      {
        goto LABEL_27;
      }
      KiInsertNonMaxOverQuotaScb((__int64)&Flink[-1].PrcbPad141[511], (_RTL_RB_TREE *)a1, 0);
      v24 = 1;
      v44 = 1;
LABEL_28:
      Flink = *(struct _KPRCB **)&Flink->MxCsr;
      if ( Flink == (struct _KPRCB *)&a1->ScbList )
      {
        if ( v24 )
        {
          return;
        }
        goto LABEL_35;
      }
    }
    *((_BYTE *)&v16->Parent + 16) &= ~4u;
    if ( v16 == SchedulingGroup )
    {
      PriorityState = a1->PriorityState;
      AllFields = PriorityState->AllFields;
      if ( (NextThread->Header.Size & 4) != 0 )
      {
        v30 = !KiIsThreadRankNonZero((__int64)NextThread, a1);
        Priority = 1;
        if ( v30 )
        {
          Priority = NextThread->Priority;
        }
        v27 = AllFields ^ Priority;
      }
      else
      {
        v27 = NextThread->Priority ^ AllFields;
      }
      v28 = v27 & 0x7F ^ AllFields;
      PriorityState->AllFields = v28;
      v29 = (volatile signed __int32 *)a1->SchedulerAssist;
      if ( v29 )
      {
        if ( NextThread == a1->IdleThread )
        {
          v41 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v41 = v28 & 0x7F;
        }
        KiSetSchedulerAssistPriority(v29, v41, 0);
      }
      v5 = v43;
    }
LABEL_26:
    KiMoveScbThreadsToNewReadylist((__int64)&Flink[-1].PrcbPad141[511], 0LL, (__int64)a1, 0LL);
LABEL_27:
    v24 = v44;
    goto LABEL_28;
  }
LABEL_35:
  if ( a1->GroupSchedulingOverQuota )
  {
    Number = a1->Number;
    a1->GroupSchedulingOverQuota = 0;
    KeInterlockedClearProcessorAffinityEx((__int64)KiGroupSchedulingOverQuotaMask, Number);
  }
}
