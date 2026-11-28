/*
 * XREFs of ??R?$_Func_class@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@QEBA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x180060928
 * Callers:
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z @ 0x18005B748 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@UBlueLightReductionSta.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z @ 0x18005B7C4 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@USettings@BlueLightRed.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801F29F8 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@URadialControllerSetti.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801F2A74 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@URadialCo_ea_1801F2A74.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a2;
}
