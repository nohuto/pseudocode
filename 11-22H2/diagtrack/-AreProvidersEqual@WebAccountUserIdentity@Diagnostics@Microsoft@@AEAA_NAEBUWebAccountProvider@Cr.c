/*
 * XREFs of ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x1800D4594
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800D36B0 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800D41C8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x1800D4870 (--9winrt@@YA_NAEBUhstring@0@0@Z.c)
 *     ?Authority@?$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014F298 (-Authority@-$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Crede.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015B364 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = this;
  v5 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
         a3,
         &v11);
  v6 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
         a2,
         &v10);
  LOBYTE(v5) = winrt::operator!=(v6, v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  if ( (_BYTE)v5 )
    return 0;
  v8 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
         a3,
         &v11);
  v9 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
         a2,
         &v10);
  LOBYTE(v8) = winrt::operator!=(v9, v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  return (_BYTE)v8 == 0;
}
