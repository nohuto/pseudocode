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
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // r14
  KSPIN_LOCK *v11; // r13
  __int64 *v12; // rbx
  unsigned __int64 OldIrql; // rdi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int *v18; // rdi
  unsigned int *v19; // r8
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // edx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  __int64 v27; // r9
  unsigned __int64 v28; // rbx
  __int64 v29; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v33; // eax
  bool v34; // zf
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // r10
  _DWORD *v37; // r9
  int v38; // eax
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r9
  _DWORD *v41; // r8
  int v42; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v44; // [rsp+48h] [rbp-20h] BYREF
  char v46; // [rsp+B8h] [rbp+50h] BYREF
  int v47; // [rsp+C0h] [rbp+58h]
  unsigned __int16 v48; // [rsp+C8h] [rbp+60h] BYREF

  v47 = a3;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *a2 = 0;
  *(_QWORD *)&v44.OldIrql = 0LL;
  v48 = 0;
  v46 = 0;
  *a4 = 0x7FFFFFFFFFFFFFFFLL;
  LockHandle.LockQueue = 0LL;
  v44.LockQueue = 0LL;
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v10 = (__int64 *)CcVolumeCacheMapList;
  if ( (__int64 *)CcVolumeCacheMapList != &CcVolumeCacheMapList )
  {
    v11 = (KSPIN_LOCK *)(a1 + 768);
    do
    {
      v12 = v10 - 2;
      ++*((_DWORD *)v10 - 3);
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
          v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v34 = (v33 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v33;
          if ( v34 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v14 = v12[5];
      if ( v14 )
      {
        ((void (__fastcall *)(__int64, unsigned __int16 *))v12[7])(v14, &v48);
      }
      KeAcquireInStackQueuedSpinLock(v11, &v44);
      if ( !v12[5] )
      {
        goto LABEL_13;
      }
      v18 = (unsigned int *)(v12 + 8);
      v19 = (unsigned int *)(v12 + 14);
      if ( (unsigned __int64)v12[8] >= 0xFFFFFFFF )
      {
        ++CcDbgForcedLogPercentFull;
        v48 = 0;
      }
      else
      {
        v20 = *v18;
        *v19 = *v18;
        if ( v48 )
        {
          v21 = 100 * v20;
          *v19 = v21;
          v22 = v21 / v48;
          goto LABEL_10;
        }
      }
      v22 = *((_DWORD *)v12 + 37);
LABEL_10:
      v23 = v47;
      *v19 = (3 * v22) >> 2;
      v12[13] = v22;
      v12[12] = v22;
      v12[11] = v22;
      v24 = CcCalculatePagesToWrite(a1, v23, (__int64)(v12 + 8), (unsigned __int64 *)v12 + 11, 1);
      v25 = *(_QWORD *)v18;
      v12[9] = *(_QWORD *)v18;
      v15 = v25 >> 3;
      if ( v24 > v15 )
      {
        *a2 += v24;
        ++CcDbgAdditionalPagesQueuedCount;
      }
      else
      {
        v24 = 0;
      }
      *((_DWORD *)v12 + 36) = v24;
      *((_DWORD *)v12 + 20) = v24;
      if ( v12[4] )
      {
        v29 = v12[22];
        if ( v29 < *a4 )
        {
          *a4 = v29;
        }
      }
LABEL_13:
      KxReleaseQueuedSpinLock((signed __int64)&v44, v15, v16, v17);
      v26 = v44.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v35 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && v44.OldIrql <= 0xFu && v35 >= 2u )
        {
          v36 = KeGetCurrentPrcb();
          v37 = v36->SchedulerAssist;
          v38 = ~(unsigned __int16)(-1LL << (v44.OldIrql + 1));
          v34 = (v38 & v37[5]) == 0;
          v37[5] &= v38;
          if ( v34 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v36);
          }
        }
      }
      __writecr8(v26);
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      v10 = (__int64 *)*v10;
      CcDecrementVolumeUseCountWithDelete(v12, 1LL, &v46, v27);
      if ( v46 )
      {
        ExFreePoolWithTag(v12, 'mVcC');
      }
    }
    while ( v10 != &CcVolumeCacheMapList );
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
  v28 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v39 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && LockHandle.OldIrql <= 0xFu && v39 >= 2u )
    {
      v40 = KeGetCurrentPrcb();
      v41 = v40->SchedulerAssist;
      v42 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v34 = (v42 & v41[5]) == 0;
      v41[5] &= v42;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v40);
      }
    }
  }
  __writecr8(v28);
}
