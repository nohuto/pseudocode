/*
 * XREFs of ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802CC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18013C6F8 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801583E8 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180162F4C (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x180167200 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x1802CB9B4 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Colle.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802CC3C4 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        __int64 a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  void *v5[2]; // [rsp+20h] [rbp-29h] BYREF
  void *v6; // [rsp+30h] [rbp-19h] BYREF
  void *v7; // [rsp+38h] [rbp-11h] BYREF
  void *v8; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-1h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v11[5]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+B8h] [rbp+6Fh] BYREF

  v12 = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"OID");
  winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v12,
    &v8,
    v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"TenantId");
  winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v12,
    &v7,
    v11);
  v5[0] = L"/";
  v5[1] = (void *)1;
  winrt::hstring::operator std::wstring_view((__int64 *)&v8, v9);
  winrt::impl::concat_hstring(&v6, v9, v5);
  winrt::hstring::operator std::wstring_view((__int64 *)&v7, v9);
  winrt::hstring::operator std::wstring_view((__int64 *)&v6, v10);
  winrt::impl::concat_hstring(v5, v10, v9);
  std::wstring::wstring(a2, (__int64 *)v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v12);
  return a2;
}
