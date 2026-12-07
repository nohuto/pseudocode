/*
 * XREFs of ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAudioFlyoutController@@EEAA@XZ
 *     ??1CEdgeUiManager@@MEAA@XZ
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ
 *     ??1CompactOverlayManager@@UEAA@XZ
 *     ??1CPlayToReceiverManager@@MEAA@XZ
 *     ??1CredentialResetExperienceManager@@UEAA@XZ
 *     ??1EDPNotificationHost@@UEAA@XZ
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ
 *     ??1LauncherContract@@UEAA@XZ
 *     ??1OOBEExperienceManager@@UEAA@XZ
 *     ??1StoreFrontHelper@@UEAA@XZ
 *     ??1TabletModeController@@UEAA@XZ
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_scalar_deleting_destructor_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::delete_wnf_subscription_state(
        wil::details *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  if ( this )
  {
    (**(void (__fastcall ***)(wil::details *, __int64))this)(this, 1LL);
  }
}
