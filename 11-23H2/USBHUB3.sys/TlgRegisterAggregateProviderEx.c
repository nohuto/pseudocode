/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     TlgRegisterAggregateProvider
 * Callees:
 *     __security_check_cookie
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     FinishHash
 *     RunningHash
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(__int64 a1)
{
  unsigned __int64 TlgAggregateSession; // rax
  __int64 v2; // rbx
  __int128 v4; // xmm0
  int v5; // esi
  __int64 v6; // rax
  __int64 *v7; // rcx
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  TlgAggregateSession = (unsigned __int64)CreateTlgAggregateSession(a1, 1);
  v2 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C006A1F8, 0LL, 0LL);
  }
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  v8 = 0;
  *(_QWORD *)(TlgAggregateSession + 344) = &dword_1C006A1F8;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  v4 = *((_OWORD *)off_1C006A200 - 1);
  v9 = TlgAggregateSession >> 4;
  v10 = v4;
  RunningHash(&v8, (__int64)&v10, 0x10uLL);
  RunningHash(&v8, (__int64)&v9, 8uLL);
  FinishHash(&v8);
  *(_DWORD *)(v2 + 368) = v8 % 0x927C0 + 600000;
  v5 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_1C006A1F8,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         v2);
  if ( v5 >= 0 )
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v6 = qword_1C006DD88;
    if ( !qword_1C006DD88 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1C006D840,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v6 = qword_1C006DD88;
    }
    v7 = &qword_1C006DD88;
    while ( v6 )
    {
      if ( *(int **)(v6 + 344) == &dword_1C006A1F8 )
      {
        goto LABEL_12;
      }
      v7 = (__int64 *)(v6 + 352);
      v6 = *(_QWORD *)(v6 + 352);
    }
    *v7 = v2;
LABEL_12:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
  else
  {
    qword_1C006A220 = 0LL;
    DestroyAggregateSession((_QWORD *)v2);
    return (unsigned int)v5;
  }
}
