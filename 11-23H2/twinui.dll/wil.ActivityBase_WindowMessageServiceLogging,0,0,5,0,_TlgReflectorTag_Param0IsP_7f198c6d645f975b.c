/*
 * XREFs of ?zInternalStop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?StopActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@MEAAXXZ
 *     ?StopActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@MEAAXXZ
 *     ?StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ
 *     ?StopActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@Hide@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@Launch@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnEventQueued@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@MEAAXXZ
 *     ?StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ
 *     ?StopActivity@OnViewCreatedBase@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnViewDestroyedBase@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnViewPropertiesChangedBase@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@OnViewVisibilityRevokedChangedBase@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ
 *     ?StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ
 *     ?StopActivity@Show@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@MEAAXXZ
 *     ?StopActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ
 *     ?StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ
 *     ?StopActivity@Uncloak@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@MEAAXXZ
 *     ?StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 */

void __fastcall wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
