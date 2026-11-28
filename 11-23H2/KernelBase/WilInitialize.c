/*
 * XREFs of WilInitialize @ 0x180042910
 * Callers:
 *     KernelBaseDllInitialize @ 0x180041F20 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180041BD4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x180042BAC (--$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilIni.c)
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x180042C14 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180043330 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 *     McGenEventRegister_EventRegister @ 0x180043608 (McGenEventRegister_EventRegister.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180080C30 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180080CE0 (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 *     McGenEventUnregister_EventUnregister @ 0x1800830C0 (McGenEventUnregister_EventUnregister.c)
 *     wil_InitializeFeatureStaging @ 0x1800B63EC (wil_InitializeFeatureStaging.c)
 *     wil_UninitializeFeatureStaging @ 0x1800B64EC (wil_UninitializeFeatureStaging.c)
 *     TraceLoggingRegister_EventRegister_EventSetInformation @ 0x180122500 (TraceLoggingRegister_EventRegister_EventSetInformation.c)
 *     TraceLoggingUnregister_EventUnregister @ 0x18012250C (TraceLoggingUnregister_EventUnregister.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180130C58 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 */

void __fastcall WilInitialize(int a1)
{
  wil *v1; // rcx

  if ( a1 == 1 )
  {
    McGenEventRegister_EventRegister();
    wil::details::g_pfnGetModuleName = (__int64 (__fastcall *)(_QWORD))wil::details::GetCurrentModuleName;
    wil::details::g_pfnGetModuleInformation = (__int64)wil::details::GetModuleInformation;
    wil::details::g_pfnDebugBreak = (__int64 (__fastcall *)(_QWORD))DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnFormatNtStatusMsg = (void (*)(int, unsigned __int16 *, unsigned int))wil::details::FormatNtStatusMsg;
    wil::details::g_pfnNotifyFailure = (__int64 (__fastcall *)(_QWORD))wil::details::MicrosoftInternalNotifyFailure;
    wil::details::g_pfnRtlDisownModuleHeapAllocation = (__int64)wil::details::RtlDisownModuleHeapAllocation;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (__int64)wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (__int64 (__fastcall *)(_QWORD))wil::details::RtlDllShutdownInProgress;
    wil::WilInitialize_Result(0LL);
    wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(0LL);
    word_1803789F8 = 0;
    qword_1803789C0 = (__int64)"WilStaging_02";
    wil::details::g_featureStateManager = 0;
    *(_OWORD *)&xmmword_1803789C8 = 0LL;
    xmmword_1803789D8 = 0LL;
    xmmword_1803789E8 = 0LL;
    wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180378A00);
    qword_180378A48 = 0LL;
    wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180378A50);
    qword_180378AB8 = 0LL;
    qword_180378958 = 0LL;
    qword_180378950 = 0LL;
    byte_180378960 = 0;
    g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64)wil::details::EnsureSubscribedToFeatureConfigurationChanges;
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64)&wil::details::SubscribeFeatureStateCacheToConfigurationChanges;
    g_wil_details_invalidateFeatureStateCaches = (__int64)wil::details::InvalidateFeatureStateCaches;
    g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
    g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
    g_wil_details_internalRecordFeatureError = (__int64)wil::details::WilApiImpl_RecordFeatureError;
    g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
    g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
    g_wil_details_internalGetFeatureVariant = (__int64)wil::details::WilApiImpl_GetFeatureVariant;
    g_wil_details_realtimeFeatureUsageHook = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil_StagingConfig_LogStagedFeatureUsage;
    wil::details::g_pfnGetModuleName = (__int64 (__fastcall *)(_QWORD))lambda_59004ff372e66c8ee2c3370379945892_::_lambda_invoker_cdecl_;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (__int64)RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (__int64 (__fastcall *)(_QWORD))RtlDllShutdownInProgress;
    xmmword_180378A98 = 0LL;
    wil::details::g_featureStateManager = 1;
    xmmword_180378AA8 = 0LL;
    wil::details::g_enabledStateManager = 1;
    xmmword_180378968 = 0LL;
    xmmword_180378978 = 0LL;
    xmmword_180378988 = 0LL;
    xmmword_180378998 = 0LL;
    xmmword_1803789A8 = 0LL;
    wil_InitializeFeatureStaging();
    TraceLoggingRegister_EventRegister_EventSetInformation(&dword_180375258);
    wil::SetResultLoggingCallback(lambda_cd7eb81e5176f8c9a34de09f2ddd2905_::_lambda_invoker_cdecl_);
  }
  else if ( !a1 )
  {
    wil_UninitializeFeatureStaging();
    if ( wil::ProcessShutdownInProgress(v1) )
    {
      wil::details::g_enabledStateManager = 0;
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    }
    else
    {
      wil::details::EnabledStateManager::~EnabledStateManager((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    }
    wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy();
    wil::WilInitialize_Result(1LL);
    wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(1LL);
    TraceLoggingUnregister_EventUnregister(&dword_180375258);
    McGenEventUnregister_EventUnregister();
  }
}
