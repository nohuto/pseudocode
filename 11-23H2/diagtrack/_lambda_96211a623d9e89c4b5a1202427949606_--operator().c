/*
 * XREFs of _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1801E5224
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___::_Do_call @ 0x1801E53F0 (std--_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt--Windows--_ea_1801E53F0.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F73A4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA@AEBUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@Z @ 0x18013AF50 (--R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA@AEBUIOnlineIdServiceTicketRequestFactory@Onli.c)
 *     ??$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@Z @ 0x1801E4F28 (--$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 *     ?GetTicketAsync@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorForUser@UIOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@3@@Z @ 0x1801E5374 (-GetTicketAsync@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall lambda_96211a623d9e89c4b5a1202427949606_::operator()(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  _QWORD v7[2]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+58h] [rbp-28h] BYREF
  char v10; // [rsp+A0h] [rbp+20h] BYREF
  __int64 *v11; // [rsp+A8h] [rbp+28h]

  v11 = a2;
  v4 = *a1;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (const wchar_t *)a1[1]);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (const wchar_t *)(a1[1] + 32));
  v7[0] = v8;
  v7[1] = v9;
  v11 = &qword_180454B98;
  _InterlockedIncrement64(&qword_180454B98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory> )
  {
    _lambda_982ebb8c0f4bf4119957f7f0374e7db3_::operator()(
      v7,
      (__int64)&v10,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>);
    _InterlockedDecrement64(&qword_180454B98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180454B98);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_982ebb8c0f4bf4119957f7f0374e7db3_ &>(
      v5,
      (__int64)&v10,
      v7);
  }
  winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorForUser<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorForUser>::GetTicketAsync(
    v4,
    a2,
    &v10);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v10);
  return a2;
}
