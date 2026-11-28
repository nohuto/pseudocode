/*
 * XREFs of _lambda_e46df9d99bb5b355c74a5a8db2309748_::operator() @ 0x1800F88C4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x1800F88A0 (std--_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt--Windows--Foundation--I.c)
 * Callees:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x1800F8974 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall lambda_e46df9d99bb5b355c74a5a8db2309748_::operator()(
        _QWORD **a1,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2)
{
  __int64 v2; // r8
  __int64 v4; // r9

  v2 = -1LL;
  v4 = *a1[1];
  do
    ++v2;
  while ( *(_WORD *)(v4 + 2 * v2) );
  if ( (_DWORD)v2 && *(_WORD *)(v4 + 2LL * (unsigned int)v2) )
  {
    _o_terminate(a1, 0LL);
    __debugbreak();
    JUMPOUT(0x1800F8941LL);
  }
  winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
    a2,
    (const struct winrt::param::hstring *)(*a1 + 1));
  return a2;
}
