/*
 * XREFs of ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18029F940
 * Callers:
 *     _lambda_6a3e038bff45e82f736e0e5398a882b1_::operator() @ 0x1800B04FC (_lambda_6a3e038bff45e82f736e0e5398a882b1_--operator().c)
 *     _lambda_786a53601a92ddb3f102f5026c09eccb_::operator() @ 0x1801E9A88 (_lambda_786a53601a92ddb3f102f5026c09eccb_--operator().c)
 *     _lambda_f28632f333bc7426fbe2c248808ff5ed_::operator() @ 0x1801EA460 (_lambda_f28632f333bc7426fbe2c248808ff5ed_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801EACC0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1801FB8C0 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x1801FE4E0 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1801FEB70 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18029F844 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(Microsoft::Diagnostics::ApiServer *this)
{
  unsigned int LastError; // ebx
  void *v4; // rdx
  int AdminSid; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  const char *v8; // r9
  const char *v9; // r9
  const char *v10; // r9
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF

  if ( RpcImpersonateClient(0LL) )
  {
    LastError = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)0x80070005LL);
    return LastError;
  }
  v4 = (void *)*((_QWORD *)this + 1);
  if ( !v4 )
  {
    AdminSid = Microsoft::Diagnostics::ApiServer::AllocateAdminSid(this);
    v6 = AdminSid;
    if ( AdminSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        (const char *)(unsigned int)AdminSid);
      if ( RpcRevertToSelf() )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xB5,
          (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
          v7);
      return v6;
    }
    v4 = (void *)*((_QWORD *)this + 1);
  }
  IsMember = 0;
  if ( !CheckTokenMembership(0LL, v4, &IsMember) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xC0,
                  (__int64)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                  v8);
    if ( RpcRevertToSelf() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB5,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        v9);
    return LastError;
  }
  if ( !IsMember )
  {
    LastError = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)0x80070005LL);
    if ( RpcRevertToSelf() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB5,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        v10);
    return LastError;
  }
  if ( RpcRevertToSelf() )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB5,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      v11);
  return 0LL;
}
