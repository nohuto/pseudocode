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

__int64 TlgRegisterAggregateProviderEx()
{
  unsigned __int64 TlgAggregateSession; // rax
  __int64 v1; // rbx
  __int128 v3; // xmm0
  int v4; // esi
  __int64 v5; // rax
  __int64 *v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  TlgAggregateSession = (unsigned __int64)CreateTlgAggregateSession(0, 1);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14006C1F8, 0LL, 0LL);
  }
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  v7 = 0;
  *(_QWORD *)(TlgAggregateSession + 344) = &dword_14006C1F8;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  v3 = *((_OWORD *)off_14006C200 - 1);
  v8 = TlgAggregateSession >> 4;
  v9 = v3;
  RunningHash(&v7, (__int64)&v9, 0x10uLL);
  RunningHash(&v7, (__int64)&v8, 8uLL);
  FinishHash(&v7);
  *(_DWORD *)(v1 + 368) = v7 % 0x927C0 + 600000;
  v4 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_14006C1F8,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         v1);
  if ( v4 < 0 )
  {
    qword_14006C220 = 0LL;
    DestroyAggregateSession((_QWORD *)v1);
    return (unsigned int)v4;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v5 = qword_14006FDA0;
    if ( !qword_14006FDA0 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_14006F840,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v5 = qword_14006FDA0;
    }
    v6 = &qword_14006FDA0;
    while ( v5 )
    {
      if ( *(int **)(v5 + 344) == &dword_14006C1F8 )
      {
        goto LABEL_11;
      }
      v6 = (__int64 *)(v5 + 352);
      v5 = *(_QWORD *)(v5 + 352);
    }
    *v6 = v1;
LABEL_11:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
