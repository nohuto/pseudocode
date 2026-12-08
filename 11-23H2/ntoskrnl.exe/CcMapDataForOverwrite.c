/*
 * XREFs of CcMapDataForOverwrite
 * Callers:
 *     CcPreparePinWrite
 * Callees:
 *     CcMapDataCommon
 *     CcUnpinFileDataEx
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmCheckCachedPageStates
 */

__int64 __fastcall CcMapDataForOverwrite(
        PFILE_OBJECT a1,
        __int64 *a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned __int64 *a5)
{
  struct _KTHREAD *CurrentThread; // r14
  _QWORD *SharedCacheMap; // rbx
  unsigned int v9; // r15d
  unsigned __int64 *v10; // rdi
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 result; // rax
  unsigned __int8 OldIrql; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  unsigned int v21; // [rsp+30h] [rbp-78h]
  __int64 v22; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-68h]
  struct _KTHREAD *v24; // [rsp+48h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  char v27; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v28; // [rsp+C8h] [rbp+20h]

  v28 = a4;
  v22 = 0LL;
  v21 = (a3 + 4095LL + (unsigned __int64)(*(_DWORD *)a2 & 0xFFF)) >> 12;
  CurrentThread = KeGetCurrentThread();
  v24 = CurrentThread;
  v27 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedCacheMap = a1->SectionObjectPointer->SharedCacheMap;
  if ( (SharedCacheMap[19] & 0x20000) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(SharedCacheMap[67] + 768LL), &LockHandle);
    *((_DWORD *)SharedCacheMap + 38) |= 0x20000u;
    KxReleaseQueuedSpinLock(&LockHandle);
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
        v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v19 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  v9 = BYTE4(CurrentThread[1].Queue) + 2 * LODWORD(CurrentThread[1].WaitListEntry.Flink);
  v10 = a5;
  CcMapDataCommon((__int64)a1, a2, a3, 1u, &v22, a5);
  v11 = *v10;
  v23 = v11;
  v12 = v21;
  while ( v12 )
  {
    v27 = 1;
    BYTE4(CurrentThread[1].Queue) = 1;
    v13 = v12 - 1;
    v12 = v13;
    if ( v13 > LODWORD(CurrentThread[1].WaitListEntry.Flink) )
    {
      if ( v13 > 0xF )
      {
        v13 = 15;
      }
      LODWORD(CurrentThread[1].WaitListEntry.Flink) = v13;
    }
    MmCheckCachedPageStates(v11, 1LL, 5, &v27);
    if ( !v27 )
    {
      MmCheckCachedPageStates(v11, 1LL, 4, 0LL);
    }
    v11 += 4096LL;
    v23 = v11;
  }
  BYTE4(CurrentThread[1].Queue) = v9 & 1;
  LODWORD(CurrentThread[1].WaitListEntry.Flink) = v9 >> 1;
  __addgsdword(0x8490u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  result = v22;
  *v28 = v22;
  return result;
}
