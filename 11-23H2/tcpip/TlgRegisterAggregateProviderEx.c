/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C0248BF8
 * Callers:
 *     EfsRpcInit @ 0x1C024891C (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C0248BE0 (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0248CFC (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     CreateTlgAggregateSession @ 0x1C0248DA8 (CreateTlgAggregateSession.c)
 *     ComputeFlushPeriod @ 0x1C0248EF8 (ComputeFlushPeriod.c)
 *     DestroyAggregateSession @ 0x1C0255668 (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(PVOID CallbackContext, __int64 a2)
{
  __int64 TlgAggregateSession; // rax
  void *v4; // rbx
  int v5; // esi
  __int64 v6; // rax
  __int64 *v7; // rcx

  LOBYTE(a2) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(0LL, a2);
  v4 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 344) = CallbackContext;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  *(_DWORD *)(TlgAggregateSession + 368) = ComputeFlushPeriod(TlgAggregateSession);
  v5 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  if ( v5 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v4);
    return (unsigned int)v5;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C0224030, 0LL);
    v6 = qword_1C02255C0;
    if ( !qword_1C02255C0 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C021D3D8);
      v6 = qword_1C02255C0;
    }
    v7 = &qword_1C02255C0;
    while ( v6 )
    {
      if ( *(PVOID *)(v6 + 344) == CallbackContext )
        goto LABEL_10;
      v7 = (__int64 *)(v6 + 352);
      v6 = *(_QWORD *)(v6 + 352);
    }
    *v7 = (__int64)v4;
LABEL_10:
    ExReleasePushLockExclusiveEx(&unk_1C0224030, 0LL);
    return 0LL;
  }
}
