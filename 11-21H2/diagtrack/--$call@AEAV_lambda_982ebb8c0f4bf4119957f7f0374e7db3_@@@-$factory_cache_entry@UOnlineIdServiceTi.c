/*
 * XREFs of ??$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@Z @ 0x1800F8B38
 * Callers:
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1800F99A4 (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdServiceTicketRequestFactory@23456@@Z @ 0x1800F8CB8 (--R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA-AUOnlineIdServiceTicketRequest@OnlineId@Authe.c)
 *     ??$get_runtime_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1800F8D18 (--$get_runtime_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180183099 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_982ebb8c0f4bf4119957f7f0374e7db3_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int *v5; // rax
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rsi
  __int64 v7; // rax
  char v8; // di
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12[2]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v13; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v14[4]; // [rsp+48h] [rbp-18h] BYREF
  const wchar_t *v15; // [rsp+58h] [rbp-8h]
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF
  void (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp+48h] BYREF

  v16 = a1;
  if ( aWindowsSecurit_0[69] )
  {
    _o_terminate(a1, a2);
    goto LABEL_13;
  }
  v14[0] = 1;
  v14[1] = 69;
  v15 = L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest";
  v13 = v14;
  v10 = 0LL;
  v5 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>(
                &v16,
                &v13,
                &v10);
  winrt::check_hresult(*v5);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  v17 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v11 = 0LL;
    (**v10)(v10, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v11);
    v7 = v11;
    v12[0] = v11;
    v8 = 1;
    if ( v11 )
    {
LABEL_4:
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v12);
      goto LABEL_5;
    }
  }
  else
  {
    v7 = 0LL;
    v12[0] = 0LL;
  }
  v8 = 0;
  if ( v7 )
    goto LABEL_4;
LABEL_5:
  if ( !v8 )
  {
    _lambda_982ebb8c0f4bf4119957f7f0374e7db3_::operator()(a3, a2, &v17);
    if ( v6 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
    return a2;
  }
LABEL_13:
  v12[1] = (__int64)&qword_180403998;
  _InterlockedIncrement64(&qword_180403998);
  if ( !_InterlockedCompareExchange64(
          &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>,
          (signed __int64)v10,
          0LL) )
  {
    v17 = 0LL;
    WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
  }
  _lambda_982ebb8c0f4bf4119957f7f0374e7db3_::operator()(
    a3,
    a2,
    &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>);
  _InterlockedDecrement64(&qword_180403998);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v17);
  return a2;
}
