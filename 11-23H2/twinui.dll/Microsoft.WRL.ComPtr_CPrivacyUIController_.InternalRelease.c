/*
 * XREFs of ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z
 *     ??1?$ComPtr@VPrivacyFlyoutHelper@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CAudioFlyoutController@@EEAA@XZ
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?CameraStreamStateChangeCallback@PrivacyFlyoutHelper@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z
 *     ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?s_LauncherVisibilityChangeCallback@PrivacyFlyoutHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
