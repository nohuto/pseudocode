/*
 * XREFs of LdrpLockTlsDelayedReclaimTable
 * Callers:
 *     RtlCloneUserProcess
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 */

void LdrpLockTlsDelayedReclaimTable()
{
  _RTL_SRWLOCK *v0; // rbx
  __int64 v1; // rdi

  RtlAcquireSRWLockShared(&LdrpTlsLock);
  v0 = &stru_180188008;
  v1 = 16LL;
  do
  {
    RtlAcquireSRWLockExclusive(v0);
    v0 += 2;
    --v1;
  }
  while ( v1 );
}
