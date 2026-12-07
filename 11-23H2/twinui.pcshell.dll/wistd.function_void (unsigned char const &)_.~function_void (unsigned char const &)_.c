/*
 * XREFs of ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 * Callers:
 *     ??0TouchGestureSettings@@QEAA@XZ
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ
 *     ??1?$wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@details@wil@@UEAA@XZ
 *     ??1event_watcher_state@details@wil@@QEAA@XZ
 *     ??1registry_watcher_state@details@wil@@QEAA@XZ
 *     ?Initialize@ConnectedStandbyHelper@@QEAAJPEAUIWindowDispatcherConnectedStandby@@@Z
 *     ?Initialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z
 *     ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 *     ?InitializeHolographicContextIdentifier@XamlLauncher@@AEAAJXZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?ParentRegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 *     ?PerformDelayedInitialization@CDesktopPositioner@@UEAAJXZ
 *     ?RegisterAppDeploymentListeners@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?RegisterDeveloperModeRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterForCompositionCapabilitiesChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?RegisterForEnergySaverStateChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?RegisterForHotKeyHandling@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RegisterForPackageUpdatesWNF@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RegisterForTransparencyChange@AcrylicPolicyManager@@AEAAJXZ
 *     ?RegisterGameBarRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?RegisterGameDvrRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?RegisterRegistryWatchers@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterUserIntentRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 *     ?RuntimeClassInitialize@AccessibilityExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 *     ?subscribe_to_services@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?SubscribeEvents@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 *     ?SubscribeToAccessPhysicalDevice@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SubscribeToAppEvents@CortanaStoreAppExperienceManager@@AEAAJXZ
 *     ?SubscribeToColorOverrideStateChange@DesktopBlueLightReductionManager@@AEAAXXZ
 *     ?SubscribeToLogon@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@HolographicPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 *     ?SubscribeToShellReadyWnf@CControlCenterExperienceManager@@AEAAJXZ
 *     ?SubscribeTouchKeyboardWnfNotifications@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?SubscribeToWNFForBackgroundImage@CVirtualDesktopManager@@AEAAJXZ
 *     _KeyboardHosting::TabTipAdapter::Initialize_::_1_::dtor$2
 *     _StartupAppMonitor::ParentRegKeyCallback_::_1_::dtor$4
 *     _StartupAppMonitor::RegKeyCallback_::_1_::dtor$3
 *     _StartupAppMonitor::StartMonitor_::_1_::dtor$5
 *     _TouchEdgeGestureProcessor::Initialize_::_1_::dtor$4
 *     _TouchGestureSettings::TouchGestureSettings_::_1_::dtor$4
 *     _TouchKeyboardExperienceManager::InitializeTabTipAdapter_::_1_::dtor$16
 *     _UndockedSearchAppExperienceManager::RegisterAppDeploymentListeners_::_1_::dtor$0
 *     _UndockedSearchAppExperienceManager::RegisterAppDeploymentListeners_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToAccessPhysicalDevice_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToLogon_::_1_::dtor$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  }
  return result;
}
