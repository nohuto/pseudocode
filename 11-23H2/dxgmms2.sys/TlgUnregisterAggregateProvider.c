/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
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

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0076070 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v1 = qword_1C00769D8;
    v2 = &qword_1C00769D8;
    while ( v1 )
    {
      v3 = (__int64 *)(v1 + 352);
      if ( *(int **)(v1 + 344) == &dword_1C0076048 )
      {
        v0 = (_QWORD *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete(v1);
        if ( !qword_1C00769D8 )
        {
          v4 = qword_1C00760A0;
          qword_1C00760A0 = 0LL;
          dword_1C0076080 = 0;
          EtwUnregister(v4);
        }
        break;
      }
      v1 = *v3;
      v2 = v3;
    }
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    if ( v0 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    }
    v5 = RegHandle;
    RegHandle = 0LL;
    dword_1C0076048 = 0;
    EtwUnregister(v5);
    qword_1C0076070 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v6 = RegHandle;
    RegHandle = 0LL;
    dword_1C0076048 = 0;
    EtwUnregister(v6);
  }
}
