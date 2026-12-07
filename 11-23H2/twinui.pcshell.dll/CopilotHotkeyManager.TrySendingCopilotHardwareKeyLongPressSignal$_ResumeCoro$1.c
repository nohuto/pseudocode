/*
 * XREFs of CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callers:
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCStartExperienceManager@@@experimental@std@@QEAA?A_P$$QEAU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@Z
 *     ??$CopilotHotkey_Output_Debug_String@PEBG@CopilotHotkeyManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0LauncherOptions@System@Windows@winrt@@QEAA@XZ
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55121036@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID55478411@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@2@AEBUCRect@Geometry@@I@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?GetLongPressHandlerUri@CopilotHotkeyManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     ?GetTargetAppPackageFamilyName@CopilotHotkeyManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@AEBULauncherOptions@234@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?SendWindowMessageOnInvocation@CopilotHotkeyManager@@AEAA_NHAEAPEAUHWND__@@@Z
 *     ?TargetApplicationPackageFamilyName@?$consume_Windows_System_ILauncherOptions2@ULauncherOptions@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?UpdatePressAndHoldSignalSentFlag@CopilotHotkeyManager@@AEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
void __fastcall CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal__ResumeCoro_1(
        char *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rax
  int v6; // edx
  CopilotHotkeyManager *v7; // rcx
  __int64 v8; // r14
  const unsigned __int16 *v9; // rax
  _QWORD *TargetAppPackageFamilyName; // rax
  const unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  const struct winrt::Windows::Foundation::Uri *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  volatile signed __int32 **v18; // rcx
  volatile signed __int32 **v19; // rbx
  __int64 v20; // r8
  wchar_t *v21; // rdx
  _QWORD *v22; // rax
  __int64 *v23; // rdx
  const char *v24; // [rsp+28h] [rbp-A0h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_26;
      case 2:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55121036>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_55121036>::GetImpl'::`2'::impl,
                (__int64)&_ImageBase,
                a3,
                a4) )
        {
          goto LABEL_10;
        }
        v5 = *(_QWORD *)(a1 + 274);
        if ( a1[282] )
        {
          if ( !*(_BYTE *)(v5 + 328) )
          {
            goto LABEL_10;
          }
          v6 = *(_DWORD *)(v5 + 332);
        }
        else
        {
          if ( !*(_BYTE *)(v5 + 368) )
          {
            goto LABEL_10;
          }
          v6 = *(_DWORD *)(v5 + 372);
        }
        if ( CopilotHotkeyManager::SendWindowMessageOnInvocation(
               *(CopilotHotkeyManager **)(a1 + 274),
               v6,
               (HWND *)a1 + 2) )
        {
LABEL_24:
          CopilotHotkeyManager::UpdatePressAndHoldSignalSentFlag(v7, a1[282]);
          goto LABEL_25;
        }
LABEL_10:
        v8 = *(_QWORD *)(a1 + 274);
        CopilotHotkeyManager::GetLongPressHandlerUri(v8, (_QWORD *)a1 + 3, a1[282]);
        if ( *((_QWORD *)a1 + 5) )
        {
          v9 = (const unsigned __int16 *)std::wstring::c_str((_QWORD *)a1 + 3);
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 64), v9);
          winrt::Windows::Foundation::Uri::Uri(
            (winrt::Windows::Foundation::Uri *)(a1 + 56),
            (const struct winrt::param::hstring *)(a1 + 64));
          winrt::Windows::System::LauncherOptions::LauncherOptions((winrt::Windows::System::LauncherOptions *)(a1 + 96));
          TargetAppPackageFamilyName = CopilotHotkeyManager::GetTargetAppPackageFamilyName(v8, (_QWORD *)a1 + 17);
          v11 = (const unsigned __int16 *)std::wstring::c_str(TargetAppPackageFamilyName);
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 104), v11);
          winrt::impl::consume_Windows_System_ILauncherOptions2<winrt::Windows::System::LauncherOptions>::TargetApplicationPackageFamilyName(
            (__int64 *)a1 + 12,
            (_QWORD *)a1 + 13);
          std::wstring::_Tidy_deallocate((__int64)(a1 + 136));
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID55478411>::__private_IsEnabled(
                 `wil::Feature<__WilFeatureTraits_Feature_ID55478411>::GetImpl'::`2'::impl,
                 v12,
                 v13,
                 v14)
            && *(_DWORD *)(v8 + 440) == 109 )
          {
            LockSetForegroundWindow(2 - (a1[282] != 0));
          }
          v15 = winrt::Windows::System::Launcher::LaunchUriAsync(
                  (const struct winrt::Windows::Foundation::Uri *)(a1 + 176),
                  (const struct winrt::Windows::System::LauncherOptions *)(a1 + 56),
                  (_QWORD *)a1 + 12);
          v17 = std::experimental::coroutine_traits<winrt::fire_and_forget,CStartExperienceManager *>::promise_type::await_transform<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>(
                  v16,
                  (__int64)(a1 + 184),
                  (__int64)v15);
          *((_QWORD *)a1 + 21) = v17;
          if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v17) )
          {
            *((_WORD *)a1 + 4) = 4;
            winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,CopilotHotkeyManager *>::promise_type>(
              v17,
              (void (__fastcall **)(_QWORD))a1);
            return;
          }
LABEL_23:
          winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool> &>::await_resume(*((_QWORD *)a1 + 21));
          winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)a1 + 23);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 176));
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 96));
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 56));
          std::wstring::_Tidy_deallocate((__int64)(a1 + 24));
          goto LABEL_24;
        }
        v18 = (volatile signed __int32 **)(v8 + 432);
        if ( a1[282] )
        {
          v19 = (volatile signed __int32 **)(a1 + 216);
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                        v18,
                        (volatile signed __int32 **)a1 + 27)
          + 273) = 1;
        }
        else
        {
          v19 = (volatile signed __int32 **)(a1 + 224);
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                        v18,
                        (volatile signed __int32 **)a1 + 28)
          + 274) = 1;
        }
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(v19);
        std::wstring::wstring(
          (_QWORD *)a1 + 29,
          L"No target URI found in TrySendingCopilotHardwareKeyLongPressSignal() with ",
          v20);
        v21 = L"true";
        if ( !a1[282] )
        {
          v21 = L"false";
        }
        std::wstring::append((void **)a1 + 29, v21);
        v22 = std::wstring::c_str((_QWORD *)a1 + 29);
        *v23 = (__int64)v22;
        CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const *>(v23);
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          1364LL,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)0x8000FFFFLL,
          (unsigned __int64)"No target uri found.",
          v24);
        std::wstring::_Tidy_deallocate((__int64)(a1 + 232));
        std::wstring::_Tidy_deallocate((__int64)(a1 + 24));
LABEL_25:
        std::experimental::coroutine_traits<winrt::fire_and_forget,std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>,winrt::com_ptr<IServiceProvider>,Geometry::CRect const &,unsigned int>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 272);
LABEL_26:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1);
        }
        break;
      case 4:
        goto LABEL_23;
      case 5:
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)a1 + 23);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 176));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 96));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 56));
        std::wstring::_Tidy_deallocate((__int64)(a1 + 24));
        goto LABEL_26;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
