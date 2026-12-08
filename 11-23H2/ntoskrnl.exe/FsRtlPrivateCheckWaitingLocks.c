/*
 * XREFs of FsRtlPrivateCheckWaitingLocks
 * Callers:
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateFastUnlockAll
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     Feature_3474688315__private_IsEnabledDeviceUsage
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCheckForExclusiveLockAccess
 *     FsRtlPrivateCheckForSharedLockAccess
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateRemoveLock
 *     IoGetRequestorProcess
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall FsRtlPrivateCheckWaitingLocks(__int64 a1, __int64 a2, KIRQL a3)
{
  _QWORD **v3; // rsi
  _QWORD *i; // rdi
  __int64 v7; // r13
  __int64 v8; // rbx
  char v9; // al
  char v10; // r15
  char v11; // bl
  char inserted; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object[2]; // [rsp+40h] [rbp-20h]
  __int128 v20; // [rsp+50h] [rbp-10h]
  NTSTATUS v22; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+58h]

  v22 = 0;
  v3 = (_QWORD **)(a2 + 24);
  for ( i = *(_QWORD **)(a2 + 24); i; i = *v3 )
  {
    v7 = i[3];
    v18 = 0LL;
    *(_OWORD *)Object = 0LL;
    v20 = 0LL;
    v8 = *(_QWORD *)(v7 + 184);
    v23 = v8;
    *(_QWORD *)&v18 = *(_QWORD *)(v8 + 24);
    *((_QWORD *)&v18 + 1) = **(_QWORD **)(v8 + 8);
    *((_QWORD *)&v20 + 1) = *((_QWORD *)&v18 + 1) + v18 - 1;
    Object[1] = *(PVOID *)(v8 + 48);
    *(_QWORD *)&v20 = IoGetRequestorProcess((PIRP)v7);
    HIDWORD(Object[0]) = *(_DWORD *)(v8 + 16);
    if ( (*(_BYTE *)(v8 + 2) & 2) != 0 )
    {
      LOBYTE(Object[0]) = 1;
      v9 = FsRtlPrivateCheckForExclusiveLockAccess(a2, (unsigned __int64 *)&v18);
    }
    else
    {
      LOBYTE(Object[0]) = 0;
      v9 = FsRtlPrivateCheckForSharedLockAccess(a2, (__int64)&v18);
    }
    v10 = v9;
    if ( !v9 )
    {
      goto LABEL_24;
    }
    *(_BYTE *)(v7 + 69) = KeAcquireQueuedSpinLock(7uLL);
    v11 = 0;
    _InterlockedExchange64((volatile __int64 *)(v7 + 104), 0LL);
    if ( !*(_BYTE *)(v7 + 68) )
    {
      v11 = v10;
    }
    KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v7 + 69));
    if ( v11 )
    {
      inserted = FsRtlPrivateInsertLock((_QWORD *)a1, *(PFILE_OBJECT *)(v23 + 48), &v18);
      *v3 = (_QWORD *)*i;
      if ( i == *(_QWORD **)(a2 + 32) )
      {
        *(_QWORD *)(a2 + 32) = v3;
      }
      if ( (unsigned int)Feature_3474688315__private_IsEnabledDeviceUsage() )
      {
        *(_QWORD *)(v7 + 56) = 0LL;
      }
      KxReleaseSpinLock((volatile signed __int64 *)a2);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && a3 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v16 = ~(unsigned __int16)(-1LL << (a3 + 1));
          v17 = (v16 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v16;
          if ( v17 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(a3);
      ObfReferenceObjectWithTag(Object[1], 'tlfD');
      FsRtlCompleteLockIrpReal(
        *(__int64 (__fastcall **)(__int64, IRP *))(a1 + 8),
        i[2],
        (IRP *)v7,
        inserted == 0 ? 0xC000009A : 0,
        &v22,
        (PFILE_OBJECT)Object[1]);
      if ( inserted )
      {
        if ( v22 < 0 )
        {
          FsRtlPrivateRemoveLock(a1, (__int64)&v18, 0);
        }
      }
      ObfDereferenceObjectWithTag(Object[1], 'tlfD');
      a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
      v3 = (_QWORD **)(a2 + 24);
      ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, i);
    }
    else
    {
LABEL_24:
      v3 = (_QWORD **)i;
    }
  }
}
