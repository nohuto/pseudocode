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
  unsigned __int64 OldIrql; // rbx
  PVOID ***v6; // rsi
  PVOID **v7; // rbx
  PVOID *v8; // rcx
  PVOID ***v9; // rax
  PVOID *v10; // rdx
  PVOID v11; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  PVOID *v17; // rax
  PVOID *v18; // rax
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
        v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v16 = (v15 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v15;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v6 = (PVOID ***)(v4 + 16);
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (PVOID **)v6 )
      {
        break;
      }
      v8 = *v7;
      v9 = (PVOID ***)v7[1];
      if ( (*v7)[1] != v7 || *v9 != v7 )
      {
LABEL_27:
        __fastfail(3u);
      }
      *v9 = (PVOID **)v8;
      v8[1] = v9;
      v10 = v7[5];
      if ( v10 && v10 != (PVOID *)(v4 + 96) )
      {
        ExFreeToNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&CcBitmapLookasideList, v10);
      }
      if ( (unsigned __int64)v7 < v4 || (unsigned __int64)v7 >= v4 + 192 )
      {
        v17 = p_P;
        if ( *p_P != &P )
        {
          goto LABEL_27;
        }
        v7[1] = p_P;
        *v7 = &P;
        *v17 = v7;
        p_P = (PVOID *)v7;
      }
    }
    *(_QWORD *)(a1 + 168) = 0LL;
    ExReleaseFastMutex(v2);
    while ( 1 )
    {
      v11 = P;
      if ( P == &P )
      {
        break;
      }
      v18 = *(PVOID **)P;
      if ( *((PVOID **)P + 1) != &P || v18[1] != P )
      {
        goto LABEL_27;
      }
      P = *(PVOID *)P;
      v18[1] = &P;
      ExFreePoolWithTag(v11, 0);
    }
    CcDeallocateBcb((char *)v4);
  }
  else
  {
    ExReleaseFastMutex(v2);
  }
}
