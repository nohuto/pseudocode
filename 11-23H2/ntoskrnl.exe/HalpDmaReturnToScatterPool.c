/*
 * XREFs of HalpDmaReturnToScatterPool
 * Callers:
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnPageToSource
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall HalpDmaReturnToScatterPool(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v8; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-28h] BYREF

  memset(&v13, 0, sizeof(v13));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 128), &v13);
  }
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 32);
  ++*(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 32) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a1 + 216);
  }
  if ( CurrentIrql != 15 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&v13);
    OldIrql = v13.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v8 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu && v13.OldIrql <= 0xFu && v8 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v11 = ~(unsigned __int16)(-1LL << (v13.OldIrql + 1));
        v12 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
}
