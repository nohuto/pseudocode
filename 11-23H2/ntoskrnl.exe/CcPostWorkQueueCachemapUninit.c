/*
 * XREFs of CcPostWorkQueueCachemapUninit
 * Callers:
 *     CcPostWorkQueue
 * Callees:
 *     CcPerfLogWorkItemEnqueue
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcPostWorkQueueCachemapUninit(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rbp
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 **v11; // rax
  _QWORD *v12; // rax
  __int64 *v13; // rcx
  unsigned __int64 OldIrql; // rdi
  __int64 v15; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rsi
  _DWORD *SchedulerAssist; // r11
  int v19; // eax
  bool v20; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = a1[17];
  v3 = 0LL;
  v4 = a1[19];
  v5 = a1[18];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(a2, (__int64)a1, 0, 1);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
  v11 = *(__int64 ***)(a2 + 8);
  if ( *v11 != (__int64 *)a2 )
  {
    goto LABEL_22;
  }
  a1[1] = (__int64)v11;
  *a1 = a2;
  *v11 = a1;
  v12 = (_QWORD *)(v4 + 160);
  *(_QWORD *)(a2 + 8) = a1;
  v13 = *(__int64 **)(v4 + 160);
  if ( v13 == (__int64 *)(v4 + 160) )
  {
    goto LABEL_5;
  }
  v3 = *(_QWORD **)(v4 + 160);
  v15 = *v13;
  if ( (_QWORD *)v3[1] != v12 || *(_QWORD **)(v15 + 8) != v3 )
  {
LABEL_22:
    __fastfail(3u);
  }
  *v12 = v15;
  *(_QWORD *)(v15 + 8) = v12;
  ++*(_DWORD *)(v4 + 176);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( v5 && _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_5:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v3 )
  {
    *v3 = 0LL;
    ExQueueWorkItemToPartition(v3, 0, *(_DWORD *)(v4 + 24), *(_QWORD *)(v2 + 8));
  }
}
