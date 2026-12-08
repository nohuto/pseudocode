/*
 * XREFs of CcWaitForCurrentLazyWriterActivityOnNode
 * Callers:
 *     CcWaitForCurrentLazyWriterActivityOnPartition
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcPerfLogWorkItemEnqueue
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForSingleObject
 */

int __fastcall CcWaitForCurrentLazyWriterActivityOnNode(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax
  PSLIST_ENTRY v7; // rbx
  __int64 v8; // rdi
  PSLIST_ENTRY *v9; // rax
  volatile signed __int32 *v10; // rbx
  PSLIST_ENTRY *v11; // rcx
  __int16 Object; // [rsp+30h] [rbp-50h] BYREF
  char v13; // [rsp+32h] [rbp-4Eh]
  char v14; // [rsp+33h] [rbp-4Dh]
  int v15; // [rsp+34h] [rbp-4Ch]
  _QWORD v16[2]; // [rsp+38h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v17; // [rsp+48h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  PSLIST_ENTRY v19; // [rsp+B8h] [rbp+38h] BYREF

  v19 = 0LL;
  v14 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v17, 0, sizeof(v17));
  result = CcAllocateWorkQueueEntry(a1, a2, a3, &v19);
  if ( result >= 0 )
  {
    v7 = v19;
    v8 = a1 + 848;
    LODWORD(v19[8].Next) = 4;
    Object = 0;
    v15 = 0;
    v16[1] = v16;
    v16[0] = v16;
    v13 = 6;
    v7[1].Next = (_SLIST_ENTRY *)&Object;
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      CcPerfLogWorkItemEnqueue(a1 + 848, (__int64)v7, 0, 0);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    if ( a2 )
    {
      v11 = *(PSLIST_ENTRY **)(a2 + 792);
      if ( *v11 == (PSLIST_ENTRY)(a2 + 784) )
      {
        v7->Next = (_SLIST_ENTRY *)(a2 + 784);
        *((_QWORD *)&v7->Next + 1) = v11;
        *v11 = v7;
        *(_QWORD *)(a2 + 792) = v7;
        v10 = (volatile signed __int32 *)(a2 + 808);
        *(_BYTE *)(a2 + 986) = 1;
LABEL_10:
        _InterlockedIncrement(v10);
        CcScheduleLazyWriteScan((_BYTE *)a1, (_BYTE *)a2, 1, 1);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        while ( 1 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 832), &v17);
          if ( !*(_DWORD *)(a3 + 176) )
          {
            break;
          }
          KeReleaseInStackQueuedSpinLock(&v17);
          KeDelayExecutionThread(0, 0, &Cc5MicroSeconds);
        }
        KeReleaseInStackQueuedSpinLock(&v17);
        result = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        _InterlockedDecrement(v10);
        return result;
      }
    }
    else
    {
      v9 = *(PSLIST_ENTRY **)(a1 + 856);
      if ( *v9 == (PSLIST_ENTRY)v8 )
      {
        v7->Next = (_SLIST_ENTRY *)v8;
        *((_QWORD *)&v7->Next + 1) = v9;
        *v9 = v7;
        *(_QWORD *)(a1 + 856) = v7;
        v10 = (volatile signed __int32 *)(a1 + 872);
        *(_BYTE *)(a1 + 1050) = 1;
        goto LABEL_10;
      }
    }
    __fastfail(3u);
  }
  return result;
}
