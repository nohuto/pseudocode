/*
 * XREFs of CcForceWriteThrough
 * Callers:
 *     CcPrepareMdlWrite
 * Callees:
 *     CcCanIWriteStreamEx
 *     CcGetPrivateVolumeCacheMapFromFileObject
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PsGetIoPriorityThread
 */

char __fastcall CcForceWriteThrough(unsigned __int64 a1, unsigned int a2, __int64 a3, char a4)
{
  char v4; // r15
  __int64 *PrivateVolumeCacheMapFromFileObject; // r12
  __int64 v9; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 OldIrql; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rbx
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r9
  int v27; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v29; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v30; // [rsp+B8h] [rbp+48h]

  v30 = a2;
  v4 = 0;
  PrivateVolumeCacheMapFromFileObject = 0LL;
  memset(&v29, 0, sizeof(v29));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    v9 = *(_QWORD *)(a3 + 536);
    PrivateVolumeCacheMapFromFileObject = *(__int64 **)(a3 + 600);
  }
  else
  {
    v9 = *((_QWORD *)PspSystemPartition + 1);
    if ( CcEnablePerVolumeLazyWriter )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      PrivateVolumeCacheMapFromFileObject = CcGetPrivateVolumeCacheMapFromFileObject((_QWORD *)a1, v9);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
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
          v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v19 = (v18 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v18;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v4 = 0;
      a2 = v30;
    }
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x1000000) != 0
    && !CcCanIWriteStreamEx(v9, (__int64)PrivateVolumeCacheMapFromFileObject, a1, a2, 0, 0, 0LL)
    || a4 && (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) <= 0 && (*(_DWORD *)(a1 + 80) & 0x8000) == 0 )
  {
    v4 = 1;
    if ( a4 )
    {
      if ( (*(_DWORD *)(a3 + 152) & 0x400) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 768), &v29);
        *(_DWORD *)(a3 + 152) |= 0x400u;
        KxReleaseQueuedSpinLock((signed __int64)&v29, v20, v21, v22);
        v23 = v29.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v24 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v29.OldIrql <= 0xFu && v24 >= 2u )
          {
            v25 = KeGetCurrentPrcb();
            v26 = v25->SchedulerAssist;
            v27 = ~(unsigned __int16)(-1LL << (v29.OldIrql + 1));
            v19 = (v27 & v26[5]) == 0;
            v26[5] &= v27;
            if ( v19 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v25);
            }
          }
        }
        __writecr8(v23);
      }
    }
  }
  return v4;
}
