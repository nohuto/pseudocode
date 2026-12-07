/*
 * XREFs of CmpStopSiloKeyLockTracker
 * Callers:
 *     CmpFreeSiloContextCallback
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     CmpFreeSiloKeyLockEntry
 *     CmpLockRegistry
 *     CmpLockSiloKeyLockTrackerExclusive
 *     CmpUnlockRegistry
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

ULONG_PTR *__fastcall CmpStopSiloKeyLockTracker(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v2; // rdx
  ULONG_PTR **v3; // rax
  signed __int64 v4; // rax
  signed __int64 v5; // rdx
  unsigned __int64 v6; // rtt
  ULONG_PTR *result; // rax
  ULONG_PTR *v8; // rax
  ULONG_PTR v9; // rcx
  ULONG_PTR v10; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR *v11; // [rsp+28h] [rbp-8h]

  CmpLockSiloKeyLockTrackerExclusive((unsigned __int64 *)BugCheckParameter2);
  *(_DWORD *)(BugCheckParameter2 + 8) = *(_DWORD *)(BugCheckParameter2 + 8) & 0xFFFFFFFC | 2;
  v2 = *(_QWORD *)(BugCheckParameter2 + 16);
  v11 = &v10;
  v10 = (ULONG_PTR)&v10;
  if ( v2 != BugCheckParameter2 + 16 )
  {
    v3 = *(ULONG_PTR ***)(BugCheckParameter2 + 24);
    v10 = v2;
    v11 = (ULONG_PTR *)v3;
    *(_QWORD *)(v2 + 8) = &v10;
    *v3 = &v10;
    *(_QWORD *)(BugCheckParameter2 + 24) = BugCheckParameter2 + 16;
    *(_QWORD *)(BugCheckParameter2 + 16) = BugCheckParameter2 + 16;
  }
  _m_prefetchw((const void *)BugCheckParameter2);
  v4 = *(_QWORD *)BugCheckParameter2;
  v5 = *(_QWORD *)BugCheckParameter2 - 16LL;
  if ( (*(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v5 = 0LL;
  }
  if ( (v4 & 2) != 0
    || (v6 = *(_QWORD *)BugCheckParameter2,
        v6 != _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v5, v4)) )
  {
    ExfReleasePushLock((_QWORD *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  result = &v10;
  if ( (ULONG_PTR *)v10 != &v10 )
  {
    CmpLockRegistry();
    v8 = (ULONG_PTR *)v10;
    v9 = *(_QWORD *)v10;
    if ( *(ULONG_PTR **)(v10 + 8) != &v10 )
    {
LABEL_10:
      __fastfail(3u);
    }
    while ( 1 )
    {
      if ( *(ULONG_PTR **)(v9 + 8) != v8 )
      {
        goto LABEL_10;
      }
      v10 = v9;
      *(_QWORD *)(v9 + 8) = &v10;
      if ( v8 == &v10 )
      {
        return (ULONG_PTR *)CmpUnlockRegistry();
      }
      CmpFreeSiloKeyLockEntry(v8);
      v8 = (ULONG_PTR *)v10;
      if ( *(ULONG_PTR **)(v10 + 8) != &v10 )
      {
        goto LABEL_10;
      }
      v9 = *(_QWORD *)v10;
    }
  }
  return result;
}
