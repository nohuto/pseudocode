/*
 * XREFs of StorEtwResetCounters
 * Callers:
 *     StorpTraceLoggingTelemetryTimerDpcRoutine
 * Callees:
 *     RaidAcquireAdapterRemoveLock
 *     RaidGetPortData
 *     RaidReleasePortData
 *     RaUnitAcquireRemoveLock
 *     RaUnitReleaseRemoveLock
 */

void StorEtwResetCounters()
{
  char *PortData; // rax
  char *v1; // r14
  _QWORD *v2; // r13
  _QWORD *i; // rbx
  __int64 *v4; // r12
  __int64 *v5; // r15
  __int64 *v6; // rsi
  _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v8; // [rsp+38h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v8, 0, sizeof(v8));
  memset(&v7, 0, sizeof(v7));
  PortData = RaidGetPortData();
  v1 = PortData;
  if ( PortData )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)PortData + 3, &LockHandle);
    v2 = v1 + 8;
    for ( i = (_QWORD *)*((_QWORD *)v1 + 1); i != v2; i = (_QWORD *)*i )
    {
      KeAcquireInStackQueuedSpinLock(i + 7, &v8);
      v5 = i + 4;
      v6 = (__int64 *)i[4];
      if ( v6 != i + 4 )
      {
        do
        {
          if ( (int)RaidAcquireAdapterRemoveLock((__int64)(v6 - 8)) >= 0 )
          {
            *((_WORD *)v6 + 2920) = 0;
            *((_WORD *)v6 + 2921) = 0;
            *((_WORD *)v6 + 2922) = 0;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 9, &v7);
            v4 = (__int64 *)v6[10];
            if ( v4 != v6 + 10 )
            {
              do
              {
                if ( (int)RaUnitAcquireRemoveLock((__int64)(v4 - 7), 0LL, 0LL) >= 0 )
                {
                  *((_WORD *)v4 + 1692) = 0;
                  *((_WORD *)v4 + 1693) = 0;
                  *((_WORD *)v4 + 1694) = 0;
                  RaUnitReleaseRemoveLock((__int64)(v4 - 7));
                }
                v4 = (__int64 *)*v4;
              }
              while ( v4 != v6 + 10 );
              v5 = i + 4;
            }
            KeReleaseInStackQueuedSpinLock(&v7);
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v6[29]);
          }
          v6 = (__int64 *)*v6;
        }
        while ( v6 != v5 );
        v2 = v1 + 8;
      }
      KeReleaseInStackQueuedSpinLock(&v8);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RaidReleasePortData(v1);
  }
}
