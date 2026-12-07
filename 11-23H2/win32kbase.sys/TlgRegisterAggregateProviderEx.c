/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v3; // rbx
  int v4; // esi
  __int64 v5; // rax
  __int64 *v6; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(1, 0);
  v3 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 1;
  v4 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)TlgAggregateSession);
  if ( v4 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v3);
    return (unsigned int)v4;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v5 = qword_1C028BE20;
    if ( !qword_1C028BE20 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1C027E748,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v5 = qword_1C028BE20;
    }
    v6 = &qword_1C028BE20;
    while ( v5 )
    {
      if ( *(char **)(v5 + 344) == CallbackContext )
      {
        goto LABEL_8;
      }
      v6 = (__int64 *)(v5 + 352);
      v5 = *(_QWORD *)(v5 + 352);
    }
    *v6 = (__int64)v3;
LABEL_8:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
