/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface
 */

_QWORD *__fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_(
        volatile signed __int64 **a1,
        _QWORD *a2)
{
  volatile signed __int64 *v3; // rcx
  signed int interface; // eax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v6 = 0LL;
    interface = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface(
                  v3,
                  &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>,
                  (__int64 *)&v6);
    if ( interface < 0 )
    {
      winrt::throw_hresult(interface);
    }
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
