/*
 * XREFs of ExInitializePagedLookasideListInternal
 * Callers:
 *     AlpcpInitSystem
 *     ExInitializePagedLookasideList
 *     FsRtlInitExtraCreateParameterLookasideList
 * Callees:
 *     InitializeSListHead
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall ExInitializePagedLookasideListInternal(
        _PAGED_LOOKASIDE_LIST *a1,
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
  struct _LIST_ENTRY *v14; // rax
  _LIST_ENTRY *p_ListEntry; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf

  InitializeSListHead(&a1->L.ListHead);
  a1->L.Depth = ExMinimumLookasideDepth;
  *(_QWORD *)&a1->L.TotalAllocates = 0LL;
  a1->L.MaximumDepth = 256;
  a1->L.Tag = a6;
  a1->L.Size = a5;
  *(_QWORD *)&a1->L.TotalFrees = 0LL;
  a1->L.Type = a4 | 1;
  if ( !a2 )
  {
    a2 = ExAllocatePoolZero;
  }
  a1->L.AllocateEx = (void *(__fastcall *)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *))a2;
  v12 = ExFreePool;
  if ( a3 )
  {
    v12 = a3;
  }
  a1->L.FreeEx = (void (__fastcall *)(void *, _LOOKASIDE_LIST_EX *))v12;
  *(_QWORD *)&a1->L.LastTotalAllocates = 0LL;
  v13 = KeAcquireSpinLockRaiseToDpc(&ExPagedLookasideLock);
  if ( a8 )
  {
    a1->L.MaximumDepth = -1;
    a1->L.Depth = a7;
  }
  else if ( !ExMinimumLookasideDepth )
  {
    *(_DWORD *)&a1->L.Depth = -65536;
  }
  v14 = (struct _LIST_ENTRY *)qword_140C2D698;
  p_ListEntry = &a1->L.ListEntry;
  if ( *(__int64 **)qword_140C2D698 != &ExPagedLookasideListHead )
  {
    __fastfail(3u);
  }
  p_ListEntry->Flink = (struct _LIST_ENTRY *)&ExPagedLookasideListHead;
  p_ListEntry->Blink = v14;
  v14->Flink = p_ListEntry;
  qword_140C2D698 = (__int64)p_ListEntry;
  KxReleaseSpinLock((volatile signed __int64 *)&ExPagedLookasideLock);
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
