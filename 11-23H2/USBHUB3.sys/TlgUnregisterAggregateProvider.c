/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     DriverCleanup
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer
 *     DestroyAggregateSession
 *     LookUpTableFlushComplete
 */

void TlgUnregisterAggregateProvider()
{
  REGHANDLE v0; // rcx
  _QWORD *v1; // rdi
  __int64 v2; // rcx
  __int64 *v3; // rdx
  __int64 *v4; // rax
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C006A220 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v1 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v2 = qword_1C006DD88;
    v3 = &qword_1C006DD88;
    while ( v2 )
    {
      v4 = (__int64 *)(v2 + 352);
      if ( *(int **)(v2 + 344) == &dword_1C006A1F8 )
      {
        v1 = (_QWORD *)v2;
        *v3 = *v4;
        LookUpTableFlushComplete(v2);
        if ( !qword_1C006DD88 )
        {
          v5 = qword_1C006D860;
          qword_1C006D860 = 0LL;
          dword_1C006D840 = 0;
          EtwUnregister(v5);
        }
        break;
      }
      v2 = *v4;
      v3 = v4;
    }
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    if ( v1 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v1);
    }
    v6 = qword_1C006A218;
    qword_1C006A218 = 0LL;
    dword_1C006A1F8 = 0;
    EtwUnregister(v6);
    qword_1C006A220 = 0LL;
    DestroyAggregateSession(v1);
  }
  else
  {
    v0 = qword_1C006A218;
    qword_1C006A218 = 0LL;
    dword_1C006A1F8 = 0;
    EtwUnregister(v0);
  }
}
