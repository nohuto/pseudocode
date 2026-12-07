/*
 * XREFs of CcDeleteMbcb
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcSetFileSizesEx
 * Callees:
 *     CcDeallocateBcb
 *     CcDeductDirtyPages
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExReleaseFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcDeleteMbcb(__int64 a1)
{
  __int64 v1; // rbx
  _FAST_MUTEX *v2; // r14
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 OldIrql; // rbx
  PVOID ***v9; // rsi
  PVOID **v10; // rbx
  PVOID *v11; // rcx
  PVOID ***v12; // rax
  PVOID *v13; // rdx
  PVOID v14; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  PVOID *v20; // rax
  PVOID *v21; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 536);
  v2 = (_FAST_MUTEX *)(a1 + 288);
  p_P = &P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
    CcDeductDirtyPages(a1, *(_DWORD *)(v4 + 8));
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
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
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v9 = (PVOID ***)(v4 + 16);
    while ( 1 )
    {
      v10 = *v9;
      if ( *v9 == (PVOID **)v9 )
      {
        break;
      }
      v11 = *v10;
      v12 = (PVOID ***)v10[1];
      if ( (*v10)[1] != v10 || *v12 != v10 )
      {
LABEL_27:
        __fastfail(3u);
      }
      *v12 = (PVOID **)v11;
      v11[1] = v12;
      v13 = v10[5];
      if ( v13 && v13 != (PVOID *)(v4 + 96) )
      {
        ExFreeToNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&CcBitmapLookasideList, v13);
      }
      if ( (unsigned __int64)v10 < v4 || (unsigned __int64)v10 >= v4 + 192 )
      {
        v20 = p_P;
        if ( *p_P != &P )
        {
          goto LABEL_27;
        }
        v10[1] = p_P;
        *v10 = &P;
        *v20 = v10;
        p_P = (PVOID *)v10;
      }
    }
    *(_QWORD *)(a1 + 168) = 0LL;
    ExReleaseFastMutex(v2);
    while ( 1 )
    {
      v14 = P;
      if ( P == &P )
      {
        break;
      }
      v21 = *(PVOID **)P;
      if ( *((PVOID **)P + 1) != &P || v21[1] != P )
      {
        goto LABEL_27;
      }
      P = *(PVOID *)P;
      v21[1] = &P;
      ExFreePoolWithTag(v14, 0);
    }
    CcDeallocateBcb((char *)v4);
  }
  else
  {
    ExReleaseFastMutex(v2);
  }
}
