/*
 * XREFs of ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@0@Z @ 0x1800F72B4
 * Callers:
 *     _lambda_d524a65ce6c4640e4816e7d05625497a_::operator() @ 0x1800F5F54 (_lambda_d524a65ce6c4640e4816e7d05625497a_--operator().c)
 *     ??R_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x1800F7288 (--R_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@QEBA-AU-$IAsyncOperation@UWebAccountProvider@Crede.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  unsigned int v6; // eax
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 96LL))(v4, *a3, *a4, &v8);
  winrt::check_hresult(v6);
  *a2 = v8;
  return a2;
}
