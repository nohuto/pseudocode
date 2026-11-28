/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x180053AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180053C9C (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180053F50 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ??4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@$$QEAU01234@@Z @ 0x18005439C (--4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@$$QEAU01234@@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800543F8 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180054A10 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180054A88 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014EB40 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        char a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  const char *v9; // r9
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 AccountById; // rax
  __int64 v13; // rax
  WCHAR *v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // [rsp+30h] [rbp-78h] BYREF
  __int64 v19; // [rsp+38h] [rbp-70h] BYREF
  __int128 v20; // [rsp+40h] [rbp-68h]
  _BYTE v21[32]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v18 = 0LL;
    if ( *(_QWORD *)(a3 + 16) )
    {
      v20 = *(_OWORD *)std::wstring::operator std::wstring_view(a3, v21);
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(this);
      winrt::Windows::Security::Credentials::WebAccount::operator=(&v18, AccountById);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v19);
      v10 = v18;
    }
    else
    {
      *a5 = 1;
      v19 = 0LL;
      if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
             this,
             (struct winrt::Windows::Security::Credentials::WebAccount *)&v19) < 0
        && Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
             this,
             (struct winrt::Windows::Security::Credentials::WebAccount *)&v19) < 0 )
      {
        if ( v19 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
        v10 = 0LL;
      }
      else
      {
        v10 = v19;
      }
      if ( v18 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
      v18 = v10;
    }
    if ( v10 )
    {
      v13 = *(_QWORD *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                         &v18,
                         &v19);
      if ( v13 )
      {
        v14 = *(WCHAR **)(v13 + 16);
        v15 = *(unsigned int *)(v13 + 4);
      }
      else
      {
        v14 = (WCHAR *)&LocaleName;
        v15 = 0LL;
      }
      std::wstring::assign((void **)a3, v14, v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
      LOBYTE(v16) = a2;
      v17 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::WebAccountUserIdentity *, _BYTE *, __int64 *, __int64))(*(_QWORD *)this + 16LL))(
              this,
              v21,
              &v18,
              v16);
      std::wstring::operator=(a4, v17);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      if ( v18 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
      result = 0LL;
    }
    else
    {
      result = 2147943717LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x49,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v9);
  }
  return result;
}
