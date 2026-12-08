/*
 * XREFs of KiInsertTimerTable
 * Callers:
 *     KeSetTimerEx
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 *     KiTimerWaitTest
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveEntryTimer
 */

_BOOL8 __fastcall KiInsertTimerTable(struct _KPRCB *a1, PKTIMER a2, PKDPC a3, unsigned int a4, char *a5)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // r13
  unsigned int Number; // edx
  _ULARGE_INTEGER DueTime; // rbp
  unsigned __int64 v11; // rax
  volatile signed __int64 *v12; // rsi
  struct _LIST_ENTRY *v13; // r15
  struct _LIST_ENTRY *v14; // r14
  struct _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *p_TimerListEntry; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  volatile signed __int32 *v19; // rcx
  char *v20; // rdx
  struct _LIST_ENTRY *Blink; // r8
  int v23; // eax
  struct _LIST_ENTRY *v24; // rcx
  struct _LIST_ENTRY *v25; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rax
  char GroupIndex; // cl
  int v28; // edx
  char v29; // r9
  signed __int32 v30[8]; // [rsp+0h] [rbp-78h] BYREF
  volatile signed __int64 *v31; // [rsp+20h] [rbp-58h] BYREF
  __int64 v32; // [rsp+28h] [rbp-50h]
  __int64 v33; // [rsp+30h] [rbp-48h]
  int v34; // [rsp+88h] [rbp+10h] BYREF
  int v35; // [rsp+98h] [rbp+20h]

  v5 = 0;
  v6 = a4;
  if ( !a2->Period )
  {
    a2->Header.SignalState = 0;
  }
  Number = 0;
  if ( !KiSerializeTimerExpiration )
  {
    if ( a3 && (v23 = a3->Number, (unsigned __int16)v23 >= 0x800u) )
    {
      Number = v23 - 2048;
    }
    else
    {
      Number = a1->Number;
      if ( (a1->IdleState & 8) != 0 )
      {
        SchedulerSubNode = a1->SchedulerSubNode;
        if ( (SchedulerSubNode->NonParkedSet & SchedulerSubNode->Affinity.Mask) != 0 )
        {
          GroupIndex = a1->GroupIndex;
          _BitScanForward64(
            (unsigned __int64 *)&SchedulerSubNode,
            __ROR8__(SchedulerSubNode->NonParkedSet & SchedulerSubNode->Affinity.Mask, GroupIndex));
          v28 = a1->Group << 6;
          v35 = (int)SchedulerSubNode;
          Number = KiProcessorNumberToIndexMappingTable[(((_BYTE)SchedulerSubNode + GroupIndex) & 0x3F) + v28];
        }
      }
    }
  }
  DueTime = a2->DueTime;
  a2->Processor = Number;
  v34 = 0;
  v11 = (unsigned __int64)a2->TimerType << 8;
  v32 = KiProcessorBlock[Number];
  v12 = (volatile signed __int64 *)(v32 + 15360 + 32 * (v11 + a4 + 16LL));
  v33 = v32 + 15360;
  v13 = (struct _LIST_ENTRY *)(v12 + 1);
  v14 = (struct _LIST_ENTRY *)(v12 + 1);
  while ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v34);
    }
    while ( *v12 );
  }
  Flink = v13->Flink;
  v31 = v12;
  if ( Flink == v13 )
  {
    v5 = 6;
  }
  else
  {
    Blink = Flink[-1].Blink;
    if ( DueTime.QuadPart > (unsigned __int64)Blink )
    {
      if ( DueTime.QuadPart - (unsigned __int64)Blink <= (unsigned __int64)KeMaximumIncrement >> 2 )
      {
        v24 = (struct _LIST_ENTRY *)*((_QWORD *)v12 + 2);
        v14 = Flink;
        if ( Flink != v24 )
        {
          while ( 1 )
          {
            v25 = v14->Flink;
            if ( (struct _LIST_ENTRY *)DueTime.QuadPart <= v14->Flink[-1].Blink )
            {
              break;
            }
            v14 = v14->Flink;
            if ( v25 == v24 )
            {
              Flink = v25->Flink;
              goto LABEL_10;
            }
          }
        }
      }
      else
      {
        v14 = (struct _LIST_ENTRY *)*((_QWORD *)v12 + 2);
        do
        {
          if ( (struct _LIST_ENTRY *)DueTime.QuadPart >= v14[-1].Blink )
          {
            break;
          }
          v14 = v14->Blink;
        }
        while ( v14 != v13 );
      }
    }
    else
    {
      v5 = DueTime.QuadPart < (unsigned __int64)Blink ? 2 : 0;
    }
    Flink = v14->Flink;
  }
LABEL_10:
  p_TimerListEntry = &a2->TimerListEntry;
  if ( Flink->Blink != v14 )
  {
    __fastfail(3u);
  }
  p_TimerListEntry->Flink = Flink;
  a2->TimerListEntry.Blink = v14;
  Flink->Blink = p_TimerListEntry;
  v14->Flink = p_TimerListEntry;
  if ( (v5 & 2) != 0 )
  {
    *((_ULARGE_INTEGER *)v12 + 3) = DueTime;
    _InterlockedOr(v30, 0);
    if ( v5 >= 4 )
    {
      v17 = qword_140D20278[2 * *(unsigned __int8 *)(v32 + 208)];
      if ( KiSerializeTimerExpiration )
      {
        v18 = v6 & 0x3F;
        v19 = (volatile signed __int32 *)(v17 + 8 * (v6 >> 6));
      }
      else
      {
        v18 = *(unsigned __int8 *)(v32 + 209);
        v19 = (volatile signed __int32 *)((v6 << 6) + v17);
      }
      _interlockedbittestandset64(v19, v18);
    }
    if ( DueTime.QuadPart <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      v20 = a5;
      if ( !a5 )
      {
        LOBYTE(v5) = 1;
        KiRemoveEntryTimer(v33, (__int64)a2, v6, &v31);
        _InterlockedAnd64(v31, 0LL);
        return (v5 & 1) == 0;
      }
      v29 = 1;
      _InterlockedAnd64(v31, 0LL);
LABEL_44:
      *v20 = v29;
      return (v5 & 1) == 0;
    }
    v12 = v31;
  }
  _InterlockedAnd64(v12, 0LL);
  v20 = a5;
  if ( a5 )
  {
    v29 = 0;
    goto LABEL_44;
  }
  return (v5 & 1) == 0;
}
