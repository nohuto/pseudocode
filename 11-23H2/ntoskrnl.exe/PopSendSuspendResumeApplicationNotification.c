/*
 * XREFs of PopSendSuspendResumeApplicationNotification
 * Callers:
 *     PopSendSuspendResumeNotifications
 * Callees:
 *     __security_check_cookie
 *     MmGetNextSession
 *     MmGetSessionId
 *     PopDiagTraceSuspendResumeNotification
 *     PopDispatchStateCallout
 *     PopSuspendResumeInvocation
 */

__int64 __fastcall PopSendSuspendResumeApplicationNotification(char a1)
{
  unsigned int v2; // ebx
  _QWORD *i; // rcx
  int SessionId; // eax
  _QWORD *NextSession; // rax
  _QWORD *v6; // rdi
  int v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]

  v10 = 0;
  v12 = 0LL;
  v9 = 0LL;
  v2 = 0;
  v11 = 0LL;
  PopDiagTraceSuspendResumeNotification(a1, 1, 1);
  for ( i = 0LL; ; i = v6 )
  {
    NextSession = MmGetNextSession(i);
    v6 = NextSession;
    if ( !NextSession )
    {
      break;
    }
    SessionId = MmGetSessionId((__int64)NextSession);
    DWORD2(v9) = 0;
    v8 = SessionId;
    v10 = SessionId;
    HIDWORD(v9) = a1 == 0;
    v2 = PopSuspendResumeInvocation((__int64)&v9);
    if ( !a1 )
    {
      HIDWORD(v9) = 2;
      v2 = PopSuspendResumeInvocation((__int64)&v9);
    }
    if ( !v2 )
    {
      LOBYTE(v11) = 0;
      DWORD1(v11) = 2;
      HIDWORD(v11) = 0x80000000;
      v12 = 0x140000000ELL;
      DWORD2(v11) = a1 != 0 ? 5 : 1;
      v2 = PopDispatchStateCallout(&v11, (__int64)&v8);
    }
  }
  PopDiagTraceSuspendResumeNotification(a1, 1, 0);
  return v2;
}
