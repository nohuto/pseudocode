/*
 * XREFs of ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??C?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?stop@?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?TryUpdatePrelaunchSettingsAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     _lambda_5ac696817d9ead6e33159563da3f5a7c_::_lambda_5ac696817d9ead6e33159563da3f5a7c_
 *     std::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)_::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)___lambda_5ac696817d9ead6e33159563da3f5a7c__0_
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::StartSwipe(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        __int64 a2,
        struct tagPOINT a3)
{
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v3; // r14
  const char *v4; // r9
  char IsDashboardVisible; // r15
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // r8
  int *v12; // r9
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // rax
  _QWORD *v15; // rax
  __int64 v16; // rax
  int *v17; // r9
  int v18; // esi
  __int64 v19; // rdx
  char v20; // bl
  int v22; // [rsp+30h] [rbp-128h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-120h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-118h] BYREF
  RTL_SRWLOCK *v25; // [rsp+48h] [rbp-110h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v26; // [rsp+50h] [rbp-108h]
  _BYTE v27[56]; // [rsp+58h] [rbp-100h] BYREF
  _OWORD v28[2]; // [rsp+90h] [rbp-C8h] BYREF
  void *v29[8]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v30[64]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v3 = this;
  v26 = this;
  v23 = (volatile signed __int32 *)a3;
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>>((struct wil::details::IFailureCallback *)v27);
  try
  {
    v6 = (RTL_SRWLOCK *)((char *)v3 - 8);
    v25 = (RTL_SRWLOCK *)((char *)v3 - 8);
    v7 = (__int64)v3 - 8;
    IsDashboardVisible = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible((winrt::Windows::Internal::Shell::implementation::DashboardManager *)((char *)v3 - 8));
    LOBYTE(v22) = IsDashboardVisible;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4C5,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v4);
    IsDashboardVisible = v22;
    v6 = v25;
    v3 = v26;
    v7 = (__int64)v25;
  }
  std::wstring::wstring(v28);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl,
         v8,
         v9,
         v10) )
  {
    DashboardAppExtension = (__int64 *)winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                         v6,
                                         (winrt::Windows::Foundation::IUnknown *)&v24,
                                         v11,
                                         v12);
    DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(v29, DashboardAppExtension);
    std::wstring::operator=(v28, (__int64)DashboardPackageName_0);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v29);
  }
  else
  {
    anonymous_namespace_::TryGetDashboardPackageName(v28);
  }
  v15 = tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::operator->(
          (__int64)v27,
          &v24);
  std::wstring::operator=((void **)(*v15 + 280LL), (void **)v28);
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v24);
  v16 = lambda_5ac696817d9ead6e33159563da3f5a7c_::_lambda_5ac696817d9ead6e33159563da3f5a7c_(
          (__int64)v29,
          v7,
          (__int64 *)&v23,
          (__int64)v28,
          &v22);
  std::function_void___cdecl_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension__::function_void___cdecl_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension____lambda_5ac696817d9ead6e33159563da3f5a7c__0_(
    (__int64)v30,
    v16);
  v18 = winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
          v7,
          (__int64)v30,
          8000LL,
          v17);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)v30,
    v19);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1253LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v18);
  }
  v25 = 0LL;
  v20 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v3 + 18, &v25);
  *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::operator->(
                (__int64)v27,
                &v23)
           + 267LL) = v20;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v23);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v25);
  *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::operator->(
                (__int64)v27,
                &v23)
           + 265LL) = IsDashboardVisible;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v23);
  *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::operator->(
                (__int64)v27,
                &v23)
           + 266LL) = IsDashboardVisible == 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v23);
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::stop((__int64)v27);
  winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettingsAsync(v7, &v22);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v28);
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((__int64)v27);
  return (unsigned int)v18;
}
