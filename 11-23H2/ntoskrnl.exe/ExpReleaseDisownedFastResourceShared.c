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

__int64 __fastcall ExpReleaseDisownedFastResourceShared(__int64 a1, __int64 a2)
{
  char v3; // r14
  unsigned __int8 CurrentIrql; // di
  ULONG_PTR v6; // rsi
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v12; // r9
  _QWORD *v13; // r12
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int8 v22; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v24; // r8
  int v25; // eax
  bool v26; // zf
  unsigned __int8 v27; // cl
  struct _KPRCB *v28; // r9
  _DWORD *v29; // r8
  int v30; // eax
  _QWORD v31[3]; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  int v33; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+18h] BYREF
  volatile signed __int32 *v35; // [rsp+B8h] [rbp+20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v35 = 0LL;
  v3 = 0;
  v34 = 0LL;
  v33 = 0;
  v31[2] = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v12) = 4;
    }
    else
    {
      v12 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v12;
  }
  v6 = *(_QWORD *)(a2 + 32);
  v31[0] = 0LL;
  v31[1] = v6 + 1672;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v31, (volatile __int64 *)(v6 + 1672));
  }
  else
  {
    v7 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v6 + 1672), (__int64)v31);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)v31, v7);
    }
  }
  if ( !*(_BYTE *)(a2 + 18) )
  {
LABEL_6:
    v8 = *(_QWORD *)a2;
    v9 = *(_QWORD **)(a2 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 && *v9 == a2 )
    {
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      KxReleaseQueuedSpinLock((signed __int64)v31);
      if ( (_DWORD)KiIrqlFlags )
      {
        v22 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && CurrentIrql <= 0xFu && v22 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v24 = CurrentPrcb->SchedulerAssist;
          v25 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v26 = (v25 & v24[5]) == 0;
          v24[5] &= v25;
          if ( v26 )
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
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    goto LABEL_6;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v14, &LockHandle);
  ExpPrepareToWakeResourceShared(a1, (__int64 *)&v35, &v34, &v33);
  v15 = *(_QWORD *)(a2 + 56);
  v16 = (_QWORD *)(a2 + 56);
  v17 = *(_QWORD **)(a2 + 64);
  if ( *(_QWORD *)(v15 + 8) != a2 + 56 )
  {
    goto LABEL_42;
  }
  if ( (_QWORD *)*v17 != v16 )
  {
    goto LABEL_42;
  }
  *v17 = v15;
  *(_QWORD *)(v15 + 8) = v17;
  *v16 = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  *(_BYTE *)(a2 + 18) = 0;
  v18 = *(_QWORD *)a2;
  v19 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v19 != a2 )
  {
    goto LABEL_42;
  }
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *v13 = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)v31);
  if ( v34 )
  {
    v3 = 1;
  }
  ExpCommitWakeResourceShared(v20, &v35, v21, 0, v3);
  if ( (_DWORD)KiIrqlFlags )
  {
    v27 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && CurrentIrql <= 0xFu && v27 >= 2u )
    {
      v28 = KeGetCurrentPrcb();
      v29 = v28->SchedulerAssist;
      v30 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v26 = (v30 & v29[5]) == 0;
      v29[5] &= v30;
      if ( v26 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v28);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( *(_BYTE *)(a2 + 16) )
  {
    KeAbCrossThreadRelease(a1, *(unsigned __int8 *)(a2 + 16), v6);
  }
  ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 32), 'tlfD');
LABEL_10:
  *(_BYTE *)(a2 + 17) &= 0xFAu;
  result = 16LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_BYTE *)(a2 + 16) = 0;
  return result;
}
