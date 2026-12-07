/*
 * XREFs of KiOutSwapProcesses
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiReadyOutSwappedThreads
 *     KiRemoveSystemWorkPriorityKick
 *     MmOutSwapProcess
 */

void __fastcall KiOutSwapProcesses(signed __int64 *a1)
{
  signed __int64 *v2; // r12
  struct _EPROCESS *v3; // rbx
  unsigned __int8 CurrentIrql; // si
  _LIST_ENTRY *p_ReadyListHead; // rdi
  _LIST_ENTRY *Flink; // rcx
  int v7; // eax
  bool v8; // bp
  unsigned __int8 v9; // cl
  unsigned int v10; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // rdx
  _DWORD *v13; // r9
  __int64 v14; // rdx
  struct _LIST_ENTRY *v15; // rdx
  struct _LIST_ENTRY *Blink; // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rcx
  bool v19; // zf
  unsigned __int8 v20; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v22; // r9
  int v23; // eax
  unsigned __int8 v24; // cl
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r9
  int v27; // eax

  do
  {
    v2 = a1;
    v3 = (struct _EPROCESS *)(a1 - 45);
    a1 = (signed __int64 *)*a1;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v12) = 4;
      }
      else
      {
        v12 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v12;
    }
    KiAcquireKobjectLockSafe(&v3->Pcb.Header.Lock);
    p_ReadyListHead = &v3->Pcb.ReadyListHead;
    Flink = v3->Pcb.ReadyListHead.Flink;
    v7 = v3->Pcb.StackCount.Value & 7;
    if ( Flink == &v3->Pcb.ReadyListHead || v7 == 6 )
    {
      _InterlockedXor(&v3->Pcb.StackCount.Value, v7 ^ 5);
      _InterlockedAnd(&v3->Pcb.Header.Lock, 0xFFFFFF7F);
      if ( (_DWORD)KiIrqlFlags )
      {
        v20 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && CurrentIrql <= 0xFu && v20 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v22 = CurrentPrcb->SchedulerAssist;
          v23 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v19 = (v23 & v22[5]) == 0;
          v22[5] &= v23;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      MmOutSwapProcess(v3);
      v8 = 0;
      v9 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu )
      {
        v13 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v9 == 2 )
        {
          LODWORD(v14) = 4;
        }
        else
        {
          v14 = (-1LL << (v9 + 1)) & 4;
        }
        v13[5] |= v14;
      }
      KiAcquireKobjectLockSafe(&v3->Pcb.Header.Lock);
      if ( p_ReadyListHead->Flink == p_ReadyListHead )
      {
        v10 = 4;
      }
      else
      {
        _m_prefetchw(&KiProcessInSwapListHead);
        v17 = KiProcessInSwapListHead;
        do
        {
          *v2 = v17;
          v18 = v17;
          v17 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, (signed __int64)v2, v17);
        }
        while ( v17 != v18 );
        v19 = v17 == 0;
        v10 = 7;
        v8 = v19;
      }
      _InterlockedXor(&v3->Pcb.StackCount.Value, v10);
      _InterlockedAnd(&v3->Pcb.Header.Lock, 0xFFFFFF7F);
      if ( v8 )
      {
        KiAcquireKobjectLockSafe(&KiSwapEvent.Header.Lock);
        KiSwapEvent.Header.SignalState = 1;
        _InterlockedAnd((volatile signed __int32 *)&KiSwapEvent, 0xFFFFFF7F);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v24 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && CurrentIrql <= 0xFu && v24 >= 2u )
        {
          v25 = KeGetCurrentPrcb();
          v26 = v25->SchedulerAssist;
          v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v19 = (v27 & v26[5]) == 0;
          v26[5] &= v27;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    else
    {
      v15 = p_ReadyListHead->Flink;
      Blink = v3->Pcb.ReadyListHead.Blink;
      if ( p_ReadyListHead->Flink->Blink != p_ReadyListHead || Blink->Flink != p_ReadyListHead )
      {
        __fastfail(3u);
      }
      Blink->Flink = v15;
      v15->Blink = Blink;
      v3->Pcb.ReadyListHead.Blink = &v3->Pcb.ReadyListHead;
      p_ReadyListHead->Flink = p_ReadyListHead;
      _InterlockedXor(&v3->Pcb.StackCount.Value, 3u);
      _InterlockedAnd(&v3->Pcb.Header.Lock, 0xFFFFFF7F);
      KiReadyOutSwappedThreads(Flink, CurrentIrql);
    }
  }
  while ( a1 );
}
