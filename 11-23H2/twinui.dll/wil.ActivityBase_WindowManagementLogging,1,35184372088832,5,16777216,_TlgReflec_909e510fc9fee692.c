/*
 * XREFs of ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z
 *     ?Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?StopActivity@ActivatePresenter@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@BubbleDismiss@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@BubbleError@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ
 *     ?StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?StopActivity@FindUiaElement@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?StopActivity@InAppBackInvocation@BackTelemetry@@MEAAXXZ
 *     ?StopActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ
 *     ?StopActivity@ModernShareFlow@ModernShareTelemetry@@MEAAXXZ
 *     ?StopActivity@NonvolumeAutoplay@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@NotificationInvoke@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ
 *     ?StopActivity@ParseXML@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@PresentCreative@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?StopActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@MEAAXXZ
 *     ?StopActivity@TMCPrompt@TabletModeControllerTelemetry@@MEAAXXZ
 *     ?StopActivity@TopologyChangeActivity@DisplayTelemetry@@MEAAXXZ
 *     ?StopActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@MEAAXXZ
 *     ?StopActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ
 *     ?StopActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ
 *     ?StopActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ
 *     ?StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?StopActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@WithdrawCreative@SoftLandingTelemetry@@MEAAXXZ
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  **(_DWORD **)(a1 + 48) = 2;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
