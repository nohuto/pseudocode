/*
 * XREFs of ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64
 * Callers:
 *     ?s_LauncherVisibilityChangeCallback@PrivacyFlyoutHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18006CD70 (-s_LauncherVisibilityChangeCallback@PrivacyFlyoutHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x180075CF4 (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180076CD0 (-SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z @ 0x180076F58 (--$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyo.c)
 *     ?CameraStreamStateChangeCallback@PrivacyFlyoutHelper@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180081DD0 (-CameraStreamStateChangeCallback@PrivacyFlyoutHelper@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PE.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_scalar_deleting_destructor_ @ 0x180089D80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___--_scala.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___::_scalar_deleting_destructor_ @ 0x18011A840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___--_scala.c)
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18011AA30 (-s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID.c)
 *     ??1?$ComPtr@VPrivacyFlyoutHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D98FC (--1-$ComPtr@VPrivacyFlyoutHelper@@@WRL@Microsoft@@QEAA@XZ.c)
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___ @ 0x1803DAB74 (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a.c)
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___ @ 0x1803DACC0 (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::_scalar_deleting_destructor_ @ 0x1803DAFE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___--_scala.c)
 *     ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803DB100 (-ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAU.c)
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803ECEC8 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ED15C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803EE2E4 (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x1803F07CC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3f.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___ @ 0x1803F0884 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::_scalar_deleting_destructor_ @ 0x1803F0DE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___--_scala.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803F0E80 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 *     ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803F26E0 (-s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CE90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplic.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(
             v3,
             v3,
             a3);
  }
  return result;
}
