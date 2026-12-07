/*
 * XREFs of MiWaitForAvailablePages
 * Callers:
 *     MiDelayFaultingThread
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

NTSTATUS __fastcall MiWaitForAvailablePages(__int64 a1, LARGE_INTEGER *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  NTSTATUS result; // eax
  unsigned __int64 v8; // rbx
  struct _KPRCB *v9; // r10
  _DWORD *v10; // r8
  bool v11; // zf
  void *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v20; // eax
  _KLOCK_QUEUE_HANDLE v21; // [rsp+30h] [rbp-28h] BYREF

  memset(&v21, 0, sizeof(v21));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 15872), &v21);
  if ( *(_QWORD *)(a1 + 17216) < 0x420uLL )
  {
    v12 = (void *)(a1 + 15944);
    KeResetEvent((PRKEVENT)(a1 + 15944));
    KxReleaseQueuedSpinLock((signed __int64)&v21, v13, v14, v15);
    OldIrql = v21.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v21.OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (v21.OldIrql + 1));
        v11 = (v20 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v20;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    return KeWaitForSingleObject(v12, WrFreePage, 0, 0, a2);
  }
  else
  {
    result = (unsigned int)KxReleaseQueuedSpinLock((signed __int64)&v21, v4, v5, v6);
    v8 = v21.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && v21.OldIrql <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        v9 = KeGetCurrentPrcb();
        v10 = v9->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << (v21.OldIrql + 1));
        v11 = (result & v10[5]) == 0;
        v10[5] &= result;
        if ( v11 )
        {
          result = KiRemoveSystemWorkPriorityKick(v9);
        }
      }
    }
    __writecr8(v8);
  }
  return result;
}
