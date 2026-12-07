/*
 * XREFs of ExpReleaseDisownedFastResourceExclusive
 * Callers:
 *     ExReleaseDisownedFastResource
 *     ExReleaseDisownedFastResourceExclusive
 *     ExReleaseDisownedFastResourceShared
 * Callees:
 *     ExpCommitWakeResourceExclusive
 *     ExpPrepareToWakeResourceExclusive
 *     ExpRotateFastOwnerEntrySublistHead
 *     KeAbCrossThreadRelease
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall ExpReleaseDisownedFastResourceExclusive(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  char v5; // r14
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  ULONG_PTR v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // r14
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  _QWORD *v18; // rax
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v21; // r8
  int v22; // eax
  bool v23; // zf
  __int64 v24; // r8
  __int64 v25; // r9
  _QWORD *v26; // rax
  __int64 v27; // rdx
  __int64 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r9
  _DWORD *v38; // r8
  int v39; // eax
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE v41; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  int v43; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v44; // [rsp+B0h] [rbp+50h] BYREF
  volatile signed __int32 *v45; // [rsp+B8h] [rbp+58h] BYREF

  v45 = 0LL;
  v44 = 0LL;
  v43 = 0;
  memset(&v41, 0, sizeof(v41));
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v5 = v41.OldIrql + 1;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v7 = 4;
    if ( CurrentIrql != 2 )
    {
      v7 = (-1LL << (v5 + CurrentIrql)) & 4;
    }
    SchedulerAssist[5] |= v7;
  }
  v8 = *(_QWORD *)(a2 + 32);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 1672), &LockHandle);
  if ( !*(_BYTE *)(a2 + 18) )
  {
LABEL_10:
    v17 = *(_QWORD *)a2;
    v18 = *(_QWORD **)(a2 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 && *v18 == a2 )
    {
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
      if ( (_DWORD)KiIrqlFlags )
      {
        v19 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0
          && v19 <= 0xFu
          && CurrentIrql <= 0xFu
          && v19 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v21 = CurrentPrcb->SchedulerAssist;
          v22 = ~(unsigned __int16)(-1LL << (v5 + CurrentIrql));
          v23 = (v22 & v21[5]) == 0;
          v21[5] &= v22;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      goto LABEL_34;
    }
LABEL_35:
    __fastfail(3u);
  }
  v12 = (_QWORD *)(a2 + 40);
  v13 = (KSPIN_LOCK *)(a1 + 96);
  if ( (_QWORD *)*v12 != v12 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v13, &v41);
    v5 = 1;
    ExpRotateFastOwnerEntrySublistHead(a1, a2, 1);
    KxReleaseQueuedSpinLock((signed __int64)&v41, v14, v15, v16);
    goto LABEL_10;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v13, &v41);
  ExpPrepareToWakeResourceExclusive(a1, (__int64 *)&v45, &v44, &v43);
  v26 = (_QWORD *)(a2 + 56);
  v27 = *(_QWORD *)(a2 + 56);
  v28 = *(__int64 **)(a2 + 64);
  if ( *(_QWORD *)(v27 + 8) != a2 + 56 )
  {
    goto LABEL_35;
  }
  if ( (_QWORD *)*v28 != v26 )
  {
    goto LABEL_35;
  }
  *v28 = v27;
  *(_QWORD *)(v27 + 8) = v28;
  *v26 = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&v41, v27, v24, v25);
  *(_BYTE *)(a2 + 18) = 0;
  v32 = *(_QWORD *)a2;
  v33 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v33 != a2 )
  {
    goto LABEL_35;
  }
  *v33 = v32;
  *(_QWORD *)(v32 + 8) = v33;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *v12 = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v29, v30, v31);
  ExpCommitWakeResourceExclusive(v34, &v45, v35, 0, v44 != 0);
  if ( (_DWORD)KiIrqlFlags )
  {
    v36 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && CurrentIrql <= 0xFu && v36 >= 2u )
    {
      v37 = KeGetCurrentPrcb();
      v38 = v37->SchedulerAssist;
      v39 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v23 = (v39 & v38[5]) == 0;
      v38[5] &= v39;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v37);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( *(_BYTE *)(a2 + 16) )
  {
    KeAbCrossThreadRelease(a1, *(unsigned __int8 *)(a2 + 16), v8);
  }
  ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 32), 'tlfD');
LABEL_34:
  result = 16LL;
  *(_BYTE *)(a2 + 17) &= 0xFAu;
  *(_BYTE *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0LL;
  return result;
}
