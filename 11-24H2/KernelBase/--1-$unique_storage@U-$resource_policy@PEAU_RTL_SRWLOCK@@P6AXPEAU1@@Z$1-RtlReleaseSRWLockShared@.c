/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B1FF4
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E02C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E02C.c)
 *     AddPackageNameAliasesByPackageFullName @ 0x1800A5470 (AddPackageNameAliasesByPackageFullName.c)
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x1800B1A50 (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 *     GetCurrentPackageApplicationContext @ 0x180112050 (GetCurrentPackageApplicationContext.c)
 *     GetCurrentPackageContext @ 0x180115790 (GetCurrentPackageContext.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180131AE0 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180131C98 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     AddPackageNameAliasesByPackageDependency @ 0x18014C420 (AddPackageNameAliasesByPackageDependency.c)
 *     GetCurrentPackageInfo_PackageNameAliases @ 0x18014C700 (GetCurrentPackageInfo_PackageNameAliases.c)
 *     GetPackageGraphRevisionId @ 0x18014C960 (GetPackageGraphRevisionId.c)
 *     GetPackageNameAliasesByPackageFullName @ 0x18014C9A0 (GetPackageNameAliasesByPackageFullName.c)
 *     RefreshPackageInfo @ 0x18014CC60 (RefreshPackageInfo.c)
 *     GetCurrentPackageSecurityContext @ 0x18014FA50 (GetCurrentPackageSecurityContext.c)
 *     GetCurrentTargetPlatformContext @ 0x18014FAD0 (GetCurrentTargetPlatformContext.c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017EE68 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(
        _RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    RtlReleaseSRWLockShared(v1);
}
