/*
 * XREFs of ?Initialize@Logging@@CAJXZ @ 0x180087EAC
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800186A0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     wil::details::lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___::_lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___ @ 0x18014AFF8 (wil--details--lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___--_lambda_call__lambda_10ad.c)
 */

__int64 Logging::Initialize(void)
{
  unsigned int v0; // eax
  unsigned int v2; // ebx
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+41h] [rbp+9h]

  RtlAcquireSRWLockExclusive(&Logging::lock);
  v6 = 1;
  if ( !Logging::eventRegisteredHandle
    && (v0 = EtwEventRegister(&StateManagerProviderId, 0LL, 0LL, &Logging::eventRegisteredHandle)) != 0 )
  {
    v2 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x108,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)v0,
           (unsigned __int64)"EtwEventRegister",
           v3);
    wil::details::lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___::_lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___(&v5);
    return v2;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&Logging::lock);
    return 0LL;
  }
}
