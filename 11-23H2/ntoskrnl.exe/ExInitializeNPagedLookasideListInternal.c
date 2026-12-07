/*
 * XREFs of ExInitializeNPagedLookasideListInternal
 * Callers:
 *     CcInitializeCacheManager
 *     ExInitializeNPagedLookasideList
 *     MiInitNucleus
 *     ObInitSystem
 *     Phase1InitializationDiscard
 *     PoInitSystem
 *     PopInitializeIrpWorkers
 *     VfDeadlockInitialize
 *     VfInitBootDriversLoaded
 *     VfObjectContextInit
 *     VfWdInit
 *     ViDmaInit
 *     ViIovInitialization
 *     WmipInitializeRegistration
 * Callees:
 *     InitializeSListHead
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall ExInitializeNPagedLookasideListInternal(
        __int64 a1,
        PVOID (*a2)(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag),
        void (__stdcall *a3)(PVOID P),
        int a4,
        int a5,
        int a6,
        __int16 a7,
        int a8)
{
  void (__stdcall *v12)(PVOID); // rax
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf

  InitializeSListHead((PSLIST_HEADER)a1);
  *(_WORD *)(a1 + 16) = ExMinimumLookasideDepth;
  *(_WORD *)(a1 + 18) = 256;
  *(_DWORD *)(a1 + 40) = a6;
  *(_DWORD *)(a1 + 44) = a5;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_DWORD *)(a1 + 36) = a4;
  if ( !a2 )
  {
    a2 = ExAllocatePoolZero;
  }
  *(_QWORD *)(a1 + 48) = a2;
  v12 = ExFreePool;
  if ( a3 )
  {
    v12 = a3;
  }
  *(_QWORD *)(a1 + 56) = v12;
  *(_QWORD *)(a1 + 80) = 0LL;
  v13 = KeAcquireSpinLockRaiseToDpc(&ExNPagedLookasideLock);
  if ( a8 )
  {
    *(_WORD *)(a1 + 18) = -1;
    *(_WORD *)(a1 + 16) = a7;
  }
  else if ( !ExMinimumLookasideDepth )
  {
    *(_DWORD *)(a1 + 16) = -65536;
  }
  v14 = (_QWORD *)qword_140C2D688;
  v15 = (_QWORD *)(a1 + 64);
  if ( *(__int64 **)qword_140C2D688 != &ExNPagedLookasideListHead )
  {
    __fastfail(3u);
  }
  *v15 = &ExNPagedLookasideListHead;
  v15[1] = v14;
  *v14 = v15;
  qword_140C2D688 = (__int64)v15;
  KxReleaseSpinLock((volatile signed __int64 *)&ExNPagedLookasideLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v13 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v13);
}
