/*
 * XREFs of PopGetCurrentWakeInfos
 * Callers:
 *     PopGetWakeSource
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall PopGetCurrentWakeInfos(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 i; // rdx
  __int64 *v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  _QWORD *Pool2; // rax
  __int64 v8; // rcx
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // edx
  bool v14; // zf
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE v16; // [rsp+20h] [rbp-28h] BYREF

  memset(&v16, 0, sizeof(v16));
  v2 = 0LL;
  KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &v16);
  v6 = PopWakeInfoCount;
  if ( PopWakeInfoCount )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)PopWakeInfoCount, ' meM');
    v2 = Pool2;
    if ( Pool2 )
    {
      v8 = PopWakeInfoList;
      v4 = &PopWakeInfoList;
      for ( i = 0LL; (__int64 *)v8 != &PopWakeInfoList && (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        Pool2[i] = v8;
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 16));
        v8 = *(_QWORD *)v8;
      }
    }
    else
    {
      v6 = 0;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&v16, i, (__int64)v4, v5);
  OldIrql = v16.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v16.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (v16.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  result = v6;
  *a1 = v2;
  return result;
}
