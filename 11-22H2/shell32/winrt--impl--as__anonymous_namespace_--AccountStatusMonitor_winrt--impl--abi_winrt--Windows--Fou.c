/*
 * XREFs of winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_ @ 0x18013B008
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180143B88 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 *__fastcall winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64 *, __int64 **))
{
  int v3; // eax
  __int64 *v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = a1;
  if ( a2 )
  {
    v5 = 0LL;
    v3 = (**a2)(a2, &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>, &v5);
    if ( v3 < 0 )
      winrt::throw_hresult((unsigned int)v3);
    *a1 = (unsigned __int64)(v5 - 2) & -(__int64)(v5 != 0LL);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
