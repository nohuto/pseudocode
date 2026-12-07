/*
 * XREFs of ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 312));
  wil::details::shared_buffer::reset((volatile signed __int32 **)(a1 + 288));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(a1 + 96));
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    *(_DWORD *)(a1 + 56) = 2;
    v3 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
           v2,
           (void (__cdecl *)())_lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<0,5>((_DWORD *)v3[1], (const GUID *)(a1 + 64));
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
