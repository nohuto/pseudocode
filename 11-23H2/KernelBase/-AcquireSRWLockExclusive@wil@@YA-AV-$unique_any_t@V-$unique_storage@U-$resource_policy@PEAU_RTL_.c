/*
 * XREFs of ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C
 * Callers:
 *     ?ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180005334 (-ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000A55C (-LockExclusive@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180016694 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18002B300 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180041A04 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180041D4C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z @ 0x180073650 (-RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_.c)
 *     ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x18007373C (-RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180073838 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z @ 0x180076234 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z.c)
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180076394 (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@PEAUFEATURE_STATE_CHANGE_SU.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18007FB24 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18007FBC8 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18007FC48 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180080BE4 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800847A8 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18008748C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800A991C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A9E64 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     AddExtensionProgId @ 0x1800AA710 (AddExtensionProgId.c)
 *     ?LockPackageInfoExclusive@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8F88 (-LockPackageInfoExclusive@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?_lambda_invoker_cdecl_@_lambda_2dc8c16b065ff3f125398c2fa221b2b5_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012F5D0 (-_lambda_invoker_cdecl_@_lambda_2dc8c16b065ff3f125398c2fa221b2b5_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5c328152646180ee288d1a9dd0b78bc9_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012F620 (-_lambda_invoker_cdecl_@_lambda_5c328152646180ee288d1a9dd0b78bc9_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801317FC (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180131880 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x18013199C (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x180131B10 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180133004 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180133254 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180133350 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 *     ?suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180133674 (-suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     ?unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z @ 0x180133734 (-unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z.c)
 *     DeletePackageDependency @ 0x180150250 (DeletePackageDependency.c)
 *     TryCreatePackageDependency @ 0x180150C60 (TryCreatePackageDependency.c)
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B250 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     <none>
 */

_RTL_SRWLOCK **__fastcall wil::AcquireSRWLockExclusive(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK **result; // rax

  RtlAcquireSRWLockExclusive(a2);
  result = a1;
  *a1 = a2;
  return result;
}
