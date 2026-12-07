/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 *     ?GetEffectPackFxPropertyStore@@YAJU_GUID@@PEAPEAUIPropertyStore@@@Z
 *     ?InitializeEvents@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?TryGetMicBoostPartAndInterfacesFromDevice@@YAJPEAUIMMDevice@@PEAPEAUIPart@@PEAPEAUIAudioVolumeLevel@@PEAPEAUIAudioMute@@@Z
 *     _CAPOProcessingHost::GetAudioSystemEffectPropertyChangeNotificationHandler_::_1_::dtor$1
 *     _CAPOProcessingHost::GetEndpointNotificationHandler_::_1_::dtor$1
 *     _CAPOProcessingHost::GetMicBoostNotificationHandler_::_1_::dtor$1
 *     _FillAPOInitSystemEffectsStructure_::_1_::dtor$9
 *     _GetCompositeModuleInfo_::_1_::dtor$0
 *     _GetCompositeModuleInfo_::_1_::dtor$1
 *     _GetCompositeModuleInfo_::_1_::dtor$2
 *     _GetEffectPackFxPropertyStore_::_1_::dtor$0
 *     _PublishApoTelemetry_::_1_::dtor$10
 *     _PublishApoTelemetry_::_1_::dtor$11
 *     _PublishApoTelemetry_::_1_::dtor$12
 *     _PublishApoTelemetry_::_1_::dtor$13
 *     _PublishApoTelemetry_::_1_::dtor$14
 *     _PublishApoTelemetry_::_1_::dtor$15
 *     _PublishApoTelemetry_::_1_::dtor$16
 *     _PublishApoTelemetry_::_1_::dtor$17
 *     _PublishApoTelemetry_::_1_::dtor$18
 *     _PublishApoTelemetry_::_1_::dtor$19
 *     _PublishApoTelemetry_::_1_::dtor$20
 *     _PublishApoTelemetry_::_1_::dtor$21
 *     _PublishApoTelemetry_::_1_::dtor$22
 *     _PublishApoTelemetry_::_1_::dtor$23
 *     _PublishApoTelemetry_::_1_::dtor$24
 *     _PublishApoTelemetry_::_1_::dtor$25
 *     _PublishApoTelemetry_::_1_::dtor$26
 *     _PublishApoTelemetry_::_1_::dtor$27
 *     _PublishApoTelemetry_::_1_::dtor$28
 *     _PublishApoTelemetry_::_1_::dtor$29
 *     _PublishApoTelemetry_::_1_::dtor$3
 *     _PublishApoTelemetry_::_1_::dtor$30
 *     _PublishApoTelemetry_::_1_::dtor$31
 *     _PublishApoTelemetry_::_1_::dtor$32
 *     _PublishApoTelemetry_::_1_::dtor$4
 *     _PublishApoTelemetry_::_1_::dtor$5
 *     _PublishApoTelemetry_::_1_::dtor$6
 *     _PublishApoTelemetry_::_1_::dtor$7
 *     _PublishApoTelemetry_::_1_::dtor$8
 *     _PublishApoTelemetry_::_1_::dtor$9
 *     _TrackSystemEffectBehavior_::_1_::dtor$1_0
 *     _TryGetMicBoostPartAndInterfacesFromDevice_::_1_::dtor$6
 *     _Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::InitializeEvents_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CoTaskMemFree(v1);
  }
}
