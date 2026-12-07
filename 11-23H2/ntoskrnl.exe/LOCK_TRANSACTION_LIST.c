/*
 * XREFs of LOCK_TRANSACTION_LIST
 * Callers:
 *     CmpRundownUnitOfWork
 *     CmpTransEnlistUowInCmTrans
 * Callees:
 *     ExAcquireFastMutexUnsafe
 */

void LOCK_TRANSACTION_LIST()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
}
