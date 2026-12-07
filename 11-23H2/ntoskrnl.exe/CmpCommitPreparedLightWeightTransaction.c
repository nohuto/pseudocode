/*
 * XREFs of CmpCommitPreparedLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     CmpProcessLightWeightUOW
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 */

void __fastcall CmpCommitPreparedLightWeightTransaction(__int64 a1, __int64 a2)
{
  int v2; // edi
  struct _KTHREAD *CurrentThread; // rax
  char *NextElement; // rax
  _QWORD *v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD **v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+6Ch] [rbp-14h]

  if ( a1 )
  {
    v2 = 0;
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 1LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, byte_1400375C3, 0LL, 0LL, 2, v9);
    }
    v8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
    *(_DWORD *)(a1 + 48) |= 4u;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    v7 = 0LL;
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), &v7, 0);
      if ( !NextElement )
      {
        break;
      }
      CmpProcessLightWeightUOW((__int64)NextElement, &v8, 1, a2);
      ++v2;
    }
    if ( (unsigned int)dword_140C04390 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_140C04390, 1LL) )
      {
        v12 = 0;
        v10 = &v7;
        LODWORD(v7) = v2;
        v11 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &unk_140037580, 0LL, 0LL, 3, v9);
      }
    }
  }
}
