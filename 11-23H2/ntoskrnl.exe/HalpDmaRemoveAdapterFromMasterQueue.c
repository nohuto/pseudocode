/*
 * XREFs of HalpDmaRemoveAdapterFromMasterQueue
 * Callers:
 *     HalCancelAdapterChannel
 *     HalCancelAdapterChannelDmarThin
 *     HalCancelAdapterChannelDmaThin
 *     HalpAllocateDmaResourcesInternal
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall HalpDmaRemoveAdapterFromMasterQueue(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rdx
  _QWORD **v6; // rbx
  char v7; // di
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  _QWORD **v10; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // edx
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE v18; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 160);
  memset(&v18, 0, sizeof(v18));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 128), &v18);
  v5 = (_QWORD *)(v1 + 160);
  v6 = (_QWORD **)(v1 + 176);
  if ( !*(_BYTE *)(a1 + 442) )
  {
    v6 = (_QWORD **)v5;
  }
  v7 = 0;
  v8 = *v6;
  if ( *v6 != v6 )
  {
    v9 = (_QWORD *)(a1 + 168);
    while ( 1 )
    {
      v10 = (_QWORD **)*v8;
      if ( v8 == v9 )
      {
        break;
      }
      v8 = (_QWORD *)*v8;
      if ( v10 == v6 )
      {
        goto LABEL_7;
      }
    }
    v5 = (_QWORD *)v8[1];
    if ( v10[1] != v8 || (_QWORD *)*v5 != v8 )
    {
      __fastfail(3u);
    }
    *v5 = v10;
    v7 = 1;
    v10[1] = v5;
  }
LABEL_7:
  KxReleaseQueuedSpinLock((signed __int64)&v18, (__int64)v5, v3, v4);
  OldIrql = v18.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v18.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (v18.OldIrql + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v7;
}
