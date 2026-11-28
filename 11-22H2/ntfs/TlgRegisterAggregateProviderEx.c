/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C01BA2C0
 * Callers:
 *     EfsInitialization @ 0x1C01B9974 (EfsInitialization.c)
 *     EfsRpcInit @ 0x1C01BA188 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C01BA2A8 (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C01BA3C4 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     CreateTlgAggregateSession @ 0x1C01BA470 (CreateTlgAggregateSession.c)
 *     ComputeFlushPeriod @ 0x1C01BA5C0 (ComputeFlushPeriod.c)
 *     DestroyAggregateSession @ 0x1C02B2EDC (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(PVOID CallbackContext, __int64 a2)
{
  __int64 v2; // rsi
  __int64 TlgAggregateSession; // rax
  void *v5; // rbx
  int v6; // esi
  __int64 v7; // rax
  __int64 *v8; // rcx

  v2 = a2;
  LOBYTE(a2) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(0LL, a2);
  v5 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 328) = v2;
  *(_QWORD *)(TlgAggregateSession + 344) = CallbackContext;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  *(_DWORD *)(TlgAggregateSession + 368) = ComputeFlushPeriod(TlgAggregateSession);
  v6 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  if ( v6 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v5);
    return (unsigned int)v6;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C00AD018, 0LL);
    v7 = qword_1C00AEF08;
    if ( !qword_1C00AEF08 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C00A7298);
      v7 = qword_1C00AEF08;
    }
    v8 = &qword_1C00AEF08;
    while ( v7 )
    {
      if ( *(PVOID *)(v7 + 344) == CallbackContext )
        goto LABEL_10;
      v8 = (__int64 *)(v7 + 352);
      v7 = *(_QWORD *)(v7 + 352);
    }
    *v8 = (__int64)v5;
LABEL_10:
    ExReleasePushLockExclusiveEx(&unk_1C00AD018, 0LL);
    return 0LL;
  }
}
