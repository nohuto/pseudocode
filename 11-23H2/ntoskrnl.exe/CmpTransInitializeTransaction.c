/*
 * XREFs of CmpTransInitializeTransaction
 * Callers:
 *     CmpTransSearchAddTrans
 * Callees:
 *     CmpAccountForLogReservation
 *     CmpStartRMLogs
 *     CmpTransDereferenceTransaction
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddTransFromRm
 *     CmTmCreateEnlistment
 *     ExAcquireFastMutexUnsafe
 *     ExfUnblockPushLock
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmpTransInitializeTransaction(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // ebp
  int started; // esi
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v10[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = 0LL;
  v1 = 0LL;
  v3 = 64;
  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( *(PVOID *)(a1 + 64) != CmRmSystem )
    {
      started = CmpTransSearchAddTransFromRm(CmRmSystem, *(_QWORD *)(a1 + 56), 0LL, 1, (__int64)&v13);
      if ( started < 0 )
      {
        return (unsigned int)started;
      }
    }
    v1 = *(_QWORD *)(a1 + 56);
    started = CmpTransReferenceTransaction(v1);
    if ( started < 0 )
    {
      return (unsigned int)started;
    }
    started = CmpStartRMLogs(*(_QWORD *)(a1 + 64));
    if ( started < 0 )
    {
      goto LABEL_16;
    }
    started = CmTmCreateEnlistment(
                (HANDLE *)(a1 + 80),
                *(_KRESOURCEMANAGER **)(*(_QWORD *)(a1 + 64) + 56LL),
                (_KTRANSACTION *)(*(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFFEuLL),
                (void *)a1);
    if ( started < 0 )
    {
      goto LABEL_16;
    }
    v11 = 0LL;
    v5 = *(void **)(a1 + 80);
    Object = 0LL;
    ObReferenceObjectByHandle(v5, 0, 0LL, 0, &Object, 0LL);
    v6 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 72) = Object;
    if ( (int)CmpAccountForLogReservation(v6, v7, 1) >= 0 )
    {
      v3 = 96;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
  if ( (*(_DWORD *)(a1 + 48) & 6) == 0 )
  {
    *(_DWORD *)(a1 + 48) = v3;
    --CmpTransactionInitializingCount;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    _InterlockedOr(v10, 0);
    if ( CmpTransactionInitializingEvent )
    {
      ExfUnblockPushLock((__int64)&CmpTransactionInitializingEvent, 0LL);
    }
    return 0;
  }
  started = -1072103422;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
LABEL_16:
  if ( v1 )
  {
    CmpTransDereferenceTransaction(v1);
  }
  return (unsigned int)started;
}
