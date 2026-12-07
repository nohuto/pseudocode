/*
 * XREFs of ExpWakePushLock
 * Callers:
 *     ExfReleasePushLockExclusive
 *     ExfReleasePushLockShared
 *     ExfReleasePushLockSharedEx
 *     ExfTryToWakePushLock
 *     ExpOptimizePushLockList
 * Callees:
 *     KeAbPreWakeupHandle
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExpWakePushLock(volatile signed __int64 *a1, signed __int64 a2)
{
  int v3; // r10d
  _QWORD *v4; // rcx
  _KEVENT *v5; // rbx
  struct _LIST_ENTRY **p_Blink; // rcx
  bool v7; // zf
  signed __int64 v8; // rax
  unsigned __int8 CurrentIrql; // di
  _KEVENT *Blink; // rsi
  __int64 Flink; // rcx
  signed __int64 v12; // rax
  _QWORD *v13; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rax
  unsigned __int8 v16; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v18; // r8
  int v19; // eax

  v3 = 1;
  while ( (a2 & 1) == 0 )
  {
LABEL_3:
    v4 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v5 = *(_KEVENT **)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
    if ( !v5 )
    {
      do
      {
        v13 = v4;
        v4 = (_QWORD *)v4[3];
        v4[5] = v13;
        v5 = (_KEVENT *)v4[4];
      }
      while ( !v5 );
      if ( v4 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v5;
      }
    }
    p_Blink = &v5[1].Header.WaitListHead.Blink;
    if ( (v5[2].Header.SignalState & 1) != 0 && *p_Blink )
    {
      *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = *p_Blink;
      *p_Blink = 0LL;
      _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
      v3 = 0;
LABEL_7:
      CurrentIrql = 2;
      if ( *p_Blink )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
          {
            SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
            LODWORD(v15) = 4;
            if ( CurrentIrql != 2 )
            {
              v15 = (-1LL << (CurrentIrql + 1)) & 4;
            }
            SchedulerAssist[5] |= v15;
          }
        }
      }
      if ( !v3 )
      {
        Flink = (__int64)v5[2].Header.WaitListHead.Flink;
        if ( Flink )
        {
          KeAbPreWakeupHandle(Flink, KeGetCurrentThread()->Priority, 0);
        }
      }
      do
      {
        Blink = (_KEVENT *)v5[1].Header.WaitListHead.Blink;
        if ( !_interlockedbittestandreset(&v5[2].Header.SignalState, 1u) )
        {
          KeSetEvent(v5, 0, 0);
        }
        v5 = Blink;
      }
      while ( Blink );
      if ( CurrentIrql != 2 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v16 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v18 = CurrentPrcb->SchedulerAssist;
            v19 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v7 = (v19 & v18[5]) == 0;
            v18[5] &= v19;
            if ( v7 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
      return;
    }
    v8 = _InterlockedCompareExchange64(a1, 0LL, a2);
    v7 = a2 == v8;
    a2 = v8;
    if ( v7 )
    {
      goto LABEL_7;
    }
  }
  while ( 1 )
  {
    v12 = _InterlockedCompareExchange64(a1, a2 - 4, a2);
    v7 = a2 == v12;
    a2 = v12;
    if ( v7 )
    {
      break;
    }
    if ( (v12 & 1) == 0 )
    {
      goto LABEL_3;
    }
  }
}
