/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1800F6810
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B4030 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800F54EC (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800F6A20 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800F6CD8 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ??$try_as@UIWebAccount2@Credentials@Security@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWebAccount2@Credentials@Security@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F7170 (--$try_as@UIWebAccount2@Credentials@Security@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Win.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@$$QEAU01234@@Z @ 0x1800F9004 (--4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@$$QEAU01234@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        char a2,
        char *a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // rcx
  WCHAR *v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  char *v18; // rcx
  _QWORD *AccountById; // rax
  _QWORD v20[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v21; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v20[0] = 0LL;
    v9 = *((_QWORD *)a3 + 2);
    if ( v9 )
    {
      v18 = a3;
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        v18 = *(char **)a3;
      *(_QWORD *)&v22[0] = v18;
      *((_QWORD *)&v22[0] + 1) = v9;
      v21 = v22[0];
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
                      this,
                      v22,
                      (unsigned __int16 **)&v21,
                      a5);
      winrt::Windows::Security::Credentials::WebAccount::operator=(v20, AccountById);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)v22);
      v11 = v20[0];
    }
    else
    {
      *a5 = 1;
      *(_QWORD *)&v21 = 0LL;
      if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
             this,
             (struct winrt::Windows::Security::Credentials::WebAccount *)&v21) < 0
        && Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
             this,
             (struct winrt::Windows::Security::Credentials::WebAccount *)&v21) < 0 )
      {
        v11 = 0LL;
        if ( (_QWORD)v21 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
      }
      else
      {
        v11 = v21;
      }
      if ( v20[0] )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v20);
      v20[0] = v11;
    }
    if ( v11 )
    {
      *(_QWORD *)&v22[0] = 0LL;
      winrt::impl::try_as<winrt::Windows::Security::Credentials::IWebAccount2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v21,
        v11);
      v13 = (*(unsigned int (__fastcall **)(_QWORD, _OWORD *))(*(_QWORD *)v21 + 48LL))(v21, v22);
      winrt::check_hresult(v13);
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
      *(_QWORD *)&v21 = *(_QWORD *)&v22[0];
      if ( *(_QWORD *)&v22[0] )
      {
        v14 = *(WCHAR **)(*(_QWORD *)&v22[0] + 16LL);
        v15 = *(unsigned int *)(*(_QWORD *)&v22[0] + 4LL);
      }
      else
      {
        v14 = (WCHAR *)&LocaleName;
        v15 = 0LL;
      }
      std::wstring::assign(a3, v14, v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
      LOBYTE(v16) = a2;
      v17 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::WebAccountUserIdentity *, _OWORD *, _QWORD *, __int64))(*(_QWORD *)this + 16LL))(
              this,
              v22,
              v20,
              v16);
      std::wstring::operator=(a4, v17);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
      if ( v20[0] )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v20);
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
                           v10);
  }
  return result;
}
