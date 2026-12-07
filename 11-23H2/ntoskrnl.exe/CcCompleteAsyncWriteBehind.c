/*
 * XREFs of CcCompleteAsyncWriteBehind
 * Callers:
 *     CcCompleteAsyncLazywriteWorker
 * Callees:
 *     CcFreeWorkQueueEntry
 *     CcWriteBehindPostProcess
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcCompleteAsyncWriteBehind(PSLIST_ENTRY ListEntry, char a2)
{
  _SLIST_ENTRY *Next; // rdi
  __int64 v3; // r13
  char v4; // r15
  _SLIST_ENTRY *v6; // r12
  unsigned __int8 v7; // al
  unsigned __int8 v8; // r14
  unsigned __int8 *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  unsigned int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rbx
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r9
  _DWORD *v29; // r8
  int v30; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  _SLIST_ENTRY *v33; // [rsp+A0h] [rbp+8h]

  Next = ListEntry[1].Next;
  v3 = *((_QWORD *)&ListEntry[9].Next + 1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  v6 = Next->Next;
  v33 = Next[7].Next;
  if ( a2 )
  {
    v7 = CcWriteBehindPostProcess((__int64)Next, 1);
    v8 = v7;
    v9 = (unsigned __int8 *)&Next[8].Next + 9;
    if ( !v7 || *v9 )
    {
      DbgPrintEx(
        0x7Fu,
        3u,
        "[%04x:%04x]CcCompleteAsyncWriteBehind: PostProc:%d, Retry:%d, PVCM:%p(vid:%2lx)\n",
        KeGetCurrentThread()[1].CycleTime,
        *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime,
        v7,
        *v9,
        ListEntry[9].Next,
        *((_DWORD *)&ListEntry[9].Next[1].Next + 2));
    }
    if ( !v8 && *v9 )
    {
      LODWORD(ListEntry[8].Next) = 7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v6[52], &LockHandle);
      v13 = (_QWORD *)(v3 + 312);
      v14 = *(_QWORD *)(v3 + 312);
      if ( *(_QWORD *)(v14 + 8) != v3 + 312 )
      {
        goto LABEL_20;
      }
      ListEntry->Next = (_SLIST_ENTRY *)v14;
      *((_QWORD *)&ListEntry->Next + 1) = v13;
      *(_QWORD *)(v14 + 8) = ListEntry;
      *v13 = ListEntry;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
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
          v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v20 = (v19 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v19;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v4 = 1;
    }
  }
  if ( !v4 )
  {
    if ( *((_QWORD *)&v33->Next + 1) == 35422LL && (v21 = *((_DWORD *)&Next[15].Next + 2), v21 < 0xA) )
    {
      *((_DWORD *)&Next[15].Next + 2) = v21 + 1;
      LODWORD(ListEntry[8].Next) = 7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v6[52], &LockHandle);
      v24 = (_QWORD *)(v3 + 312);
      v25 = *(_QWORD *)(v3 + 312);
      if ( *(_QWORD *)(v25 + 8) != v3 + 312 )
      {
LABEL_20:
        __fastfail(3u);
      }
      ListEntry->Next = (_SLIST_ENTRY *)v25;
      *((_QWORD *)&ListEntry->Next + 1) = v24;
      *(_QWORD *)(v25 + 8) = ListEntry;
      *v24 = ListEntry;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v25, v22, v23);
      v26 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v27 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && LockHandle.OldIrql <= 0xFu && v27 >= 2u )
        {
          v28 = KeGetCurrentPrcb();
          v29 = v28->SchedulerAssist;
          v30 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v20 = (v30 & v29[5]) == 0;
          v29[5] &= v30;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v28);
          }
        }
      }
      __writecr8(v26);
    }
    else
    {
      ExFreePoolWithTag(Next, 'BWcC');
      ListEntry[1].Next = 0LL;
      CcFreeWorkQueueEntry(ListEntry);
    }
  }
  return 1;
}
