/*
 * XREFs of ?TryGetHandlerWindowFromService@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z
 * Callers:
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?GetDirectLaunchService@details@DirectLaunch@@YA?AUIDirectLaunchService@2Shell@Internal@Windows@winrt@@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectLaunch::details::TryGetHandlerWindowFromService(__int64 a1, struct IUnknown *a2)
{
  signed int v3; // eax
  __int64 v4; // rbx
  _QWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF

  DirectLaunch::details::GetDirectLaunchService((winrt *)&v8, a2);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, a1);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v8 + 64LL))(v8, v6[0], &v7);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  v4 = v7;
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
  }
  return v4;
}
