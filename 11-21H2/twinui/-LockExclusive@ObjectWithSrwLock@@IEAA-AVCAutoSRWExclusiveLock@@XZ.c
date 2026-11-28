/*
 * XREFs of ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1802B866C
 * Callers:
 *     _lambda_449761a5f5e5720e9fe9ff05d8a89831_::operator() @ 0x1800B6D98 (_lambda_449761a5f5e5720e9fe9ff05d8a89831_--operator().c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall ObjectWithSrwLock::LockExclusive(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  *a2 = a1;
  AcquireSRWLockExclusive(a1);
  return a2;
}
