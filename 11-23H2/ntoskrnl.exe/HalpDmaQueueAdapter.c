/*
 * XREFs of HalpDmaQueueAdapter
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeAdapterChannelV2
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall HalpDmaQueueAdapter(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 160);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 128), &LockHandle);
  v5 = (_QWORD *)(a1 + 168);
  if ( *(_BYTE *)(a1 + 442) )
  {
    v6 = v1 + 176;
  }
  else
  {
    v6 = v1 + 160;
  }
  v7 = *(_QWORD **)(v6 + 8);
  if ( *v7 != v6 )
  {
    __fastfail(3u);
  }
  *v5 = v6;
  *(_QWORD *)(a1 + 176) = v7;
  *v7 = v5;
  *(_QWORD *)(v6 + 8) = v5;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v7, v3, v4);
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
      v12 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
