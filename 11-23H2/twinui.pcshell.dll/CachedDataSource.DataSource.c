/*
 * XREFs of ?DataSource@CachedDataSource@@QEBA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?TaskGroupItemCount@CachedDataSource@@QEBAHXZ
 * Callees:
 *     ??$as@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Windows::Foundation::IUnknown *__fastcall CachedDataSource::DataSource(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdx

  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  if ( v3 )
  {
    winrt::impl::as<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      a2,
      v3);
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)(a1 + 40);
    winrt::Windows::Foundation::IUnknown::add_ref(a2);
  }
  return a2;
}
