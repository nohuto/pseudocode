/*
 * XREFs of ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ
 *     ??1event_watcher_state@details@wil@@QEAA@XZ
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(
        __int64 a1)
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
