/*
 * XREFs of ??0?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z @ 0x18012DC10
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013061C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z @ 0x1801325D0 (-box_value@winrt@@YA-AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_dc044eb08ded96795f7764053d914671_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_dc044eb08ded96795f7764053d914671_@@@Z @ 0x18012CF50 (--$call@AEAV_lambda_dc044eb08ded96795f7764053d914671_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 *     ??R_lambda_dc044eb08ded96795f7764053d914671_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18012E558 (--R_lambda_dc044eb08ded96795f7764053d914671_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall winrt::Windows::Foundation::IReference<winrt::hstring>::IReference<winrt::hstring>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int64 *v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h] BYREF

  v6 = a1;
  v8 = *a2;
  v6 = &v8;
  v7[1] = (__int64)&qword_180826C88;
  _InterlockedIncrement64(&qword_180826C88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics> )
  {
    _lambda_dc044eb08ded96795f7764053d914671_::operator()(
      &v6,
      v7,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_180826C88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180826C88);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_dc044eb08ded96795f7764053d914671_ &>(
      (__int64)a1,
      (__int64)v7,
      (__int64)&v6);
  }
  v3 = v7[0];
  if ( v7[0] )
  {
    v9 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7[0])(
           v7[0],
           &winrt::impl::guid_v<winrt::Windows::Foundation::IReference<winrt::hstring>>,
           &v9);
    if ( v4 < 0 )
      winrt::throw_hresult((unsigned int)v4);
    *a1 = v9;
  }
  else
  {
    *a1 = 0LL;
  }
  if ( v3 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
  return a1;
}
