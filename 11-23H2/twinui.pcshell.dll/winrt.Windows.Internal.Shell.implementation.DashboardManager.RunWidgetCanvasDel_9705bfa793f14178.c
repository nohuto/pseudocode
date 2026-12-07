/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@Uguid@2@W4DashboardInvokeType@Dashboard@5UI@WindowsUdk@2@URect@Foundation@72@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@Uguid@2@W4DashboardInvokeType@Dashboard@5UI@WindowsUdk@2@URect@Foundation@72@@experimental@std@@@experimental@std@@@Z
 *     ??$PackageInstalledResultWPR@AEBH_N@DashboardManagerTelemetry@@SAXAEBH$$QEA_N@Z
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z
 *     ??$wait_get@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@@Z
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ??0WebExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55116415@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480066@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     ?IsLockWidgetCanvasDisabledByPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?IsLockWidgetCanvasDisabledByUser@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?open_helper@?$tip_test@V?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@@tip2@@AEAA_NPEAU_GUID@@@Z
 *     ?RunWidgetCanvasDelayedInitializeAsync@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByUser@DashboardManagerTelemetry@@SAXXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@0@Z
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z
 *     ?WasPreviouslyInstalled@StartExperiencePackageHelper@@QEAAX_N@Z
 *     ?WasPreviouslyInstalled@WebExperiencePackageHelper@@QEAAX_N@Z
 *     ?WasPreviouslyInstalled@WidgetPlatformPackageHelper@@QEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9 #try_helpers=2
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync__ResumeCoro_1(
        char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v4; // rcx
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v5; // rcx
  volatile signed __int32 *v6; // rdx
  __int64 v7; // rcx
  LockScreenWidgetPackageHelperBase *v8; // rcx
  LockScreenWidgetPackageHelperBase *v9; // rcx
  __int64 *v10; // rax
  WebExperiencePackageHelper *v11; // rcx
  LockScreenWidgetPackageHelperBase *v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  LockScreenWidgetPackageHelperBase *v17; // rcx
  __int64 *v18; // rax
  char v19; // di
  WidgetPlatformPackageHelper *v20; // rcx
  int v21; // eax
  WidgetPlatformPackageHelper *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  int *v25; // r9
  LockScreenWidgetPackageHelperBase *v26; // rcx
  __int64 *v27; // rax
  StartExperiencePackageHelper *v28; // rcx
  char *v29; // rbx
  int v30; // [rsp+28h] [rbp-90h]

  v30 = 6;
  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_36;
    case 2:
      a1[16] = 0;
      *((_QWORD *)a1 + 3) = a1 + 16;
      if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready((__int64)(a1 + 24)) )
      {
        goto LABEL_4;
      }
      *((_WORD *)a1 + 4) = 4;
      ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAUDashboardManager_implementation_Shell_Internal_Windows_2_Uguid_2_W4DashboardInvokeType_Dashboard_5UI_WindowsUdk_2_URect_Foundation_72__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAUDashboardManager_implementation_Shell_Internal_Windows_2_Uguid_2_W4DashboardInvokeType_Dashboard_5UI_WindowsUdk_2_URect_Foundation_72__experimental_std___experimental_std___Z(
        v2,
        a1);
      break;
    case 4:
