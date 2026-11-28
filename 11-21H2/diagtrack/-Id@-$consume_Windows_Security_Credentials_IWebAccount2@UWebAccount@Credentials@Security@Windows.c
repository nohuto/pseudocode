/*
 * XREFs of ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800F8ACC
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800F54EC (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ??$try_as@UIWebAccount2@Credentials@Security@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWebAccount2@Credentials@Security@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F7170 (--$try_as@UIWebAccount2@Credentials@Security@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Win.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  int v3; // eax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v5 = 0LL;
  winrt::impl::try_as<winrt::Windows::Security::Credentials::IWebAccount2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v6,
    *a1);
  v3 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v6 + 48LL))(v6, &v5);
  winrt::check_hresult(v3);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v6);
  *a2 = v5;
  return a2;
}
