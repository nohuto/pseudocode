/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ComputeFlushPeriod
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

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C0076048, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = &dword_1C0076048;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v2 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_1C0076048,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v1);
  if ( v2 < 0 )
  {
    qword_1C0076070 = 0LL;
    DestroyAggregateSession(v1);
    return (unsigned int)v2;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v3 = qword_1C00769D8;
    if ( !qword_1C00769D8 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1C0076080,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v3 = qword_1C00769D8;
    }
    v4 = &qword_1C00769D8;
    while ( v3 )
    {
      if ( *(int **)(v3 + 344) == &dword_1C0076048 )
      {
        goto LABEL_8;
      }
      v4 = (__int64 *)(v3 + 352);
      v3 = *(_QWORD *)(v3 + 352);
    }
    *v4 = (__int64)v1;
LABEL_8:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
