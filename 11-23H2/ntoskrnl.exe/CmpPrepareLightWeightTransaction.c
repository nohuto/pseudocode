/*
 * XREFs of CmpPrepareLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     CmpCleanupLightWeightPrepare
 *     CmpProcessLightWeightUOW
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall CmpPrepareLightWeightTransaction(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rdx
  int v6; // ebx
  char *NextElement; // rax
  _QWORD *v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-40h] BYREF

  if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 1LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &dword_14003762C, 0LL, 0LL, 2, v10);
  }
  if ( a1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
    *(_DWORD *)(a1 + 48) |= 1u;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    v9 = 0LL;
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), &v9, 0);
      if ( !NextElement )
      {
        break;
      }
      v6 = CmpProcessLightWeightUOW((__int64)NextElement, 0LL, 0, a2);
      if ( v6 < 0 )
      {
        CmpCleanupLightWeightPrepare(a1, v5, a2);
        goto LABEL_9;
      }
    }
  }
  v6 = 0;
LABEL_9:
  if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 1LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, byte_1400375FB, 0LL, 0LL, 2, v10);
  }
  return (unsigned int)v6;
}
