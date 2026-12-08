/*
 * XREFs of CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_InitCoro$2
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_45962ca3e1ade70bce395d2c61b5b2dd_@@@impl@winrt@@YA?A_P$$QEAV_lambda_45962ca3e1ade70bce395d2c61b5b2dd_@@@Z
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CopilotHWKeyFallbackOption@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@2@AEBUCRect@Geometry@@I@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?InvokeSearch@CopilotHotkeyManager@@QEAAXXZ
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 *     ?LaunchHardwareKeySettings@CopilotHotkeyManager@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync__ResumeCoro_1(__int64 a1)
{
  AIAssistancePolicy *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  char v8; // al
  volatile signed __int32 **v9; // rcx
  winrt::Windows::Foundation::IUnknown *v10; // rcx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_14;
      case 2:
        tip2::start<tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>>((volatile signed __int32 **)(a1 + 16));
        if ( AIAssistancePolicy::IsCopilotSupportedOSEdition(v1) )
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                        (volatile signed __int32 **)(a1 + 16),
                        (volatile signed __int32 **)(a1 + 24))
          + 264) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 24));
          if ( CopilotHotkeyManager::InvokeCopilotOrCustomOption(*(_QWORD *)(a1 + 82), *(_DWORD *)(a1 + 90)) )
          {
            goto LABEL_13;
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled(
                 `wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl,
                 v5,
                 v6,
                 v7) )
          {
            v8 = winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_45962ca3e1ade70bce395d2c61b5b2dd_>();
            v9 = (volatile signed __int32 **)(a1 + 16);
            if ( !v8 )
            {
              *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                            v9,
                            (volatile signed __int32 **)(a1 + 48))
              + 266) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 48));
              CopilotHotkeyManager::InvokeSearch(*(CopilotHotkeyManager **)(a1 + 82));
              goto LABEL_13;
            }
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                          v9,
                          (volatile signed __int32 **)(a1 + 32))
            + 265) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 32));
            CopilotHotkeyManager::LaunchHardwareKeySettings(
              *(_QWORD *)(a1 + 82),
              (winrt::Windows::Foundation::IUnknown *)(a1 + 40));
            v10 = (winrt::Windows::Foundation::IUnknown *)(a1 + 40);
          }
          else
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                          (volatile signed __int32 **)(a1 + 16),
                          (volatile signed __int32 **)(a1 + 56))
            + 265) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 56));
            CopilotHotkeyManager::LaunchHardwareKeySettings(
              *(_QWORD *)(a1 + 82),
              (winrt::Windows::Foundation::IUnknown *)(a1 + 64));
            v10 = (winrt::Windows::Foundation::IUnknown *)(a1 + 64);
          }
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(v10);
        }
        else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CopilotHWKeyFallbackOption>::__private_IsEnabled(
                    `wil::Feature<__WilFeatureTraits_Feature_Servicing_CopilotHWKeyFallbackOption>::GetImpl'::`2'::impl,
                    v2,
                    v3,
                    v4) )
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::operator->(
                        (volatile signed __int32 **)(a1 + 16),
                        (volatile signed __int32 **)(a1 + 72))
          + 266) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>((volatile signed __int32 **)(a1 + 72));
          CopilotHotkeyManager::InvokeSearch(*(CopilotHotkeyManager **)(a1 + 82));
        }
LABEL_13:
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((IUnknown *)(a1 + 16));
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>,winrt::com_ptr<IServiceProvider>,Geometry::CRect const &,unsigned int>::promise_type::final_suspend(
          a1,
          (_BYTE *)(a1 + 80));
LABEL_14:
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1);
        }
        break;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
