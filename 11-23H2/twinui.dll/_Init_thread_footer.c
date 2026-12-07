/*
 * XREFs of _Init_thread_footer
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z
 *     ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ
 *     ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ
 *     _lambda_46098788e96607ba4d9a07a7aef247af_::operator()
 *     GetGalleryPidl
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&stru_18054A720);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  ReleaseSRWLockExclusive(&stru_18054A720);
  WakeAllConditionVariable(&ConditionVariable);
}
