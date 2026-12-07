/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     ?DxgkCleanupTelemetry@@YAXXZ
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer
 *     DestroyAggregateSession
 *     LookUpTableFlushComplete
 */

void __fastcall TlgUnregisterAggregateProvider(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rcx
  __int64 *v4; // rdx
  __int64 *v5; // rax
  REGHANDLE v6; // rcx
  REGHANDLE v7; // rcx
  REGHANDLE v8; // rcx

  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v2 = 0LL;
    ExAcquirePushLockExclusiveEx(&qword_1C01411E0, 0);
    v3 = qword_1C0141CD8;
    v4 = &qword_1C0141CD8;
    while ( v3 )
    {
      v5 = (__int64 *)(v3 + 352);
      if ( *(_QWORD *)(v3 + 344) == a1 )
      {
        v2 = (_QWORD *)v3;
        *v4 = *v5;
        LookUpTableFlushComplete(v3);
        if ( !qword_1C0141CD8 )
        {
          v6 = qword_1C013FA68;
          qword_1C013FA68 = 0LL;
          dword_1C013FA48 = 0;
          EtwUnregister(v6);
        }
        break;
      }
      v3 = *v5;
      v4 = v5;
    }
    ExReleasePushLockExclusiveEx(&qword_1C01411E0, 0);
    if ( v2 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v2);
    }
    v7 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    EtwUnregister(v7);
    *(_QWORD *)(a1 + 40) = 0LL;
    DestroyAggregateSession(v2);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    EtwUnregister(v8);
  }
}
