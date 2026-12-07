/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     DisableUserkTraceLogging
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer
 *     DestroyAggregateSession
 *     LookUpTableFlushComplete
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  __int64 *v2; // rdx
  __int64 *v3; // rax
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C035A088 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&qword_1C0365638, 0);
    v1 = qword_1C0365640;
    v2 = &qword_1C0365640;
    while ( v1 )
    {
      v3 = (__int64 *)(v1 + 352);
      if ( *(int **)(v1 + 344) == &dword_1C035A060 )
      {
        v0 = (_QWORD *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete(v1);
        if ( !qword_1C0365640 )
        {
          v4 = qword_1C035A170;
          qword_1C035A170 = 0LL;
          dword_1C035A150 = 0;
          EtwUnregister(v4);
        }
        break;
      }
      v1 = *v3;
      v2 = v3;
    }
    ExReleasePushLockExclusiveEx(&qword_1C0365638, 0);
    if ( v0 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    }
    v5 = qword_1C035A080;
    qword_1C035A080 = 0LL;
    dword_1C035A060 = 0;
    EtwUnregister(v5);
    qword_1C035A088 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v6 = qword_1C035A080;
    qword_1C035A080 = 0LL;
    dword_1C035A060 = 0;
    EtwUnregister(v6);
  }
}
