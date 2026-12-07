/*
 * XREFs of VrpDereferenceDiffHiveEntry
 * Callers:
 *     VrpLoadDifferencingHive
 *     VrpUnloadDifferencingHive
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     VrpDereferenceDiffHiveEntryWithLock
 */

_QWORD *__fastcall VrpDereferenceDiffHiveEntry(volatile signed __int64 *P)
{
  _QWORD *result; // rax
  signed __int64 i; // rdx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rdi
  signed __int64 v8; // rdx
  ULONG_PTR v9; // rtt
  _QWORD *v10; // rtt

  _m_prefetchw((const void *)(P + 2));
  result = (_QWORD *)*((_QWORD *)P + 2);
  for ( i = (signed __int64)result - 1; i > 0; i = (signed __int64)result - 1 )
  {
    v10 = result;
    result = (_QWORD *)_InterlockedCompareExchange64(P + 2, i, (signed __int64)result);
    if ( v10 == result )
    {
      return result;
    }
  }
  if ( i )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (__int64 *)KeAbPreAcquire((__int64)&gLoadedDiffHivesLock, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&gLoadedDiffHivesLock, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&gLoadedDiffHivesLock, v5, (__int64)&gLoadedDiffHivesLock);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 18) = 1;
  }
  VrpDereferenceDiffHiveEntryWithLock(P);
  _m_prefetchw(&gLoadedDiffHivesLock);
  v8 = gLoadedDiffHivesLock - 16;
  if ( (gLoadedDiffHivesLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v8 = 0LL;
  }
  if ( (gLoadedDiffHivesLock & 2) != 0
    || (v9 = gLoadedDiffHivesLock,
        v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&gLoadedDiffHivesLock, v8, gLoadedDiffHivesLock)) )
  {
    ExfReleasePushLock(&gLoadedDiffHivesLock);
  }
  KeAbPostRelease((ULONG_PTR)&gLoadedDiffHivesLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
