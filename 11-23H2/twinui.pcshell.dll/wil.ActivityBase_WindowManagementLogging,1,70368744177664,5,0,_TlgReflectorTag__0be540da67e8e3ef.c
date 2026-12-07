/*
 * XREFs of ??1?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1AppToAppSwitch@TabletModeTelemetry@@QEAA@XZ
 *     ??1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ
 *     ??1FSMEnterFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ
 *     ??1FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ
 *     ??1OnSnappingCancelled@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1TMAppArrange@TabletModeTelemetry@@QEAA@XZ
 *     ??1TMAppResize@TabletModeTelemetry@@QEAA@XZ
 *     ??1TMChangeHandler@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1WindowArrangementView_Show@TabletModeTelemetry@@QEAA@XZ
 * Callees:
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 312));
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
