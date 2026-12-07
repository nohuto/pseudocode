/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     ?DxgkInitializeTelemetry@@YAXXZ
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2, __int64 a3, __int16 a4)
{
  unsigned int v4; // ebp
  bool v5; // si
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v9; // rbx
  int v10; // esi
  __int64 v11; // rax
  __int64 *v12; // rcx

  v4 = a4 & 0xF;
  v5 = a4 < 0;
  if ( v4 >= 3 )
  {
    return 3221225485LL;
  }
  TlgAggregateSession = CreateTlgAggregateSession(a4 < 0, v4 != 0);
  v9 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  }
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = v5;
  if ( v4 )
  {
    *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v4);
  }
  v10 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          CallbackContext,
          (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
          (__int64)v9);
  if ( v10 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v9);
    return (unsigned int)v10;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&qword_1C01411E0, 0);
    v11 = qword_1C0141CD8;
    if ( !qword_1C0141CD8 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1C013FA48,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v11 = qword_1C0141CD8;
    }
    v12 = &qword_1C0141CD8;
    while ( v11 )
    {
      if ( *(char **)(v11 + 344) == CallbackContext )
      {
        goto LABEL_11;
      }
      v12 = (__int64 *)(v11 + 352);
      v11 = *(_QWORD *)(v11 + 352);
    }
    *v12 = (__int64)v9;
LABEL_11:
    ExReleasePushLockExclusiveEx(&qword_1C01411E0, 0);
    return 0LL;
  }
}
