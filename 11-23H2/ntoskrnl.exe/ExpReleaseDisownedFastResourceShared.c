/*
 * XREFs of ExpReleaseDisownedFastResourceShared
 * Callers:
 *     ExReleaseDisownedFastResource
 *     ExReleaseDisownedFastResourceShared
 * Callees:
 *     ExpCommitWakeResourceShared
 *     ExpPrepareToWakeResourceShared
 *     ExpRotateFastOwnerEntrySublistHead
 *     KeAbCrossThreadRelease
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall ExpReleaseDisownedFastResourceShared(__int64 a1, __int64 a2, _DWORD *SchedulerAssist, __int64 a4)
{
  char v5; // r14
  unsigned __int8 CurrentIrql; // di
  ULONG_PTR v8; // rsi
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 result; // rax
  _QWORD *v13; // r12
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int8 v30; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v32; // r8
  int v33; // eax
  bool v34; // zf
  unsigned __int8 v35; // cl
  struct _KPRCB *v36; // r9
  _DWORD *v37; // r8
  int v38; // eax
  _QWORD v39[3]; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  int v41; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+18h] BYREF
  volatile signed __int32 *v43; // [rsp+B8h] [rbp+20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v43 = 0LL;
  v5 = 0;
  v42 = 0LL;
  v41 = 0;
  v39[2] = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      a4 = 4LL;
    }
    else
    {
      a4 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= a4;
  }
  v8 = *(_QWORD *)(a2 + 32);
  v39[0] = 0LL;
  v39[1] = v8 + 1672;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v39, (volatile __int64 *)(v8 + 1672));
  }
  else
  {
    v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v8 + 1672), (__int64)v39);
    if ( v9 )
    {
      KxWaitForLockOwnerShip((__int64)v39, v9);
    }
  }
  if ( !*(_BYTE *)(a2 + 18) )
  {
LABEL_6:
    v10 = *(_QWORD *)a2;
    v11 = *(_QWORD **)(a2 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 && *v11 == a2 )
    {
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      KxReleaseQueuedSpinLock((signed __int64)v39, (__int64)v9, (__int64)SchedulerAssist, a4);
      if ( (_DWORD)KiIrqlFlags )
      {
        v30 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && CurrentIrql <= 0xFu && v30 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v32 = CurrentPrcb->SchedulerAssist;
          v33 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v34 = (v33 & v32[5]) == 0;
          v32[5] &= v33;
          if ( v34 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      goto LABEL_10;
    }
LABEL_42:
    __fastfail(3u);
  }
  v13 = (_QWORD *)(a2 + 40);
  v14 = (KSPIN_LOCK *)(a1 + 96);
  if ( (_QWORD *)*v13 != v13 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v14, &LockHandle);
    ExpRotateFastOwnerEntrySublistHead(a1, a2, 1);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v27, v28, v29);
    goto LABEL_6;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v14, &LockHandle);
  ExpPrepareToWakeResourceShared(a1, (__int64 *)&v43, &v42, &v41);
  v17 = *(_QWORD *)(a2 + 56);
  v18 = (_QWORD *)(a2 + 56);
  v19 = *(__int64 **)(a2 + 64);
  if ( *(_QWORD *)(v17 + 8) != a2 + 56 )
  {
    goto LABEL_42;
  }
  if ( (_QWORD *)*v19 != v18 )
  {
    goto LABEL_42;
  }
  *v19 = v17;
  *(_QWORD *)(v17 + 8) = v19;
  *v18 = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v15, v16);
  *(_BYTE *)(a2 + 18) = 0;
  v23 = *(_QWORD *)a2;
  v24 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v24 != a2 )
  {
    goto LABEL_42;
  }
  *v24 = v23;
  *(_QWORD *)(v23 + 8) = v24;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *v13 = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)v39, v20, v21, v22);
  if ( v42 )
  {
    v5 = 1;
  }
  ExpCommitWakeResourceShared(v25, &v43, v26, 0, v5);
  if ( (_DWORD)KiIrqlFlags )
  {
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && CurrentIrql <= 0xFu && v35 >= 2u )
    {
      v36 = KeGetCurrentPrcb();
      v37 = v36->SchedulerAssist;
      v38 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v34 = (v38 & v37[5]) == 0;
      v37[5] &= v38;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v36);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( *(_BYTE *)(a2 + 16) )
  {
    KeAbCrossThreadRelease(a1, *(unsigned __int8 *)(a2 + 16), v8);
  }
  ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 32), 'tlfD');
LABEL_10:
  *(_BYTE *)(a2 + 17) &= 0xFAu;
  result = 16LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_BYTE *)(a2 + 16) = 0;
  return result;
}
