/*
 * XREFs of _lambda_c2e867ee3c6c6392306a101030c17ba0_::operator() @ 0x18008F840
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c2e867ee3c6c6392306a101030c17ba0__void_unsigned_long_::_Do_call @ 0x1801B1400 (std--_Func_impl_no_alloc__lambda_c2e867ee3c6c6392306a101030c17ba0__void_unsigned_long_--_Do_call.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008F658 (--$-4U-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@-$un.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x18008F690 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090780 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x180142F20 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_8daef288755b9da012f720622b2a28be__0_ @ 0x180157328 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_8daef288755b9da012f72062.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c2e867ee3c6c6392306a101030c17ba0_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v8; // [rsp+20h] [rbp-49h] BYREF
  __int64 v9; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-19h]
  _BYTE v12[64]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v13[16]; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+A8h] [rbp+3Fh]

  if ( a2 != -1
    && (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0
    && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
  {
    v4 = *a1;
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(v4, v13, a2);
    if ( v14 )
    {
      v9 = v4;
      std::wstring::wstring(v10, (__int64)v13);
      v11 = a2;
      v5 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_8daef288755b9da012f720622b2a28be__0_(
             v12,
             &v9);
      v6 = (__int64 *)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(&v8, v5, 60000LL, 50LL);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        (__int64 *)(v4 + 384),
        v6);
      if ( v8 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v7, v8);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  }
}
