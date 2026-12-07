/*
 * XREFs of ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z
 *     ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z
 *     ?StopActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ
 *     ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ
 *     ?StopActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@MEAAXXZ
 *     ?StopActivity@GetAllowedFileTypes@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ
 *     ?StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ
 *     ?StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ
 *     ?StopActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MEAAXXZ
 *     ?StopActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ
 *     ?StopActivity@OnNewNotificationActivity@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@PersistLastLocation@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@MEAAXXZ
 *     ?StopActivity@Reactivate@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@MEAAXXZ
 *     ?StopActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@MEAAXXZ
 *     ?StopActivity@ShowViewExperience@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@UpdateCreative@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
