/*
 * XREFs of CcIsFileObjectDirectMapped
 * Callers:
 *     CcCanIWriteStreamEx
 *     CcCopyWriteWontFlush
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

bool __fastcall CcIsFileObjectDirectMapped(PFILE_OBJECT a1, char a2)
{
  bool v2; // bl
  int v4; // edi
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _DWORD *SharedCacheMap; // rcx
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // edx
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  memset(&v14, 0, sizeof(v14));
  v4 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v14);
  }
  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer )
  {
    SharedCacheMap = SectionObjectPointer->SharedCacheMap;
    if ( SharedCacheMap )
    {
      v2 = (SharedCacheMap[38] & 0x40000000) != 0;
    }
  }
  if ( !v4 )
  {
    KxReleaseQueuedSpinLock(&v14);
    OldIrql = v14.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v14.OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (v14.OldIrql + 1));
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
  return v2;
}
