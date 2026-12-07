/*
 * XREFs of ?TryInstallStoreApplicationAsync@LockScreenWidgetPackageHelperBase@@IEAA?AUIAsyncAction@Foundation@Windows@winrt@@Uhstring@5@0UPackageVersion@ApplicationModel@45@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@2@Z
 * Callers:
 *     ?TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@0@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=4
winrt::Windows::Foundation::IUnknown *__fastcall LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rsi
  __int64 v12; // rbp
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v17; // [rsp+50h] [rbp-3E8h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-3E0h]
  __int64 *v19; // [rsp+60h] [rbp-3D8h]
  __int64 v20; // [rsp+3E0h] [rbp-58h]
  __int64 v21; // [rsp+3E8h] [rbp-50h]

  v18 = a3;
  v19 = a4;
  v11 = a6;
  v20 = a6;
  v12 = a7;
  v21 = a7;
  v13 = operator new(881LL);
  v17 = 0;
  LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync__InitCoro_2(
    &v17,
    (__int64)v13 + 96,
    a2,
    a3,
    a4,
    &a5,
    v11,
    v12,
    a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    v11,
    v14);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    v12,
    v15);
  return a2;
}
