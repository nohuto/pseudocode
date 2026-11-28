/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180097728
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18017B040 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004574 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180096130 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800974E0 (--$-4U-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@-$un.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800979D0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180097B58 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x180097DC8 (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x180143650 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015BB8C (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180164128 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180167C0C (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_4111c8c2f8a57adc5bff3fb06de3e16f__0_ @ 0x1801AD2C0 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_4111c8c2f8a57adc5bff3fb0.c)
 *     _lambda_4111c8c2f8a57adc5bff3fb06de3e16f_::_lambda_4111c8c2f8a57adc5bff3fb06de3e16f_ @ 0x1801AEE84 (_lambda_4111c8c2f8a57adc5bff3fb06de3e16f_--_lambda_4111c8c2f8a57adc5bff3fb06de3e16f_.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801B1E60 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  struct _Mtx_internal_imp_t *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *UserSidForSession; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rsi
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  __int64 v24; // rax
  _BYTE v25[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-98h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[48]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[64]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v33[4]; // [rsp+100h] [rbp+0h] BYREF

  v28 = a2;
  *(_QWORD *)&v29 = a3;
  v8 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  *(_QWORD *)&v30 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  BYTE8(v30) = 1;
  if ( (unsigned int)dword_18044F228 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 2048LL) )
  {
    v25[0] = a4;
    v26[0] = a3;
    v27 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v9,
      (int)&unk_1803E6484,
      v10,
      v11,
      (__int64)&v27,
      (__int64)v26,
      (__int64)v25);
  }
  if ( a4 )
  {
    Microsoft::Diagnostics::UserManager::AddUser(this, a2, a3);
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, a2);
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)this, v33, a2);
    v13 = UserSidForSession;
    if ( UserSidForSession[3] >= 8uLL )
      v13 = (_QWORD *)*UserSidForSession;
    v14 = UserSidForSession[2];
    v26[0] = v13;
    v26[1] = v14;
    Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(v13, v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    if ( (((_WORD)qword_18045929A - 2) & 0xFFFD) != 0
      && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
    {
      Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v33, a3);
      v15 = lambda_4111c8c2f8a57adc5bff3fb06de3e16f_::_lambda_4111c8c2f8a57adc5bff3fb06de3e16f_(v31, v33, &v28, &v29);
      v16 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_4111c8c2f8a57adc5bff3fb06de3e16f__0_(
              v32,
              v15);
      v17 = (__int64 *)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(v26, v16, 180000LL, 50LL);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        (__int64 *)this + 47,
        v17);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    }
  }
  else
  {
    Microsoft::Diagnostics::UserManager::RemoveUser(this, a2, a3);
    if ( a2 )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
  }
  v18 = *((_QWORD *)this + 38);
  v19 = *((_QWORD *)this + 39);
  while ( v18 != v19 )
  {
    v25[0] = a4;
    v20 = *(_QWORD *)(v18 + 56);
    if ( !v20 )
    {
      std::_Xbad_function_call();
      JUMPOUT(0x1800979C9LL);
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 16LL))(v20, v25);
    v18 += 64LL;
  }
  _Mtx_unlock(v8);
  if ( a4 )
  {
    v21 = *((_QWORD *)this + 53);
    if ( v21 )
    {
      v22 = Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)this, v33, a2);
      v23 = v22;
      if ( v22[3] >= 8uLL )
        v23 = (_QWORD *)*v22;
      v24 = v22[2];
      *(_QWORD *)&v29 = v23;
      *((_QWORD *)&v29 + 1) = v24;
      v30 = v29;
      Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(v21, &v30);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    }
  }
}
