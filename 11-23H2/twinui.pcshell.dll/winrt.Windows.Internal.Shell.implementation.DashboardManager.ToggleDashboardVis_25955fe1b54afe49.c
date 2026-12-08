/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@Uguid@2@W4DashboardInvokeType@Dashboard@5UI@WindowsUdk@2@URect@Foundation@72@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@Uguid@2@W4DashboardInvokeType@Dashboard@5UI@WindowsUdk@2@URect@Foundation@72@@experimental@std@@@experimental@std@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@Uhstring@4@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DashboardManagerAppExtensionAVCrash@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?complete@?$test_watcher@V?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVXamlLauncher@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?get_strong@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@QEAA?AU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?GetDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@XZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?release_ref@?$com_ptr@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     std::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)_::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)___lambda_5b3b1adb9065819fc0671c711b5f2aa6__0_
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync__ResumeCoro_1(
        char *a1)
{
  char v2; // si
  __int64 v3; // rcx
  char *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // r8
  int *v9; // r9
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // r13
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  int *v14; // r9
  int v15; // edi
  __int64 v16; // rdx
  char IsDashboardExtensionPresent; // di
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9
  char IsEnabled; // al
  __int64 v22; // rcx
  winrt::Windows::Foundation::IUnknown *DashboardExtension; // rax
  bool v24; // bl
  bool v25; // bl
  __int64 v26; // rdx
  __int64 v27; // r8
  int *v28; // r9

  try
  {
    v2 = 1;
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_16;
      case 2:
        winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::get_strong(
          *(_QWORD *)(a1 + 385),
          (__int64 *)a1 + 2);
        a1[24] = 0;
        *((_QWORD *)a1 + 4) = a1 + 24;
        if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready() )
        {
          goto LABEL_6;
        }
        *((_WORD *)a1 + 4) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAUDashboardManager_implementation_Shell_Internal_Windows_2_Uguid_2_W4DashboardInvokeType_Dashboard_5UI_WindowsUdk_2_URect_Foundation_72__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAUDashboardManager_implementation_Shell_Internal_Windows_2_Uguid_2_W4DashboardInvokeType_Dashboard_5UI_WindowsUdk_2_URect_Foundation_72__experimental_std___experimental_std___Z(
          v3,
          a1);
        return;
      case 4:
LABEL_6:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(a1 + 32));
        v4 = a1 + 40;
        tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>>((struct wil::details::IFailureCallback *)(a1 + 40));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl,
               v5,
               v6,
               v7) )
        {
          DashboardAppExtension = (__int64 *)winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                               *(RTL_SRWLOCK **)(a1 + 385),
                                               (winrt::Windows::Foundation::IUnknown *)(a1 + 104),
                                               v8,
                                               v9);
          DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(
                                     (void **)a1 + 14,
                                     DashboardAppExtension);
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>(
            (__int64 *)a1 + 12,
            (__int64 *)a1 + 11);
          std::wstring::operator=((_OWORD *)(*((_QWORD *)a1 + 12) + 272LL), (__int64)DashboardPackageName_0);
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 12);
          std::wstring::_Tidy_deallocate((__int64)(a1 + 112));
        }
        *((_QWORD *)a1 + 26) = *(_QWORD *)(a1 + 385);
        *(_OWORD *)(a1 + 216) = *(_OWORD *)(a1 + 393);
        *((_DWORD *)a1 + 58) = *(_DWORD *)(a1 + 409);
        *(_OWORD *)(a1 + 236) = *(_OWORD *)(a1 + 413);
        v12 = *((_OWORD *)a1 + 14);
        v13 = *((_OWORD *)a1 + 15);
        *((_OWORD *)a1 + 21) = *((_OWORD *)a1 + 13);
        *((_OWORD *)a1 + 22) = v12;
        *((_OWORD *)a1 + 23) = v13;
        std::function_void___cdecl_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension__::function_void___cdecl_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension____lambda_5b3b1adb9065819fc0671c711b5f2aa6__0_(
          (__int64)(a1 + 144),
          (__int128 *)a1 + 21);
        v15 = winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
                (__int64)v14,
                (__int64)(a1 + 144),
                8000LL,
                v14);
        std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
          (__int64)(a1 + 144),
          v16);
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>(
          (__int64 *)a1 + 32,
          (__int64 *)a1 + 11);
        *(_DWORD *)(*((_QWORD *)a1 + 32) + 268LL) = v15;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 32);
        if ( v15 >= 0 || v15 == -2147418110 || v15 == -2147023728 )
        {
          v2 = 0;
        }
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>(
          (__int64 *)a1 + 33,
          (__int64 *)a1 + 11);
        *(_BYTE *)(*((_QWORD *)a1 + 33) + 266LL) = v2;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 33);
        IsDashboardExtensionPresent = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent();
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>(
          (__int64 *)a1 + 34,
          (__int64 *)a1 + 11);
        *(_BYTE *)(*((_QWORD *)a1 + 34) + 265LL) = IsDashboardExtensionPresent;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 34);
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DashboardManagerAppExtensionAVCrash>::__private_IsEnabled(
                      `wil::Feature<__WilFeatureTraits_Feature_Servicing_DashboardManagerAppExtensionAVCrash>::GetImpl'::`2'::impl,
                      v18,
                      v19,
                      v20);
        v22 = *(_QWORD *)(a1 + 385);
        if ( IsEnabled )
        {
          *((_QWORD *)a1 + 36) = 0LL;
          DashboardExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardExtension(
                                 (RTL_SRWLOCK *)v22,
                                 (winrt::Windows::Foundation::IUnknown *)(a1 + 296));
          v24 = winrt::Windows::Foundation::operator!=(
                  (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))DashboardExtension,
                  (_QWORD *)a1 + 36);
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>(
            (__int64 *)a1 + 35,
            (__int64 *)a1 + 11);
          *(_BYTE *)(*((_QWORD *)a1 + 35) + 264LL) = v24;
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 35);
          winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)(a1 + 296));
          winrt::Windows::Foundation::IUnknown::release_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 288));
          v4 = a1 + 40;
        }
        else
        {
          *((_QWORD *)a1 + 39) = 0LL;
          v25 = winrt::Windows::Foundation::operator!=(
                  (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v22 + 136),
                  (_QWORD *)a1 + 39);
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>(
            (__int64 *)a1 + 38,
            (__int64 *)a1 + 11);
          *(_BYTE *)(*((_QWORD *)a1 + 38) + 264LL) = v25;
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 38);
          winrt::Windows::Foundation::IUnknown::release_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 312));
        }
        tip2::test_watcher<tip2::details::merged_data<_tip_WidgetsAppInstallTIP,_tip_WidgetsAppInstallTIP>>::complete((__int64)v4);
        winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettings(
          *(winrt::Windows::Internal::Shell::implementation::DashboardManager **)(a1 + 385),
          v26,
          v27,
          v28);
        tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((__int64)v4);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::DashboardManager>::release_ref((__int64 *)a1 + 2);
        std::experimental::coroutine_traits<winrt::fire_and_forget,XamlLauncher *,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 320);
        goto LABEL_16;
      case 5:
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::DashboardManager>::release_ref((__int64 *)a1 + 2);
LABEL_16:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
