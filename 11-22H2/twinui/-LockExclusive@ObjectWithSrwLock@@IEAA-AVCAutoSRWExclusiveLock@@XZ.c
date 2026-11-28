/*
 * XREFs of ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1802D1578
 * Callers:
 *     _lambda_c7420165d44daad070912691c1ea598e_::operator() @ 0x1800C04AC (_lambda_c7420165d44daad070912691c1ea598e_--operator().c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall ObjectWithSrwLock::LockExclusive(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  *a2 = a1;
  AcquireSRWLockExclusive(a1);
  return a2;
}
