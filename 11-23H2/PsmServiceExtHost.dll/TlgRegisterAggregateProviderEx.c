/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     CrmGlobalsStart
 * Callees:
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  RTL_SRWLOCK *TlgAggregateSession; // rax
  RTL_SRWLOCK *v1; // rbx
  int v2; // esi
  __int64 v3; // rax
  __int64 *v4; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1800DB250, 0LL, 0LL);
  }
  TlgAggregateSession[39].Ptr = 0LL;
  TlgAggregateSession[40].Ptr = 0LL;
  TlgAggregateSession[41].Ptr = &dword_1800DB250;
  v2 = TraceLoggingRegisterEx_EventRegister_EventSetInformation(
         (char *)&dword_1800DB250,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)TlgAggregateSession);
  if ( v2 < 0 )
  {
    qword_1800DB278 = 0LL;
    DestroyAggregateSession(v1);
    return (unsigned int)v2;
  }
  else
  {
    AcquireSRWLockExclusive(&stru_1800DC618);
    v3 = qword_1800DD4D0;
    if ( !qword_1800DD4D0 )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(
        (char *)&dword_1800DB288,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v3 = qword_1800DD4D0;
    }
    v4 = &qword_1800DD4D0;
    while ( v3 )
    {
      if ( *(int **)(v3 + 328) == &dword_1800DB250 )
      {
        goto LABEL_8;
      }
      v4 = (__int64 *)(v3 + 336);
      v3 = *(_QWORD *)(v3 + 336);
    }
    *v4 = (__int64)v1;
LABEL_8:
    ReleaseSRWLockExclusive(&stru_1800DC618);
    return 0LL;
  }
}
