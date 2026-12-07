/*
 * XREFs of ExpReleaseFastResourceShared
 * Callers:
 *     ExReleaseFastResource
 *     ExReleaseFastResourceShared
 * Callees:
 *     ExpCommitWakeResourceShared
 *     ExpPrepareToWakeResourceShared
 *     ExpReplaceListEntry
 *     KeAbPostReleaseEx
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall ExpReleaseFastResourceShared(ULONG_PTR BugCheckParameter2, __int64 *a2)
{
  char v3; // si
  unsigned __int8 CurrentIrql; // r14
  _QWORD **v6; // rdi
  volatile __int64 *v7; // rbp
  _QWORD *v8; // rdx
  _QWORD *v9; // r9
  _QWORD *v10; // rax
  char v11; // al
  _BYTE *v12; // rsi
  __int64 v13; // r9
  __int64 *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rcx
  __int64 **v21; // rax
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  _QWORD *v28; // rax
  __int64 *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 *v32; // rcx
  __int64 **v33; // rax
  unsigned __int8 v34; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v36; // r8
  int v37; // eax
  bool v38; // zf
  unsigned __int8 v39; // cl
  struct _KPRCB *v40; // r9
  _DWORD *v41; // r8
  int v42; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  int v44; // [rsp+98h] [rbp+10h] BYREF
  __int64 v45; // [rsp+A0h] [rbp+18h] BYREF
  volatile signed __int32 *v46; // [rsp+A8h] [rbp+20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v46 = 0LL;
  v3 = 0;
  v45 = 0LL;
  v44 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v24) = 4;
    }
    else
    {
      v24 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v24;
  }
  if ( !*((_BYTE *)a2 + 18) )
  {
    v20 = (__int64 *)*a2;
    v21 = (__int64 **)a2[1];
    if ( *(__int64 **)(*a2 + 8) == a2 && *v21 == a2 )
    {
      v12 = a2 + 2;
LABEL_12:
      *v21 = v20;
      v20[1] = (__int64)v21;
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v34 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && CurrentIrql <= 0xFu && v34 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v36 = CurrentPrcb->SchedulerAssist;
          v37 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v38 = (v37 & v36[5]) == 0;
          v36[5] &= v37;
          if ( v38 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
      goto LABEL_14;
    }
LABEL_46:
    __fastfail(3u);
  }
  v6 = (_QWORD **)(a2 + 5);
  if ( *v6 != v6 )
  {
    v7 = (volatile __int64 *)(BugCheckParameter2 + 96);
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(BugCheckParameter2 + 96);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v7);
    }
    else
    {
      v8 = (_QWORD *)_InterlockedExchange64(v7, (__int64)&LockHandle);
      if ( v8 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
      }
    }
    v9 = *v6;
    v10 = (_QWORD *)**v6;
    if ( (_QWORD **)(*v6)[1] == v6 && (_QWORD *)v10[1] == v9 )
    {
      *v6 = v10;
      v10[1] = v6;
      *((_BYTE *)v9 + 18) = 1;
      v11 = *((_BYTE *)a2 + 16);
      *((_BYTE *)a2 + 18) = 0;
      v12 = a2 + 2;
      *((_BYTE *)v9 + 16) = v11;
      *((_BYTE *)a2 + 16) = 0;
      ExpReplaceListEntry(a2, v9);
      ExpReplaceListEntry(a2 + 5, (_QWORD *)(v13 + 40));
      v16 = *v14;
      if ( *(__int64 **)(*v14 + 8) == v14 )
      {
        a2[1] = (__int64)v14;
        *a2 = v16;
        *(_QWORD *)(v16 + 8) = a2;
        *v14 = (__int64)a2;
        ExpReplaceListEntry(a2 + 7, (_QWORD *)(v15 + 56));
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v18, v19);
        v20 = (__int64 *)*a2;
        v21 = (__int64 **)a2[1];
        if ( *(__int64 **)(*a2 + 8) == a2 && *v21 == a2 )
        {
          goto LABEL_12;
        }
      }
    }
    goto LABEL_46;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 96), &LockHandle);
  ExpPrepareToWakeResourceShared(BugCheckParameter2, (__int64 *)&v46, &v45, &v44);
  v27 = a2[7];
  v28 = a2 + 7;
  v29 = (__int64 *)a2[8];
  if ( *(__int64 **)(v27 + 8) != a2 + 7 || (_QWORD *)*v29 != v28 )
  {
    goto LABEL_46;
  }
  *v29 = v27;
  *(_QWORD *)(v27 + 8) = v29;
  *v28 = 0LL;
  a2[8] = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v27, v25, v26);
  if ( v45 )
  {
    v3 = 1;
  }
  ExpCommitWakeResourceShared(v30, &v46, v31, 0, v3);
  *((_BYTE *)a2 + 18) = 0;
  v32 = (__int64 *)*a2;
  v33 = (__int64 **)a2[1];
  if ( *(__int64 **)(*a2 + 8) != a2 || *v33 != a2 )
  {
    goto LABEL_46;
  }
  *v33 = v32;
  v32[1] = (__int64)v33;
  *a2 = 0LL;
  a2[1] = 0LL;
  *v6 = 0LL;
  a2[6] = 0LL;
  if ( (_DWORD)KiIrqlFlags )
  {
    v39 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && CurrentIrql <= 0xFu && v39 >= 2u )
    {
      v40 = KeGetCurrentPrcb();
      v41 = v40->SchedulerAssist;
      v42 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v38 = (v42 & v41[5]) == 0;
      v41[5] &= v42;
      if ( v38 )
      {
        KiRemoveSystemWorkPriorityKick(v40);
      }
    }
  }
  __writecr8(CurrentIrql);
  result = *((unsigned __int8 *)a2 + 16);
  v12 = a2 + 2;
  if ( (_BYTE)result )
  {
    result = KeAbPostReleaseEx(BugCheckParameter2, *((unsigned __int8 *)a2 + 16));
  }
LABEL_14:
  *((_BYTE *)a2 + 17) &= 0xFAu;
  *v12 = 0;
  a2[3] = 0LL;
  return result;
}
