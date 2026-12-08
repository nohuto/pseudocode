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
  _QWORD *v7; // r14
  __int64 *v8; // rdi
  unsigned int v9; // eax
  unsigned __int64 v10; // rsi
  __int64 *i; // rbx
  __int64 v12; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = KeAcquireSpinLockRaiseToDpc(&CcExternalCacheListLock);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 768), &LockHandle);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v7 = (_QWORD *)(a3 + 992);
    v8 = (__int64 *)(a3 + 1248);
    v9 = CcCalculatePagesToWriteForVolume(a3, a1);
  }
  else
  {
    v7 = (_QWORD *)(a2 + 1056);
    v8 = &CcExternalCacheList;
    v9 = CcCalculatePagesToWrite(a2, a1, a2 + 1056, (unsigned __int64 *)(a2 + 1080), 0);
  }
  if ( v9 == 0xFFFFFFFFLL )
  {
    LODWORD(v10) = 100;
  }
  else if ( *v7 )
  {
    v10 = 100 * (unsigned __int64)v9 / *v7;
  }
  else
  {
    LODWORD(v10) = 0;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  if ( (_DWORD)v10 )
  {
    for ( i = (__int64 *)*v8; i != v8; i = (__int64 *)*i )
    {
      v12 = *(i - 3);
      if ( v12 )
      {
        ((void (__fastcall *)(__int64 *, unsigned __int64, _QWORD))*(i - 4))(
          i - 4,
          v12 * (unsigned __int64)(unsigned int)v10 / 0x64,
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
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
}
