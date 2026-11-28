/*
 * XREFs of ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x1800F910C
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800F6CD8 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x1800B01D8 (--9winrt@@YA_NAEBUhstring@0@0@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Authority@?$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800F9044 (-Authority@-$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Crede.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a3)
{
  int v5; // eax
  int v6; // eax
  char v7; // bl
  bool result; // al
  __int64 *v9; // rbx
  __int64 *v10; // rax
  void *v11; // [rsp+40h] [rbp+20h] BYREF
  void *v12; // [rsp+48h] [rbp+28h] BYREF
  void *v13; // [rsp+50h] [rbp+30h] BYREF

  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)a3 + 48LL))(*(_QWORD *)a3, &v11);
  winrt::check_hresult(v5);
  v13 = v11;
  v12 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, &v12);
  winrt::check_hresult(v6);
  v11 = v12;
  v7 = winrt::operator!=((__int64 *)&v11, (__int64 *)&v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  result = 0;
  if ( !v7 )
  {
    v9 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
           a3,
           &v12);
    v10 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
            a2,
            &v11);
    LOBYTE(v9) = winrt::operator!=(v10, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    if ( !(_BYTE)v9 )
      return 1;
  }
  return result;
}
