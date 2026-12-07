/*
 * XREFs of ExpTimeRefreshWork
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireTimeRefreshLock
 *     ExReleaseTimeRefreshLock
 *     ExUpdateSystemTimeFromCmos
 *     KeSetTimer2
 *     PsGetCurrentServerSiloGlobals
 */

__int64 ExpTimeRefreshWork()
{
  LARGE_INTEGER v0; // r8
  __int64 v1; // rcx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  do
  {
    ExAcquireTimeRefreshLock(1u);
    if ( KeTimeSynchronization )
    {
      ExUpdateSystemTimeFromCmos(0, 0LL, v0);
    }
    ExReleaseTimeRefreshLock();
    v1 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 113);
    if ( qword_140D534E0 )
    {
      qword_140D534E0(v1);
    }
  }
  while ( _InterlockedExchangeAdd(&ExpOkToTimeRefresh, 0xFFFFFFFF) != 1 );
  v3[0] = 0LL;
  v3[1] = -1LL;
  return KeSetTimer2((__int64)&ExpTimeRefreshTimer, ExpTimeRefreshInterval, 0LL, (__int64)v3);
}
