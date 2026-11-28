/*
 * XREFs of ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801F73A0
 * Callers:
 *     ??$?0V_lambda_db3c2d0583cfbea397d09c1758455b91_@@$0A@@?$function@$$A6AEV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@QEAA@V_lambda_db3c2d0583cfbea397d09c1758455b91_@@@Z @ 0x1801EC8A0 (--$-0V_lambda_db3c2d0583cfbea397d09c1758455b91_@@$0A@@-$function@$$A6AEV-$cloud_store_data@URadi.c)
 *     ??0?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@4@AEBV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1801F6E98 (--0-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windo.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801FC6D8 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Da.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_db3c2d0583cfbea397d09c1758455b91_@@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@std@@EEBAPEAV?$_Func_base@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@2@PEAX@Z @ 0x1801FCA60 (-_Copy@-$_Func_impl_no_alloc@V_lambda_db3c2d0583cfbea397d09c1758455b91_@@EV-$cloud_store_data@UR.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
