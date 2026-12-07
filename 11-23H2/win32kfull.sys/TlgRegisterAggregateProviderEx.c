/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     EnableUserkTraceLogging
 * Callees:
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v1; // rbx
  int v2; // esi
  __int64 v3; // rax
  __int64 *v4; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(1, 0);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C035A060, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = &dword_1C035A060;
  *((_BYTE *)TlgAggregateSession + 373) = 1;
  v2 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_1C035A060,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)TlgAggregateSession);
  if ( v2 < 0 )
  {
    qword_1C035A088 = 0LL;
    DestroyAggregateSession(v1);
    return (unsigned int)v2;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&qword_1C0365638, 0);
    v3 = qword_1C0365640;
    if ( !qword_1C0365640 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1C035A150,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v3 = qword_1C0365640;
    }
    v4 = &qword_1C0365640;
    while ( v3 )
    {
      if ( *(int **)(v3 + 344) == &dword_1C035A060 )
      {
        goto LABEL_8;
      }
      v4 = (__int64 *)(v3 + 352);
      v3 = *(_QWORD *)(v3 + 352);
    }
    *v4 = (__int64)v1;
LABEL_8:
    ExReleasePushLockExclusiveEx(&qword_1C0365638, 0);
    return 0LL;
  }
}
