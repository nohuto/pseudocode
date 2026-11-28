/*
 * XREFs of ??0?$function@$$A6AXE@Z@std@@QEAA@AEBV01@@Z @ 0x1800E6744
 * Callers:
 *     ??$?0V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@$0A@@?$function@$$A6AEE@Z@std@@QEAA@V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@@Z @ 0x1800E525C (--$-0V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@$0A@@-$function@$$A6AEE@Z@std@@QEAA@V_lambda_85.c)
 *     ??0?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXE@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1800E659C (--0-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_constant@_N$0A@@2@U_TypeSe.c)
 *     ?_Continue@?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800E7974 (-_Continue@-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_constant@_N$0A@@2@.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@EE@std@@EEBAPEAV?$_Func_base@EE@2@PEAX@Z @ 0x1800E7CB0 (-_Copy@-$_Func_impl_no_alloc@V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@EE@std@@EEBAPEAV-$_Func.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::function<void (unsigned char)>::function<void (unsigned char)>(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
