/*
 * XREFs of ExpConvertExclusiveToSharedLite
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpApplyPriorityBoost
 *     KeAcquireInStackQueuedSpinLock
 *     KeWakeWaitChain
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall ExpConvertExclusiveToSharedLite(PERESOURCE a1)
{
  ULONG NumberOfSharedWaiters; // ebp
  volatile signed __int32 *SharedWaiters; // rax
  UCHAR WaiterPriority; // si
  unsigned __int64 OldIrql; // rdi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  _KLOCK_QUEUE_HANDLE v12; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp+8h] BYREF

  memset(&v12, 0, sizeof(v12));
  KeAcquireInStackQueuedSpinLock(&a1->SpinLock, &v12);
  NumberOfSharedWaiters = a1->NumberOfSharedWaiters;
  a1->NumberOfSharedWaiters = 0;
  a1->Flag &= ~0x80u;
  SharedWaiters = (volatile signed __int32 *)a1->SharedWaiters;
  a1->SharedWaiters = 0LL;
  a1->ActiveEntries += NumberOfSharedWaiters;
  WaiterPriority = a1->WaiterPriority;
  v13 = SharedWaiters;
  KxReleaseQueuedSpinLock(&v12);
  OldIrql = v12.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v12.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << (v12.OldIrql + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  result = KeWakeWaitChain(&v13, 0, 0);
  if ( NumberOfSharedWaiters && WaiterPriority )
  {
    result = ExpApplyPriorityBoost((__int64)a1, 65280, KeGetCurrentThread());
  }
  __incgsdword(0x8A74u);
  return result;
}
