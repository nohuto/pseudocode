/*
 * XREFs of ExpReleaseFastResourceExclusive
 * Callers:
 *     ExReleaseFastResource
 *     ExReleaseFastResourceExclusive
 *     ExReleaseFastResourceShared
 * Callees:
 *     ExpCommitWakeResourceExclusive
 *     ExpPrepareToWakeResourceExclusive
 *     ExpRotateFastOwnerEntrySublistHead
 *     KeAbPostReleaseEx
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall ExpReleaseFastResourceExclusive(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  char v5; // r13
  _QWORD *v6; // r14
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // al
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _BYTE *v18; // rdi
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r9
  _DWORD *v29; // r8
  int v30; // eax
  bool v31; // zf
  unsigned __int8 v32; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v34; // r8
  int v35; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  int v37; // [rsp+98h] [rbp+48h] BYREF
  __int64 v38; // [rsp+A0h] [rbp+50h] BYREF
  volatile signed __int32 *v39; // [rsp+A8h] [rbp+58h] BYREF

  v39 = 0LL;
  v38 = 0LL;
  v37 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v5 = LockHandle.OldIrql + 1;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v21) = 4;
    if ( CurrentIrql != 2 )
    {
      v21 = (-1LL << (v5 + CurrentIrql)) & 4;
    }
    SchedulerAssist[5] |= v21;
  }
  if ( *(_BYTE *)(a2 + 18) )
  {
    v6 = (_QWORD *)(a2 + 40);
    v7 = (KSPIN_LOCK *)(BugCheckParameter2 + 96);
    if ( (_QWORD *)*v6 == v6 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7, &LockHandle);
      ExpPrepareToWakeResourceExclusive(BugCheckParameter2, (__int64 *)&v39, &v38, &v37);
      v10 = (_QWORD *)(a2 + 56);
      v11 = *(_QWORD *)(a2 + 56);
      v12 = *(__int64 **)(a2 + 64);
      if ( *(_QWORD *)(v11 + 8) == a2 + 56 && (_QWORD *)*v12 == v10 )
      {
        *v12 = v11;
        *(_QWORD *)(v11 + 8) = v12;
        *v10 = 0LL;
        *(_QWORD *)(a2 + 64) = 0LL;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v8, v9);
        v15 = 0;
        if ( v38 )
        {
          v15 = v5;
        }
        ExpCommitWakeResourceExclusive(v13, &v39, v14, 0, v15);
        *(_BYTE *)(a2 + 18) = 0;
        v16 = *(_QWORD *)a2;
        v17 = *(_QWORD **)(a2 + 8);
        if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 && *v17 == a2 )
        {
          *v17 = v16;
          *(_QWORD *)(v16 + 8) = v17;
          *(_QWORD *)a2 = 0LL;
          *(_QWORD *)(a2 + 8) = 0LL;
          *v6 = 0LL;
          *(_QWORD *)(a2 + 48) = 0LL;
          if ( (_DWORD)KiIrqlFlags )
          {
            v32 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0
              && v32 <= 0xFu
              && CurrentIrql <= 0xFu
              && v32 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v34 = CurrentPrcb->SchedulerAssist;
              v35 = ~(unsigned __int16)(-1LL << (v5 + CurrentIrql));
              v31 = (v35 & v34[5]) == 0;
              v34[5] &= v35;
              if ( v31 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(CurrentIrql);
          v18 = (_BYTE *)(a2 + 16);
          result = *(unsigned __int8 *)(a2 + 16);
          if ( (_BYTE)result )
          {
            result = KeAbPostReleaseEx(BugCheckParameter2, *(unsigned __int8 *)(a2 + 16));
          }
          goto LABEL_13;
        }
      }
LABEL_25:
      __fastfail(3u);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v7, &LockHandle);
    ExpRotateFastOwnerEntrySublistHead(BugCheckParameter2, a2, v5);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v24, v25, v26);
    v22 = *(_QWORD *)a2;
    v23 = *(_QWORD **)(a2 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v23 != a2 )
    {
      goto LABEL_25;
    }
  }
  else
  {
    v22 = *(_QWORD *)a2;
    v23 = *(_QWORD **)(a2 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v23 != a2 )
    {
      goto LABEL_25;
    }
  }
  *v23 = v22;
  *(_QWORD *)(v22 + 8) = v23;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( (_DWORD)KiIrqlFlags )
  {
    v27 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v5) != 0 && v27 <= 0xFu && CurrentIrql <= 0xFu && v27 >= 2u )
    {
      v28 = KeGetCurrentPrcb();
      v29 = v28->SchedulerAssist;
      v30 = ~(unsigned __int16)(-1LL << (v5 + CurrentIrql));
      v31 = (v30 & v29[5]) == 0;
      v29[5] &= v30;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick(v28);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  v18 = (_BYTE *)(a2 + 16);
LABEL_13:
  *(_BYTE *)(a2 + 17) &= 0xFAu;
  *(_QWORD *)(a2 + 24) = 0LL;
  *v18 = 0;
  return result;
}
