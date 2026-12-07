/*
 * XREFs of CcFindPrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

_QWORD *__fastcall CcFindPrivateVolumeCacheMap(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD **v8; // rbx
  _QWORD *i; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // edx
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE v17; // [rsp+20h] [rbp-28h] BYREF

  memset(&v17, 0, sizeof(v17));
  v4 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &v17);
  v8 = (_QWORD **)(a1 + 32);
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    if ( *(i - 70) == a2 )
    {
      ++*((_DWORD *)i - 143);
      v4 = i - 72;
      break;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&v17, v5, v6, v7);
  OldIrql = v17.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v17.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (v17.OldIrql + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v4;
}
