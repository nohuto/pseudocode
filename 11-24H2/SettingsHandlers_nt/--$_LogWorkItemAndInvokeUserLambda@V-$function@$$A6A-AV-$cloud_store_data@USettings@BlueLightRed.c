/*
 * XREFs of ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1800A0698
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1800AA414 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1800AA4CC (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180226510 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wind.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1802265C8 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18022AF60 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Win.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1802530C8 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@w.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180253188 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Window.c)
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1800589D4 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@QEBA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x1800A590C (--R-$_Func_class@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings> (void)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::details::_TaskEventLogger *v5; // rbx
  __int64 v6; // rdx

  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 256LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>::operator()(
    a3,
    a2);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  std::_Func_class<void,>::~_Func_class<void,>(a3, v6);
  return a2;
}
