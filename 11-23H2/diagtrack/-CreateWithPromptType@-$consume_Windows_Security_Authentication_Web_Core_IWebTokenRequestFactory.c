/*
 * XREFs of ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUWebAccountProvider@Credentials@Security@Windows@3@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@Core@Web@Authentication@673@@Z @ 0x180143AE8
 * Callers:
 *     ??R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA@AEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@Z @ 0x180143AA8 (--R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA@AEBUIWebTokenRequestFactory@Core@Web@Authenti.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::CreateWithPromptType(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v6; // rcx
  int v8; // eax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v6 = *a1;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v6 + 56LL))(
         v6,
         *a3,
         *a4,
         *a5,
         *a6,
         &v10);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  *a2 = v10;
  return a2;
}
