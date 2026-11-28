/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180038800
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180017500 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001FDC0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180038160 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1800382CC (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18003844C (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180038EA0 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003AF70 (-UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@StoreFrontHelper@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003B260 (-UnsubscribeFromServices@StoreFrontHelper@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18003B290 (-v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003B2D0 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180047964 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180048270 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800513AC (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007AFC0 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18007B770 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x180084EE0 (-Destroy@LauncherContract@@UEAAXXZ.c)
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator() @ 0x180085588 (_lambda_db1df62ae06f0ef0254980fa6ab22e26_--operator().c)
 *     ?v_OnUnsubscribeFromServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180093870 (-v_OnUnsubscribeFromServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180178ED0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ @ 0x1803D9BE0 (-NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ED15C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EF1C8 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        void (__fastcall ****a1)(_QWORD, __int64),
        void (__fastcall ***a2)(_QWORD, __int64))
{
  void (__fastcall ***v2)(_QWORD, __int64); // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    (**v2)(v2, 1LL);
    SetLastError(LastError);
  }
  *a1 = a2;
}
