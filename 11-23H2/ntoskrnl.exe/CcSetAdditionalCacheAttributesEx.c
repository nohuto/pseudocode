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
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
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
  v10 = *v5;
  if ( (Flags & 1) != 0 )
  {
    v11 = v10 | 0x800000;
  }
  else
  {
    v11 = v10 & 0xFF7FFFFF;
  }
  if ( (Flags & 8) != 0 )
  {
    v12 = v11 | 0x4000000;
  }
  else
  {
    if ( (v11 & 0x4000000) != 0 )
    {
      v11 |= 0x20000u;
    }
    v12 = v11 & 0xFBFFFFFF;
  }
  if ( (Flags & 0x10) != 0 )
  {
    v13 = v12 | 0x10000000;
  }
  else
  {
    v13 = v12 & 0xEFFFFFFF;
  }
  if ( (Flags & 0x20) != 0 )
  {
    v14 = v13 | 0x8000000;
  }
  else
  {
    v14 = v13 & 0xF7FFFFFF;
  }
  if ( (Flags & 0x10000000) != 0 )
  {
    v15 = v14 | 0x1000;
  }
  else
  {
    v15 = v14 & 0xFFFFEFFF;
  }
  *v5 = v15;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
      v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
