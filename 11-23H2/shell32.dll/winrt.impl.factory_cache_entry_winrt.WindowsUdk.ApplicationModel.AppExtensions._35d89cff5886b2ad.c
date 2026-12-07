/*
 * XREFs of ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z
 * Callers:
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 * Callees:
 *     ??$get_activation_factory@UIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@winrt@@YA?AUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@0@AEBUhstring@param@0@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?GetFactory@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IExtensionFactoryStatics@UIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_7b7c9298bfeaa6f21443744179c3c395_ &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD **a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h] BYREF

  v7[0] = (__int64)a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v8,
    L"WindowsUdk.ApplicationModel.AppExtensions.ExtensionFactory",
    58);
  winrt::get_activation_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>(&v6, v8);
  if ( v6 && (v9 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v7[0] = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
    v7[2] = (__int64)&qword_18082BFF8;
    _InterlockedIncrement64(&qword_18082BFF8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18082C000);
    }
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IExtensionFactoryStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::GetFactory(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>,
      a2,
      *a3,
      a3[1]);
    _InterlockedDecrement64(&qword_18082BFF8);
  }
  else
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IExtensionFactoryStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::GetFactory(
      (__int64 *)&v6,
      a2,
      *a3,
      a3[1]);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v6);
  }
  return a2;
}
