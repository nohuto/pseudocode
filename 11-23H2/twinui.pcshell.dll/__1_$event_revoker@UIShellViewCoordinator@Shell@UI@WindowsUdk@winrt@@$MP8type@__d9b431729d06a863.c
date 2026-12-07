/*
 * XREFs of ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ??1CMultitaskingViewManager@@UEAA@XZ
 *     ??1CNetworkExperienceManager@@UEAA@XZ
 *     ??1CVirtualTouchpadExperienceManager@@UEAA@XZ
 *     ??1DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1InputAppViewCoodinatorHandler@@UEAA@XZ
 *     ??1InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1XamlLauncher@@UEAA@XZ
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??R_lambda_9102ab066cd0787a9c4c0ffcea2bf645_@@QEBA@XZ
 *     ?InitializeViewCoordinators@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?publish_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?publish_services@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CNetworkExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$25
 *     _CControlCenterExperienceManager::CControlCenterExperienceManager_::_1_::dtor$21
 *     _CMultitaskingViewManager::CMultitaskingViewManager_::_1_::dtor$33
 *     _CMultitaskingViewManager::CMultitaskingViewManager_::_1_::dtor$37
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$13
 *     _InputAppViewCoodinatorHandler::InputAppViewCoodinatorHandler_::_1_::dtor$2
 *     _lambda_0cd710c0ca914c0bd498d5cbe5e09369_::operator()
 *     _lambda_7d09c6063c81243c28cd7b4b1f2016c9_::operator()
 *     _lambda_9b41e49093e020fa356c5dbea766620b_::operator()
 *     _lambda_e5288bd2e8441abb5041b2e3fba677a0_::operator()
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DashboardManager_::_1_::dtor$7
 *     _winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::InputSwitchingManager_::_1_::dtor$9
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::MeetAndChatManager_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::PenMenuSystemTrayManager_::_1_::dtor$3
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$16
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$19
 * Callees:
 *     ?get@?$weak_ref@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?revoke_impl@?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUIShellViewCoordinator@Shell@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 *v2; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get(a1, &v3);
    _revoke_impl___event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUIShellViewCoordinator_Shell_UI_WindowsUdk_3__Z(
      (__int64)a1,
      v2);
  }
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  }
}