LABEL_4:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(a1 + 24));
      DashboardManagerTelemetry::RunWidgetCanvasDelayedInitializeAsync(v3);
      if ( winrt::Windows::Internal::Shell::implementation::DashboardManager::IsLockWidgetCanvasDisabledByPolicy(v4) )
      {
        DashboardManagerTelemetry::RunWidgetCanvasDisabledByPolicy((__int64)v5);
      }
      else if ( winrt::Windows::Internal::Shell::implementation::DashboardManager::IsLockWidgetCanvasDisabledByUser(v5) )
      {
        DashboardManagerTelemetry::RunWidgetCanvasDisabledByUser(v7);
      }
      else
      {
        *((_QWORD *)a1 + 4) = 0LL;
        if ( !tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::open_helper(
                (volatile signed __int32 **)a1 + 4,
                v6) )
        {
          tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::start(
            (volatile signed __int32 **)a1 + 4,
            a1 + 40);
        }
        WebExperiencePackageHelper::WebExperiencePackageHelper((__int64)(a1 + 64), 0);
        if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled(v8) )
        {
          if ( !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v9, L"WebExperienceInstalled") )
          {
            WebExperiencePackageHelper::WasPreviouslyInstalled(v11, 1u);
          }
        }
        else if ( !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v9, L"WebExperienceInstalled") )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::operator->(
                        (volatile signed __int32 **)a1 + 4,
                        (__int64 *)a1 + 20)
                   + 266) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>((volatile signed __int32 **)a1 + 20);
          *((_QWORD *)a1 + 28) = 0LL;
          *((_QWORD *)a1 + 29) = off_1807C9540;
          *((_QWORD *)a1 + 36) = a1 + 232;
          v10 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                             (__int64)(a1 + 64),
                             a1 + 296,
                             a1 + 232,
                             a1 + 168);
          winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncAction>(v10);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 296));
        }
        WidgetPlatformPackageHelper::WidgetPlatformPackageHelper((_QWORD *)a1 + 38);
        if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 304)) )
        {
          if ( !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v12, L"WidgetPlatformInstalled") )
          {
            WidgetPlatformPackageHelper::WasPreviouslyInstalled(v22, 1u);
          }
        }
        else if ( !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v12, L"WidgetPlatformInstalled")
               && LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 64)) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::operator->(
                        (volatile signed __int32 **)a1 + 4,
                        (__int64 *)a1 + 50)
                   + 267) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>((volatile signed __int32 **)a1 + 50);
          *((_QWORD *)a1 + 58) = 0LL;
          *((_QWORD *)a1 + 59) = off_1807C9570;
          *((_QWORD *)a1 + 66) = a1 + 472;
          v13 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                             (__int64)(a1 + 304),
                             a1 + 536,
                             a1 + 472,
                             a1 + 408);
          winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncAction>(v13);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 536));
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled(
                 `wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl,
                 v14,
                 v15,
                 v16) )
          {
            if ( !LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 304))
              && !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v17, L"WidgetPlatformInstalled")
              && LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 64)) )
            {
              *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::operator->(
                            (volatile signed __int32 **)a1 + 4,
                            (__int64 *)a1 + 68)
                       + 268) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>((volatile signed __int32 **)a1 + 68);
              v18 = (__int64 *)LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync(
                                 (__int64)(a1 + 304),
                                 (winrt::Windows::Foundation::IUnknown *)(a1 + 552));
              v19 = winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<bool>>(v18);
              winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 552));
              if ( v19 )
              {
                WidgetPlatformPackageHelper::WasPreviouslyInstalled(v20, 1u);
                v21 = 6;
              }
              else
              {
                v21 = 9;
                v30 = 9;
              }
              *((_DWORD *)a1 + 140) = v21;
              *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::operator->(
                             (volatile signed __int32 **)a1 + 4,
                             (__int64 *)a1 + 71)
                        + 284) = v30;
              tip2::test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>((volatile signed __int32 **)a1 + 71);
              a1[576] = 0;
              DashboardManagerTelemetry::PackageInstalledResultWPR<int const &,bool>((int *)a1 + 140, a1 + 576);
            }
          }
        }
        StartExperiencePackageHelper::StartExperiencePackageHelper((_QWORD *)a1 + 74);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480066>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_55480066>::GetImpl'::`2'::impl,
               v23,
               v24,
               v25) )
        {
          if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 592)) )
          {
            if ( !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v26, L"StartExperiencesInstalled") )
            {
              StartExperiencePackageHelper::WasPreviouslyInstalled(v28, 1u);
            }
          }
          else if ( !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v26, L"StartExperiencesInstalled") )
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::operator->(
                          (volatile signed __int32 **)a1 + 4,
                          (__int64 *)a1 + 86)
                     + 269) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>((volatile signed __int32 **)a1 + 86);
            *((_QWORD *)a1 + 94) = 0LL;
            *((_QWORD *)a1 + 95) = off_1807C95A0;
            *((_QWORD *)a1 + 102) = a1 + 760;
            v27 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                               (__int64)(a1 + 592),
                               a1 + 824,
                               a1 + 760,
                               a1 + 696);
            winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncAction>(v27);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 824));
          }
        }
        v29 = a1 + 832;
        tip2::tip_test<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::operator->(
          (volatile signed __int32 **)a1 + 4,
          (__int64 *)a1 + 104);
        *(_BYTE *)(*(_QWORD *)v29 + 270LL) = LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 64));
        *(_BYTE *)(*(_QWORD *)v29 + 271LL) = LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 304));
        *(_BYTE *)(*((_QWORD *)a1 + 104) + 272LL) = LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(a1 + 592));
        tip2::test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::close((volatile signed __int32 **)a1 + 104);
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((__int64 *)a1 + 4);
        tip2::test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>>((volatile signed __int32 **)a1 + 104);
        std::wstring::_Tidy_deallocate((__int64)(a1 + 640));
        std::wstring::_Tidy_deallocate((__int64)(a1 + 352));
        std::wstring::_Tidy_deallocate((__int64)(a1 + 112));
        wil::com_ptr_t<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockWidgetCanvasDelayedInitializationTest,_tip_LockWidgetCanvasDelayedInitializationTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 4);
      }
      std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
        (__int64)a1,
        a1 + 840);
LABEL_36:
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
