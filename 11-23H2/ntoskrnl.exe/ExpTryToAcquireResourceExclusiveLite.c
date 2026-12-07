/*
 * XREFs of ExpTryToAcquireResourceExclusiveLite
 * Callers:
 *     ExTryToAcquireResourceExclusiveLite
 * Callees:
 *     ExpTryAcquireResourceExclusive
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PerfLogExecutiveResourceAcquire
 */

char __fastcall ExpTryToAcquireResourceExclusiveLite(__int64 a1)
{
  unsigned int v2; // esi
  struct _KTHREAD *CurrentThread; // r14
  int v4; // r12d
  int v5; // ebp
  int v6; // r15d
  __int64 v7; // rdx
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  unsigned int v12; // eax
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE v20[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v20, 0, 24);
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  v4 = 0;
  v5 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  v6 = 65537;
  __incgsdword(0x8AE0u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), v20);
  v8 = ExpTryAcquireResourceExclusive(a1);
  if ( v8 )
  {
    v11 = *(_DWORD *)(a1 + 56) & 7;
    *(_QWORD *)(a1 + 48) = CurrentThread;
    *(_DWORD *)(a1 + 56) = v11 | 8;
    if ( v5 )
    {
      v2 = 1;
      v6 = 65569;
      v4 = *(_DWORD *)(a1 + 68);
    }
  }
  else if ( *(char *)(a1 + 26) < 0 && *(struct _KTHREAD **)(a1 + 48) == CurrentThread )
  {
    v12 = *(_DWORD *)(a1 + 56) + 8;
    *(_DWORD *)(a1 + 56) = v12;
    if ( v5 )
    {
      v4 = *(_DWORD *)(a1 + 68);
      v2 = v12 >> 3;
      v6 = 65585;
    }
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  KxReleaseQueuedSpinLock((signed __int64)v20, v7, v9, v10);
  OldIrql = v20[0].OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v20[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << (v20[0].OldIrql + 1));
      v18 = (v17 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v8 )
  {
    __incgsdword(0x8AE4u);
    __incgsdword(0x8A64u);
  }
  if ( v5 )
  {
    PerfLogExecutiveResourceAcquire(v6, a1, v2, v4);
  }
  return v8;
}
