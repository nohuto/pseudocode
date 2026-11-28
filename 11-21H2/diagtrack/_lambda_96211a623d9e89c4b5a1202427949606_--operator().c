/*
 * XREFs of _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1800F99A4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___::_Do_call @ 0x1801D9F00 (std--_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt--Windows--_ea_1801D9F00.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@Z @ 0x1800F8B38 (--$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 *     ??R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdServiceTicketRequestFactory@23456@@Z @ 0x1800F8CB8 (--R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA-AUOnlineIdServiceTicketRequest@OnlineId@Authe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall lambda_96211a623d9e89c4b5a1202427949606_::operator()(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 **v3; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-50h] BYREF
  _DWORD *v13; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v14[4]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-28h]
  _DWORD *v16; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v17[4]; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *v18; // [rsp+68h] [rbp-8h]
  __int64 v19; // [rsp+90h] [rbp+20h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF
  __int64 *v21; // [rsp+A8h] [rbp+38h]

  v2 = a2;
  v3 = *(__int64 ***)a1;
  v4 = *(_QWORD **)(a1 + 8);
  v5 = v4[2];
  v6 = v4;
  if ( v4[3] >= 8uLL )
    v6 = (_QWORD *)*v4;
  if ( (_DWORD)v5 )
  {
    if ( *((_WORD *)v6 + (unsigned int)v5) )
      goto LABEL_19;
    v14[0] = 1;
    v14[1] = v5;
    v15 = v6;
    v13 = v14;
  }
  else
  {
    v13 = 0LL;
  }
  v4 += 4;
  a2 = (_QWORD *)v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  if ( !(_DWORD)a2 )
  {
    v16 = 0LL;
    goto LABEL_13;
  }
  if ( *((_WORD *)v4 + (unsigned int)a2) )
  {
LABEL_19:
    _o_terminate(v4, a2);
    __debugbreak();
    JUMPOUT(0x1800F9B05LL);
  }
  v17[0] = 1;
  v17[1] = (_DWORD)a2;
  v18 = v4;
  v16 = v17;
LABEL_13:
  v12[0] = &v13;
  v12[1] = &v16;
  v21 = &qword_180403998;
  _InterlockedIncrement64(&qword_180403998);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory> )
  {
    _lambda_982ebb8c0f4bf4119957f7f0374e7db3_::operator()(
      v12,
      &v19,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>);
    _InterlockedDecrement64(&qword_180403998);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403998);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_982ebb8c0f4bf4119957f7f0374e7db3_ &>(
      (__int64)v4,
      (__int64)&v19,
      (__int64)v12);
  }
  v20 = 0LL;
  v7 = *v3;
  v8 = **v3;
  v9 = v19;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v8 + 48))(v7, v19, &v20);
  winrt::check_hresult(v10);
  *v2 = v20;
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
  return v2;
}
