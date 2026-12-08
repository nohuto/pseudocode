/*
 * XREFs of CcPostWorkQueueAsyncRead
 * Callers:
 *     CcAsyncCopyRead
 *     CcAsyncReadWorker
 * Callees:
 *     CcCompleteAsyncRead
 *     CcFreeWorkQueueEntry
 *     CcPerfLogWorkItemEnqueue
 *     CcShouldSpinAsyncReadWorkerThread
 *     ExAcquirePushLockExclusiveEx
 *     ExpAllocatePoolWithTagFromNode
 *     ExQueueWorkItemToPartition
 *     ExReleasePushLockEx
 *     KeSetEvent
 */

void __fastcall CcPostWorkQueueAsyncRead(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // r13
  __int64 v5; // r15
  __int64 Next_high; // r12
  unsigned __int64 *v7; // rbp
  __int64 v8; // rdi
  char v9; // r14
  PSLIST_ENTRY *v10; // rax
  char ShouldSpinAsyncReadWorkerThread; // al
  _QWORD *v12; // r10
  __int64 v13; // r14
  _QWORD *v14; // rcx
  __int64 v15; // r15
  _QWORD *v16; // r12
  _DWORD *PoolWithTagFromNode; // rax
  _DWORD *v18; // r14
  __int64 v19; // rdx
  PSLIST_ENTRY *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-48h]
  char v22; // [rsp+80h] [rbp+8h]
  int v23; // [rsp+90h] [rbp+18h]
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+20h] BYREF

  Next = ListEntry[9].Next;
  BugCheckParameter2 = 0LL;
  v5 = *((_QWORD *)&ListEntry[8].Next + 1);
  Next_high = HIDWORD(ListEntry[7].Next);
  v7 = (unsigned __int64 *)(&Next[72].Next + 1);
  v8 = *((_QWORD *)&ListEntry[9].Next + 1);
  v22 = 0;
  v21 = v5;
  v23 = HIDWORD(ListEntry[7].Next);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v7 = (unsigned __int64 *)(v5 + 1224);
  }
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(a2, (__int64)ListEntry, 0, 0);
  }
  if ( LODWORD(ListEntry[8].Next) != 5 )
  {
    v13 = 16 * Next_high;
    v14 = (_QWORD *)(16 * Next_high + *(_QWORD *)(v8 + 264));
    v15 = 4 * Next_high;
    v16 = (_QWORD *)(v8 + 248);
    if ( (_QWORD *)*v14 != v14 || *(_DWORD *)(v15 + *v16) >= (unsigned int)CcMaxNumberCompleteAsyncReadExWorkItems )
    {
      ExAcquirePushLockExclusiveEx(v7, 0);
      v19 = v13 + *(_QWORD *)(v8 + 264);
      if ( *(_QWORD *)v19 != v19 || *(_DWORD *)(v15 + *v16) >= (unsigned int)CcMaxNumberCompleteAsyncReadExWorkItems )
      {
        v20 = *(PSLIST_ENTRY **)(v19 + 8);
        if ( *v20 != (PSLIST_ENTRY)v19 )
        {
LABEL_32:
          __fastfail(3u);
        }
        ListEntry->Next = (_SLIST_ENTRY *)v19;
        *((_QWORD *)&ListEntry->Next + 1) = v20;
        *v20 = ListEntry;
        *(_QWORD *)(v19 + 8) = ListEntry;
        v22 = 1;
      }
      ExReleasePushLockEx(v7, 0LL);
      if ( v22 )
      {
        return;
      }
    }
    PoolWithTagFromNode = ExpAllocatePoolWithTagFromNode(
                            0x200u,
                            0x50uLL,
                            0x71576343u,
                            *(_DWORD *)(v8 + 24) | 0x80000000,
                            0);
    v18 = PoolWithTagFromNode;
    if ( !PoolWithTagFromNode )
    {
      **((_DWORD **)&ListEntry[4].Next + 1) = -1073741670;
      CcCompleteAsyncRead((__int64)ListEntry);
      CcFreeWorkQueueEntry(ListEntry);
      return;
    }
    PoolWithTagFromNode[8] = 4;
    *((_QWORD *)PoolWithTagFromNode + 7) = v21;
    PoolWithTagFromNode[9] = v23;
    *((_QWORD *)PoolWithTagFromNode + 8) = Next;
    *((_QWORD *)PoolWithTagFromNode + 9) = v8;
    *((_QWORD *)PoolWithTagFromNode + 6) = ListEntry;
    *(_QWORD *)PoolWithTagFromNode = 0LL;
    *((_QWORD *)PoolWithTagFromNode + 2) = CcCompleteAsyncReadWorker;
    *((_QWORD *)PoolWithTagFromNode + 3) = PoolWithTagFromNode;
    ExAcquirePushLockExclusiveEx(v7, 0);
    v18[10] = *(_DWORD *)(v15 + *v16);
    ++*(_DWORD *)(*v16 + v15);
    v5 = v21;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v21 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( Next && _InterlockedIncrement64((volatile signed __int64 *)&Next->Next + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExReleasePushLockEx(v7, 0LL);
    *(_QWORD *)v18 = 0LL;
    ExQueueWorkItemToPartition(v18, 46, *(_DWORD *)(v8 + 24), *(_QWORD *)(v21 + 8));
    v12 = (_QWORD *)BugCheckParameter2;
LABEL_11:
    if ( v12 )
    {
      *v12 = 0LL;
      ExQueueWorkItemToPartition(v12, 0, *(_DWORD *)(v8 + 24), *(_QWORD *)(v5 + 8));
    }
    return;
  }
  v9 = 0;
  ExAcquirePushLockExclusiveEx(v7, 0);
  v10 = *(PSLIST_ENTRY **)(a2 + 8);
  if ( *v10 != (PSLIST_ENTRY)a2 )
  {
    goto LABEL_32;
  }
  *((_QWORD *)&ListEntry->Next + 1) = v10;
  ListEntry->Next = (_SLIST_ENTRY *)a2;
  *v10 = ListEntry;
  *(_QWORD *)(a2 + 8) = ListEntry;
  if ( *(_QWORD *)(*(_QWORD *)(v8 + 264) + 16 * Next_high) == *(_QWORD *)(v8 + 264) + 16 * Next_high
    || *(_DWORD *)(*(_QWORD *)(v8 + 240) + 4 * Next_high) <= 1u )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v8 + 272) + 24 * Next_high), 0, 0);
  }
  else
  {
    v9 = 1;
  }
  ExReleasePushLockEx(v7, 0LL);
  if ( !v9 )
  {
    ShouldSpinAsyncReadWorkerThread = CcShouldSpinAsyncReadWorkerThread(
                                        v5,
                                        (_QWORD *)v8,
                                        &BugCheckParameter2,
                                        Next_high);
    v12 = (_QWORD *)BugCheckParameter2;
    if ( ShouldSpinAsyncReadWorkerThread )
    {
      if ( !BugCheckParameter2 )
      {
        return;
      }
      *(_DWORD *)(*(_QWORD *)(v8 + 280) + 4 * (101 * Next_high + *(unsigned int *)(BugCheckParameter2 + 40))) = 0;
    }
    goto LABEL_11;
  }
}
