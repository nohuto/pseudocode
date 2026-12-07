/*
 * XREFs of ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::OnTaskbarSettingChanged$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$test_watcher@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55383831@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$test_watcher@V?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?IsWidgetDisabledByPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?TryWithRpcDisconnectFallbackAndTimeout@Shell@Internal@Windows@@YAJK$$QEAV?$function@$$A6AJXZ@wistd@@0$$QEAV?$function@$$A6A_NJ@Z@5@@Z
 *     ?WidgetDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     __security_check_cookie
 *     wistd::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_344467b8d2742b929ca91d6f35e8528a__void_
 *     wistd::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_bdc0369aff36f5007facc09437a0c890__void_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  DWORD v4; // ebx
  __int64 v7; // rdx
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  char v11; // di
  __int64 v12; // rcx
  unsigned int v14; // ebx
  unsigned int v15[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  char **v18; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v19; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[56]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v21[8]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v22[15]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v23[128]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v24[128]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v4 = a3;
  v11 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55383831>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55383831>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4)
    && winrt::Windows::Internal::Shell::implementation::DashboardManager::IsWidgetDisabledByPolicy(v8, v7, v9, v10) )
  {
    DashboardManagerTelemetry::WidgetDisabledByPolicy(v12);
    return 0LL;
  }
  else
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>>((struct wil::details::IFailureCallback *)v20);
    v22[0] = &wistd::__function::__func<bool (*)(long),bool (long)>::`vftable';
    v22[1] = anonymous_namespace_::IsRetriableRpcError;
    v22[13] = v22;
    *(_QWORD *)&v16 = a1;
    *((_QWORD *)&v16 + 1) = v20;
    v17 = a2;
    v18 = (char **)v15;
    wistd::function_long___cdecl_void__::function_long___cdecl_void____lambda_bdc0369aff36f5007facc09437a0c890__void_(
      (__int64)v24,
      &v16);
    *(_QWORD *)&v16 = v20;
    *((_QWORD *)&v16 + 1) = a1;
    v17 = a2;
    v18 = (char **)v15;
    wistd::function_long___cdecl_void__::function_long___cdecl_void____lambda_344467b8d2742b929ca91d6f35e8528a__void_(
      (__int64)v23,
      &v16);
    v15[0] = Windows::Internal::Shell::TryWithRpcDisconnectFallbackAndTimeout(
               v4,
               (__int64)v23,
               (__int64)v24,
               (__int64)v21);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v23);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v24);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v21);
    if ( (v15[0] & 0x80000000) == 0
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            2661LL,
            (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
            (const char *)v15[0]),
          (v15[0] & 0x80000000) == 0) )
    {
      v11 = 1;
    }
    *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::operator->(
                  (__int64)v20,
                  &v19)
             + 266LL) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v19);
    tip2::test_watcher<tip2::details::merged_data<_tip_WidgetsAppInstallTIP,_tip_WidgetsAppInstallTIP>>::complete((__int64)v20);
    v14 = v15[0];
    tip2::test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((__int64)v20);
    return v14;
  }
}
