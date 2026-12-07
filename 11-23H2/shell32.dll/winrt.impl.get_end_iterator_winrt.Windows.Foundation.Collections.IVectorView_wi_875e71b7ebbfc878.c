/*
 * XREFs of ??$get_end_iterator@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$fast_iterator@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@01@AEBU?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@1@@Z
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::get_end_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>,0>(
        __int64 a1,
        _QWORD *a2)
{
  signed int v4; // eax
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a2 + 56LL))(*a2, &v6);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  result = a1;
  *(_DWORD *)(a1 + 8) = v6;
  *(_QWORD *)a1 = a2;
  return result;
}
