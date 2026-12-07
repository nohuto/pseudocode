/*
 * XREFs of CcSetAdditionalCacheAttributes
 * Callers:
 *     CcSetAdditionalCacheAttributesEx
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __stdcall CcSetAdditionalCacheAttributes(
        PFILE_OBJECT FileObject,
        BOOLEAN DisableReadAhead,
        BOOLEAN DisableWriteBehind)
{
  _DWORD *SharedCacheMap; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE v18; // [rsp+30h] [rbp-28h] BYREF

  memset(&v18, 0, sizeof(v18));
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  if ( !SharedCacheMap[1] )
  {
    KeBugCheckEx(0x34u, 0x5FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*((_QWORD *)SharedCacheMap + 67) + 768LL), &v18);
  v9 = SharedCacheMap[38];
  if ( DisableReadAhead )
  {
    v10 = v9 | 1;
  }
  else
  {
    v10 = v9 & 0xFFFFFFFE;
  }
  if ( DisableWriteBehind )
  {
    v11 = v10 | 0x202;
  }
  else
  {
    v11 = v10 & 0xFFFFFFFD;
  }
  SharedCacheMap[38] = v11;
  KxReleaseQueuedSpinLock((signed __int64)&v18, v6, v7, v8);
  OldIrql = v18.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v18.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (v18.OldIrql + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
