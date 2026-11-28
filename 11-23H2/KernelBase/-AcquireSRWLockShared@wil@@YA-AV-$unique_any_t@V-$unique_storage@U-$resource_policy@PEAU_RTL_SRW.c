/*
 * XREFs of ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180131068
 * Callers:
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x1800B8EAC (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180133004 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180133254 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 * Callees:
 *     AcquireSRWLockShared_0 @ 0x18016D398 (AcquireSRWLockShared_0.c)
 */

RTL_SRWLOCK **__fastcall wil::AcquireSRWLockShared(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK **result; // rax

  AcquireSRWLockShared_0(a2);
  result = a1;
  *a1 = a2;
  return result;
}
