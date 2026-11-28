/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_ @ 0x18013BAA4
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180144698 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface @ 0x1801469F0 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Win_ea_1801469F0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v6 = 0LL;
    v4 = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface(
           v3,
           &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>,
           &v6);
    if ( v4 < 0 )
      winrt::throw_hresult((unsigned int)v4);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
