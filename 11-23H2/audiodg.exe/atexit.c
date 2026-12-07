/*
 * XREFs of atexit
 * Callers:
 *     ??1CAudioDeviceGraph@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?AudioDGUnhandledExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@@Z
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4APO_TYPE@@U_GUID@@PEBD@Z
 *     ?FallbackTelemetryCallback@AudioDgTelemetryProvider@@SAX_NAEBUFailureInfo@wil@@@Z
 *     ?get@?$static_lazy@VAudioProcessingObjectTelemetryProvider@@@details@wil@@QEAAPEAVAudioProcessingObjectTelemetryProvider@@P6AXXZ@Z
 *     ?GetAPOProcessingHostInstance@@YAJPEAPEAUIAPOProcessingHost@@@Z
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 *     ?GetLatency@CPipeInstance@@QEBAJPEA_J@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?InitializePump@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_N@Z
 *     ?InitializeSilenceMonitorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?IsEnabled@AudioDgTelemetryProvider@@SA_NE_K@Z
 *     ?Pause@CAudioDeviceGraph@@UEAAJXZ
 *     ?Provider@AudioDgTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 *     ?Resume@CAudioDeviceGraph@@UEAAJXZ
 *     ?RunMessageLoop@CAudioDGModule@@QEAAJXZ
 *     ?Start@CAudioDeviceGraph@@UEAAJPEAUISaDeviceCallback@@@Z
 *     ?Stop@CAudioDeviceGraph@@UEAAJXZ
 *     ?TrackAPOFailureUnhandled@CSystemEffectWrapper@@UEAAJM@Z
 *     ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4APO_TYPE@@J_NAEBU_GUID@@M@Z
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_atexit_destructor_for__g_AudioHistoryManager__
 *     _dynamic_initializer_for___AtlModule__
 *     _dynamic_initializer_for__CAudioPump::s_AudioPumpTimerResolutionCountLock__
 *     _dynamic_initializer_for__CVpoContext::s_csMapVpoContext__
 *     _dynamic_initializer_for__CVpoContext::s_mapVpoContext__
 *     _dynamic_initializer_for__g_bridgeEndpointRegistry__
 *     _dynamic_initializer_for__g_CpuManager__
 *     _dynamic_initializer_for__g_CritSecSadMap__
 *     _dynamic_initializer_for__g_CritSecSubmixList__
 *     _dynamic_initializer_for__g_CrossProcessTelemetryProviderRegistration__
 *     _dynamic_initializer_for__g_lockBridgeEndpointRegistry__
 *     _dynamic_initializer_for__g_SpatialCrossProcessProviderRegistration__
 *     _dynamic_initializer_for__gEventList__
 *     _dynamic_initializer_for__gRTThreadManager__
 *     _dynamic_initializer_for__s_streamHandleTable__
 *     _dynamic_initializer_for__SadMap__
 *     _dynamic_initializer_for__SubmixList__
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 *     ATL::_dynamic_initializer_for___AtlComModule__
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 *     ATL::_dynamic_initializer_for__g_strheap__
 *     ATL::_dynamic_initializer_for__g_strmgr__
 *     pre_c_initialization
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 * Callees:
 *     _onexit
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
