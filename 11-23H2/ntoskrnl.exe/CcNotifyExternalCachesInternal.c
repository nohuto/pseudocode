/*
 * XREFs of CcNotifyExternalCachesInternal
 * Callers:
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 * Callees:
 *     _guard_dispatch_icall
 *     CcCalculatePagesToWrite
 *     CcCalculatePagesToWriteForVolume
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall CcNotifyExternalCachesInternal(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 *v7; // r14
  __int64 *v8; // rdi
  unsigned int v9; // eax
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  __int64 *i; // rbx
  __int64 v16; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = KeAcquireSpinLockRaiseToDpc(&CcExternalCacheListLock);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 768), &LockHandle);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v7 = (unsigned __int64 *)(a3 + 992);
    v8 = (__int64 *)(a3 + 1248);
    v9 = CcCalculatePagesToWriteForVolume(a3, a1);
  }
  else
  {
    v7 = (unsigned __int64 *)(a2 + 1056);
    v8 = &CcExternalCacheList;
    v9 = CcCalculatePagesToWrite(a2, a1, a2 + 1056, (unsigned __int64 *)(a2 + 1080), 0);
  }
  if ( v9 == 0xFFFFFFFFLL )
  {
    LODWORD(v14) = 100;
  }
  else
  {
    v13 = *v7;
    if ( *v7 )
    {
      v10 = 100 * (unsigned __int64)v9 % v13;
      v14 = 100 * (unsigned __int64)v9 / v13;
    }
    else
    {
      LODWORD(v14) = 0;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
  if ( (_DWORD)v14 )
  {
    for ( i = (__int64 *)*v8; i != v8; i = (__int64 *)*i )
    {
      v16 = *(i - 3);
      if ( v16 )
      {
        ((void (__fastcall *)(__int64 *, unsigned __int64, _QWORD))*(i - 4))(
          i - 4,
          v16 * (unsigned __int64)(unsigned int)v14 / 0x64,
          a1);
      }
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&CcExternalCacheListLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v6 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
}
