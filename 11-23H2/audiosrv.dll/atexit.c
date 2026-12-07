/*
 * XREFs of atexit
 * Callers:
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?FallbackTelemetryCallback@AudioSrvTelemetryProvider@@SAX_NAEBUFailureInfo@wil@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?get@?$static_lazy@VNUIAudioTracing@@@details@wil@@QEAAPEAVNUIAudioTracing@@P6AXXZ@Z
 *     ?ProcessDeviceInternal@CAudioSrv@@AEAAXPEBG@Z
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGW4ONDEVICE_WORK_ITEM_TYPE@@K@Z
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGW4ONDEVICE_WORK_ITEM_TYPE@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@@Z
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_atexit_destructor_for__CStreamConnectionManagerImpl::s_weakSelf__
 *     _dynamic_atexit_destructor_for__g_powerReferenceManager__
 *     _dynamic_atexit_destructor_for__g_RenderStreamTaperTranslator__
 *     _dynamic_atexit_destructor_for__g_streamMonitorManager__
 *     _dynamic_atexit_destructor_for__g_weakStreamMonitorManager__
 *     _dynamic_atexit_destructor_for__Sarm::CEndpointResourcePool::s_sharedPool__
 *     _dynamic_initializer_for__AECLoopbackSelectionModeStringValues__
 *     _dynamic_initializer_for__ApoDataTemplate__
 *     _dynamic_initializer_for__ApoDataTemplate___0
 *     _dynamic_initializer_for__CSpatialAudioTech::s_atmosLock__
 *     _dynamic_initializer_for__CSpatialAudioTech::s_spAtmosCheck__
 *     _dynamic_initializer_for__g_AtmosCheckCallback__
 *     _dynamic_initializer_for__g_AudioLicenseTraceLoggingProviderRegistration__
 *     _dynamic_initializer_for__g_csVadList__
 *     _dynamic_initializer_for__g_CustomEndpointResourceManagerProvider__
 *     _dynamic_initializer_for__g_effectPackConfigurationManager__
 *     _dynamic_initializer_for__g_endpointStoreCache__
 *     _dynamic_initializer_for__g_ListOfSpatialTech__
 *     _dynamic_initializer_for__g_lstKsNotificationMonitors__
 *     _dynamic_initializer_for__g_PolicyConfig__
 *     _dynamic_initializer_for__g_policyConfigInternal__
 *     _dynamic_initializer_for__g_SarmTelemetryProviderRegistration__
 *     _dynamic_initializer_for__g_SpatialAudioTraceLoggingProviderRegistration__
 *     _dynamic_initializer_for__g_VADServerList__
 *     _dynamic_initializer_for__gEventList__
 *     _dynamic_initializer_for__Microsoft::WRL::Details::StaticStorage_Microsoft::WRL::Details::OutOfProcModuleBase_Windows::Internal::SvcHostModule_::GenericReleaseNotifier__lambda_b07e40d598d2e6cc64bbba968f53c163____2_Windows::Internal::SvcHostModule_::instance___
 *     _dynamic_initializer_for__Microsoft::WRL::Details::StaticStorage_Windows::Internal::ServiceModule_1_int_::instance___
 *     _dynamic_initializer_for__Microsoft::WRL::Details::StaticStorage_Windows::Internal::SvcHostModule_1_int_::instance___
 *     _dynamic_initializer_for__s_validSettingsForSchema__
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 *     ATL::_dynamic_initializer_for___AtlComModule__
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 *     ATL::_dynamic_initializer_for__g_strheap__
 *     ATL::_dynamic_initializer_for__g_strmgr__
 *     PolicyConfigGetPropertyValue
 *     s_mmeNotifyDefaultDeviceChanged
 *     s_mmeNotifyDeviceStateChanged
 *     s_rtgGetDefaultAudioEndpoint
 *     s_tsSessionGetAudioProtocol
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 * Callees:
 *     _onexit
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
