/*
 * XREFs of ExpPartitionInitialize
 * Callers:
 *     ExpWorkerInitialization
 *     PspAllocatePartition
 * Callees:
 *     ExAllocatePool2
 *     ExpPartitionCreatePoolInternal
 *     ExpPartitionDestroy
 *     ExpWorkQueueManagerInitialize
 */

__int64 __fastcall ExpPartitionInitialize(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // rdi
  SIZE_T v4; // rdx
  PVOID v5; // rax
  PVOID v6; // rax
  unsigned __int16 v7; // si
  USHORT *v8; // r14
  __int64 v9; // rcx
  int PoolInternal; // ebx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'lWxE');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    v4 = 8 * (unsigned int)(unsigned __int16)KeNumberNodes;
    *Pool2 = a1;
    v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'lWxE');
    *(_QWORD *)(v3 + 8) = v5;
    if ( v5 )
    {
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (unsigned int)(unsigned __int16)KeNumberNodes, 'lWxE');
      *(_QWORD *)(v3 + 16) = v6;
      if ( v6 )
      {
        v7 = 0;
        if ( !KeNumberNodes )
        {
LABEL_12:
          *(_DWORD *)(v3 + 24) = 252;
          result = 0LL;
          *(_QWORD *)(a1 + 16) = v3;
          return result;
        }
        while ( 1 )
        {
          v8 = 0LL;
          if ( (_UNKNOWN *)KeNodeBlock[v7] != (_UNKNOWN *)((char *)&KiNodeInit + 304 * v7) )
          {
            v8 = (USHORT *)KeNodeBlock[v7];
          }
          *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v7) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x118uLL, 'lWxE');
          v9 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v7);
          if ( !v9 )
          {
            break;
          }
          ExpWorkQueueManagerInitialize(v9, v3, (__int64)v8);
          *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL * v7) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'lWxE');
          if ( !*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL * v7) )
          {
            break;
          }
          PoolInternal = ExpPartitionCreatePoolInternal(v3, 0, ExpMaximumKernelWorkerThreads, v8, 0);
          if ( PoolInternal < 0 )
          {
            goto LABEL_13;
          }
          PoolInternal = ExpPartitionCreatePoolInternal(v3, 0, ExpMaximumKernelWorkerThreads, v8, 1);
          if ( PoolInternal < 0 )
          {
            goto LABEL_13;
          }
          if ( ++v7 >= (unsigned __int16)KeNumberNodes )
          {
            goto LABEL_12;
          }
        }
      }
    }
    PoolInternal = -1073741801;
LABEL_13:
    ExpPartitionDestroy((PVOID)v3);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)PoolInternal;
}
