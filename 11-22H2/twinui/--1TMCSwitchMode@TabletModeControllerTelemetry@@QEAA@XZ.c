/*
 * XREFs of ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18001FAB4
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800210E0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180080838 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TabletModeController::TabletModeController_::_1_::dtor$5 @ 0x1800F816D (_TabletModeController--TabletModeController_--_1_--dtor$5.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x1803D6D98 (--1TabletModeController@@UEAA@XZ.c)
 * Callees:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18001FB20 (--1-$_TlgActivityBase@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001FB48 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180039FD0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF8C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180080AD4 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180082F5C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(
        TabletModeControllerTelemetry::TMCSwitchMode *this)
{
  *(_QWORD *)this = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 312);
  wil::details::shared_buffer::reset((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 288));
  wil::details::StoredCallContextInfo::ClearMessage((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 96));
  _TlgActivityBase<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>((char *)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 8));
}
