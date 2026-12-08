/*
 * XREFs of CcSetAdditionalCacheAttributesEx
 * Callers:
 *     <none>
 * Callees:
 *     CcSetAdditionalCacheAttributes
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void CcSetAdditionalCacheAttributesEx(PFILE_OBJECT FileObject, ULONG Flags)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _DWORD *SharedCacheMap; // rsi
  unsigned int *v5; // rdi
  BOOLEAN v6; // dl
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  SectionObjectPointer = FileObject->SectionObjectPointer;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedCacheMap = SectionObjectPointer->SharedCacheMap;
  if ( !SharedCacheMap[1] )
  {
    KeBugCheckEx(0x34u, 0xC6uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v5 = SharedCacheMap + 38;
  v6 = (Flags & 2) != 0;
  if ( (SharedCacheMap[38] & 0x2000) == 0 )
  {
    CcSetAdditionalCacheAttributes(FileObject, v6, (Flags & 4) != 0);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*((_QWORD *)SharedCacheMap + 67) + 768LL), &LockHandle);
  v7 = *v5;
  if ( (Flags & 1) != 0 )
  {
    v8 = v7 | 0x800000;
  }
  else
  {
    v8 = v7 & 0xFF7FFFFF;
  }
  if ( (Flags & 8) != 0 )
  {
    v9 = v8 | 0x4000000;
  }
  else
  {
    if ( (v8 & 0x4000000) != 0 )
    {
      v8 |= 0x20000u;
    }
    v9 = v8 & 0xFBFFFFFF;
  }
  if ( (Flags & 0x10) != 0 )
  {
    v10 = v9 | 0x10000000;
  }
  else
  {
    v10 = v9 & 0xEFFFFFFF;
  }
  if ( (Flags & 0x20) != 0 )
  {
    v11 = v10 | 0x8000000;
  }
  else
  {
    v11 = v10 & 0xF7FFFFFF;
  }
  if ( (Flags & 0x10000000) != 0 )
  {
    v12 = v11 | 0x1000;
  }
  else
  {
    v12 = v11 & 0xFFFFEFFF;
  }
  *v5 = v12;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
      v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v18 = (v17 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
