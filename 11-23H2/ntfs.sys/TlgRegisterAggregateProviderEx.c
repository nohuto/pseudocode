/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     EfsInitialization
 *     EfsRpcInit
 *     TlgRegisterAggregateProvider
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v5; // rbx
  int v6; // esi
  __int64 v7; // rax
  __int64 *v8; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v5 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  }
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v6 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v5);
  if ( v6 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v5);
    return (unsigned int)v6;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v7 = qword_1C00AEF08;
    if ( !qword_1C00AEF08 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1C00A7298,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v7 = qword_1C00AEF08;
    }
    v8 = &qword_1C00AEF08;
    while ( v7 )
    {
      if ( *(char **)(v7 + 344) == CallbackContext )
      {
        goto LABEL_10;
      }
      v8 = (__int64 *)(v7 + 352);
      v7 = *(_QWORD *)(v7 + 352);
    }
    *v8 = (__int64)v5;
LABEL_10:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
