/*
 * XREFs of ?GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802CB940
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18013C6F8 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180162F4C (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x180167200 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x1802CB9B4 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Colle.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        void *a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[48]; // [rsp+28h] [rbp-30h] BYREF
  void *v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"SafeCustomerId");
  winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v5,
    &v7,
    v6);
  std::wstring::wstring((__int64)a2, (__int64 *)&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v5);
  return a2;
}
