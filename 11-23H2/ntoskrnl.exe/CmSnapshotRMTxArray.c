/*
 * XREFs of CmSnapshotRMTxArray
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 * Callees:
 *     CmListGetNextElement
 *     CmpAddEnlistmentToRollbackPacket
 *     CmpReserveRollbackPacketSpace
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall CmSnapshotRMTxArray(__int64 a1, unsigned int *a2)
{
  _QWORD **v3; // rsi
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // ebx
  char *NextElement; // rax
  char *v7; // rax
  __int64 result; // rax
  bool v9; // zf
  unsigned int v10; // eax
  _QWORD *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = (_QWORD **)(a1 + 16);
    while ( 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
      v5 = 0;
      v11 = 0LL;
      while ( 1 )
      {
        NextElement = CmListGetNextElement(v3, &v11, 0);
        if ( !NextElement )
        {
          break;
        }
        v9 = (*((_DWORD *)NextElement + 12) & 8) == 0;
        v10 = v5 + 1;
        if ( !v9 )
        {
          v10 = v5;
        }
        v5 = v10;
      }
      if ( v5 <= a2[1] - *a2 )
      {
        break;
      }
      ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
      KeLeaveCriticalRegion();
      result = CmpReserveRollbackPacketSpace(a2, v5);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v11 = 0LL;
    while ( 1 )
    {
      v7 = CmListGetNextElement(v3, &v11, 0);
      if ( !v7 )
      {
        break;
      }
      if ( (*((_DWORD *)v7 + 12) & 8) == 0 )
      {
        CmpAddEnlistmentToRollbackPacket(a2, *((void **)v7 + 9));
      }
    }
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
