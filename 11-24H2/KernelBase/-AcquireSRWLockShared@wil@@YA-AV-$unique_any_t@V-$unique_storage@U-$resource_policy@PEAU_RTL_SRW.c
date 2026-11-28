/*
 * XREFs of ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CDBC0
 * Callers:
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

_RTL_SRWLOCK **__fastcall wil::AcquireSRWLockShared(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK **result; // rax

  RtlAcquireSRWLockShared(a2);
  result = a1;
  *a1 = a2;
  return result;
}
