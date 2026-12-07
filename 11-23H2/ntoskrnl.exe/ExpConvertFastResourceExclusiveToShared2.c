/*
 * XREFs of ExpConvertFastResourceExclusiveToShared2
 * Callers:
 *     ExConvertFastResourceExclusiveToShared2
 *     ExpFastResourceLegacyConvertExclusiveToShared2
 * Callees:
 *     ExpAddFastOwnerEntryToThreadList2
 *     ExpRemoveEntryListAndClear2
 *     ExpUpdateLockWordForRelease
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeWakeWaitChain
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExpConvertFastResourceExclusiveToShared2(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  int v5; // eax
  __int64 v6; // r10
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rax
  int v9; // edx
  unsigned __int8 v10; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v5 = 4;
    if ( CurrentIrql != 2 )
    {
      v5 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v5;
  }
  --*(_DWORD *)(a1 + 96);
  ExpRemoveEntryListAndClear2((_QWORD *)(a1 + 64));
  *(_BYTE *)(v6 + 37) &= ~2u;
  *(_DWORD *)(v6 + 32) = 1;
  *(_QWORD *)(v6 + 24) = a1;
  *(_BYTE *)(v6 + 36) = *(_BYTE *)(a1 + 100);
  *(_BYTE *)(a1 + 100) = 0;
  ExpAddFastOwnerEntryToThreadList2((__int64)CurrentThread, v7, 0, (_QWORD *)v6);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 48), &LockHandle);
  v8 = *(volatile signed __int32 **)(a1 + 8);
  v9 = *(_DWORD *)(a1 + 56) + 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  v17 = v8;
  ExpUpdateLockWordForRelease((signed __int64 *)a1, v9, 1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeWakeWaitChain(&v17, 0, 0);
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && CurrentIrql <= 0xFu && v10 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v12 = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v14 = (v13 & v12[5]) == 0;
      v12[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
