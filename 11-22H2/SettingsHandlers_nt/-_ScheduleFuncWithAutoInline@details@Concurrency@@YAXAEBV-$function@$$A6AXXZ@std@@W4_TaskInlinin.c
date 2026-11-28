/*
 * XREFs of ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1800657BC
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800632B0 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180063470 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightR.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180063630 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@W.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180065708 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800DB8C0 (-_CancelAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEA.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801008B0 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801C99E0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Setti.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801C9BA0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801CF0D0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Sett.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801FC0D0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Dat.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801FC290 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Inpu.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18005DF6C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(__int64 a1, int a2)
{
  void *v4; // rdi
  __int64 v5; // rcx

  v4 = operator new(0x40uLL);
  std::function<void (void)>::function<void (void)>((__int64)v4, a1);
  Concurrency::details::_TaskCollectionBaseImpl::_RunTask(v5, v4, a2);
}
