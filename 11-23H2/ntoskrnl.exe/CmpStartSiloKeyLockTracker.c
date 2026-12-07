/*
 * XREFs of CmpStartSiloKeyLockTracker
 * Callers:
 *     CmInitServerSiloState
 * Callees:
 *     CmpLockSiloKeyLockTrackerExclusive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall CmpStartSiloKeyLockTracker(ULONG_PTR BugCheckParameter2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rcx
  unsigned __int64 v4; // rtt

  CmpLockSiloKeyLockTrackerExclusive((unsigned __int64 *)BugCheckParameter2);
  *(_DWORD *)(BugCheckParameter2 + 8) |= 1u;
  _m_prefetchw((const void *)BugCheckParameter2);
  v2 = *(_QWORD *)BugCheckParameter2;
  v3 = *(_QWORD *)BugCheckParameter2 - 16LL;
  if ( (*(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v3 = 0LL;
  }
  if ( (v2 & 2) != 0
    || (v4 = *(_QWORD *)BugCheckParameter2,
        v4 != _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v3, v2)) )
  {
    ExfReleasePushLock((_QWORD *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return 0LL;
}
