/*
 * XREFs of ExTryToConvertFastResourceSharedToExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ExpTryUpgradeResource
 *     ExTryToConvertFastResourceSharedToExclusive2
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall ExTryToConvertFastResourceSharedToExclusive(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  ULONG_PTR v7; // r9
  char v8; // al
  unsigned __int8 v9; // si
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rdx
  char v12; // di
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int8 v16; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v18; // r8
  int v19; // eax
  bool v20; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FeatureFastResource2 )
  {
    return ExTryToConvertFastResourceSharedToExclusive2((_BYTE *)BugCheckParameter2, a2);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v7 = *(_QWORD *)(a2 + 32);
  if ( (struct _KTHREAD *)v7 != CurrentThread )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, v7, 0LL);
  }
  if ( *(_QWORD *)(a2 + 24) != BugCheckParameter2 )
  {
    KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, a2, *(_QWORD *)(a2 + 24));
  }
  v8 = *(_BYTE *)(a2 + 17);
  if ( (v8 & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, a2, 0LL, 0LL);
  }
  if ( (v8 & 4) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xBuLL, a2, (unsigned __int64)(v8 & 4) << 14, 0LL);
  }
  if ( !*(_BYTE *)(a2 + 18) || *(_QWORD *)(a2 + 40) != a2 + 40 )
  {
    KeBugCheckEx(0x1C6u, 0x13uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v9 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v9 == 2 )
    {
      LODWORD(v11) = 4;
    }
    else
    {
      v11 = (-1LL << (v9 + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 96), &LockHandle);
  v12 = ExpTryUpgradeResource(BugCheckParameter2);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
  if ( v12 )
  {
    *(_BYTE *)(a2 + 17) |= 4u;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v16 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && v9 <= 0xFu && v16 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v18 = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << (v9 + 1));
      v20 = (v19 & v18[5]) == 0;
      v18[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  return v12;
}
