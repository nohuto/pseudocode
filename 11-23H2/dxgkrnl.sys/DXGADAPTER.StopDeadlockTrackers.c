/*
 * XREFs of ?StopDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     DpiPowerArbiterThread
 * Callees:
 *     ?Cancel@DXGDEADLOCK_TRACKER@@QEAAXXZ
 */

void __fastcall DXGADAPTER::StopDeadlockTrackers(DXGADAPTER *this)
{
  unsigned __int64 *v2; // rdi
  char *v3; // rsi
  char *i; // rbx

  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1171, 0, 1) == 1 )
  {
    WdLogSingleEntry1(9LL, 12329LL);
    v2 = (unsigned __int64 *)((char *)this + 4688);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 586, 0);
    v3 = (char *)this + 4712;
    *((_QWORD *)this + 587) = KeGetCurrentThread();
    for ( i = (char *)*((_QWORD *)this + 589); i != v3; i = *(char **)i )
    {
      DXGDEADLOCK_TRACKER::Cancel((DXGDEADLOCK_TRACKER *)(i - 224));
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
