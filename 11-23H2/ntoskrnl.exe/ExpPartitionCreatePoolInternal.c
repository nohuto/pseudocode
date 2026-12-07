/*
 * XREFs of ExpPartitionCreatePoolInternal
 * Callers:
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolDelayed
 *     ExpPartitionInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateWorkerThread
 *     ExpWorkQueueDestroy
 *     ExpWorkQueueInitialize
 */

__int64 __fastcall ExpPartitionCreatePoolInternal(__int64 a1, int a2, int a3, USHORT *a4, signed int a5)
{
  _DWORD *Pool2; // rbx
  __int64 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // esi
  int WorkerThread; // edi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2E0uLL, 'lWxE');
  if ( Pool2 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * *a4);
    ExpWorkQueueInitialize((__int64)Pool2, a2, a3, a1, a4, a5);
    v13 = 0;
    if ( 2 * Pool2[179] > 0 )
    {
      while ( 1 )
      {
        WorkerThread = ExpCreateWorkerThread((__int64)Pool2, (_WORD *)(v10 + 276), v11, v12);
        if ( WorkerThread < 0 )
        {
          break;
        }
        if ( ++v13 >= (2 * Pool2[179]) >> 1 )
        {
          goto LABEL_3;
        }
      }
      ExpWorkQueueDestroy((unsigned __int64)Pool2);
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
LABEL_3:
      WorkerThread = 0;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * *a4) + 8LL * a5) = Pool2;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)WorkerThread;
}
