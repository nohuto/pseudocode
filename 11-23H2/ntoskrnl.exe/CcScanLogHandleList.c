/*
 * XREFs of CcScanLogHandleList
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     _guard_dispatch_icall
 *     CcCalculatePagesToWrite
 *     CcDecrementVolumeUseCountWithDelete
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcScanLogHandleList(__int64 a1, _DWORD *a2, int a3, __int64 *a4)
{
  __int64 *v7; // r14
  KSPIN_LOCK *v8; // r13
  __int64 *v9; // rbx
  unsigned __int64 OldIrql; // rdi
  __int64 v11; // rcx
  unsigned int *v12; // rdi
  unsigned int *v13; // r8
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // edx
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r9
  int v31; // eax
  unsigned __int8 v32; // al
  struct _KPRCB *v33; // r9
  _DWORD *v34; // r8
  int v35; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v37; // [rsp+48h] [rbp-20h] BYREF
  char v39; // [rsp+B8h] [rbp+50h] BYREF
  int v40; // [rsp+C0h] [rbp+58h]
  unsigned __int16 v41; // [rsp+C8h] [rbp+60h] BYREF

  v40 = a3;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *a2 = 0;
  *(_QWORD *)&v37.OldIrql = 0LL;
  v41 = 0;
  v39 = 0;
  *a4 = 0x7FFFFFFFFFFFFFFFLL;
  LockHandle.LockQueue = 0LL;
  v37.LockQueue = 0LL;
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v7 = (__int64 *)CcVolumeCacheMapList;
  if ( (__int64 *)CcVolumeCacheMapList != &CcVolumeCacheMapList )
  {
    v8 = (KSPIN_LOCK *)(a1 + 768);
    do
    {
      v9 = v7 - 2;
      ++*((_DWORD *)v7 - 3);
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
          v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v27 = (v26 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v26;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v11 = v9[5];
      if ( v11 )
      {
        ((void (__fastcall *)(__int64, unsigned __int16 *))v9[7])(v11, &v41);
      }
      KeAcquireInStackQueuedSpinLock(v8, &v37);
      if ( !v9[5] )
      {
        goto LABEL_13;
      }
      v12 = (unsigned int *)(v9 + 8);
      v13 = (unsigned int *)(v9 + 14);
      if ( (unsigned __int64)v9[8] >= 0xFFFFFFFF )
      {
        ++CcDbgForcedLogPercentFull;
        v41 = 0;
      }
      else
      {
        v14 = *v12;
        *v13 = *v12;
        if ( v41 )
        {
          v15 = 100 * v14;
          *v13 = v15;
          v16 = v15 / v41;
          goto LABEL_10;
        }
      }
      v16 = *((_DWORD *)v9 + 37);
LABEL_10:
      v17 = v40;
      *v13 = (3 * v16) >> 2;
      v9[13] = v16;
      v9[12] = v16;
      v9[11] = v16;
      v18 = CcCalculatePagesToWrite(a1, v17, (__int64)(v9 + 8), (unsigned __int64 *)v9 + 11, 1);
      v19 = *(_QWORD *)v12;
      v9[9] = *(_QWORD *)v12;
      if ( v18 > v19 >> 3 )
      {
        *a2 += v18;
        ++CcDbgAdditionalPagesQueuedCount;
      }
      else
      {
        v18 = 0;
      }
      *((_DWORD *)v9 + 36) = v18;
      *((_DWORD *)v9 + 20) = v18;
      if ( v9[4] )
      {
        v22 = v9[22];
        if ( v22 < *a4 )
        {
          *a4 = v22;
        }
      }
LABEL_13:
      KxReleaseQueuedSpinLock((signed __int64)&v37);
      v20 = v37.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v28 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && v37.OldIrql <= 0xFu && v28 >= 2u )
        {
          v29 = KeGetCurrentPrcb();
          v30 = v29->SchedulerAssist;
          v31 = ~(unsigned __int16)(-1LL << (v37.OldIrql + 1));
          v27 = (v31 & v30[5]) == 0;
          v30[5] &= v31;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v29);
          }
        }
      }
      __writecr8(v20);
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      v7 = (__int64 *)*v7;
      CcDecrementVolumeUseCountWithDelete(v9, 1, &v39);
      if ( v39 )
      {
        ExFreePoolWithTag(v9, 'mVcC');
      }
    }
    while ( v7 != &CcVolumeCacheMapList );
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v21 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v32 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && LockHandle.OldIrql <= 0xFu && v32 >= 2u )
    {
      v33 = KeGetCurrentPrcb();
      v34 = v33->SchedulerAssist;
      v35 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v35 & v34[5]) == 0;
      v34[5] &= v35;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v33);
      }
    }
  }
  __writecr8(v21);
}
