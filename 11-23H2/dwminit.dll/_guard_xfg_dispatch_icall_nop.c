/*
 * XREFs of _guard_xfg_dispatch_icall_nop
 * Callers:
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAA@XZ
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAU1@@Z$1?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@XZ
 *     ??R?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z
 *     ?_lambda_invoker_cdecl_@_lambda_a8e7baa2fca040c17c3e795f3590cb07_@@CA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?Disconnect@CApiPortClient@@AEAAXXZ
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?FallBackToBDD@@YA_NXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z
 *     ?MilWerRegisterMemoryBlock@@YAXPEBXI@Z
 *     ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?RtlDisownModuleHeapAllocation@details@wil@@YAJPEAX0@Z
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z
 *     ?Run@CKstBase@@AEAAKXZ
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 *     ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z
 *     __scrt_dllmain_exception_filter
 *     _RTC_Initialize
 *     _RTC_Terminate
 *     _tlgEnableCallback
 *     dllmain_crt_process_attach
 *     dllmain_dispatch
 *     DwmpStartWinlogonMouseThread
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 *     wil_QueryFeatureState
 *     wil_StagingConfig_LogStagedFeatureUsage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
