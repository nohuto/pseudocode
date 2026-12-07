/*
 * XREFs of ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 * Callers:
 *     ??$make_factory@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??$make_factory@UProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??$make_factory@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??$make_factory@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??$make_factory@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??$make_factory@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callees:
 *     ??$as@UIStaticLifetimeCollection@impl@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$get_activation_factory@UIStaticLifetime@impl@winrt@@@winrt@@YA?AU?$com_ptr@UIStaticLifetime@impl@winrt@@@0@AEBUhstring@param@0@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::get_static_lifetime_map(_QWORD *a1)
{
  __int64 v2; // rbx
  signed int v3; // eax
  __int64 v5[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD **); // [rsp+50h] [rbp-18h] BYREF

  v5[0] = (__int64)a1;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v6,
    L"Windows.ApplicationModel.Core.CoreApplication",
    45);
  winrt::get_activation_factory<winrt::impl::IStaticLifetime>(v5, v6);
  v7 = 0LL;
  v2 = v5[0];
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)v5[0] + 56LL))(
         v5[0],
         &v7);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  winrt::impl::as<winrt::impl::IStaticLifetimeCollection,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    a1,
    v7);
  if ( v7 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v5);
  }
  return a1;
}
