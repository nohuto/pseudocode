/*
 * XREFs of ??0?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800E678C
 * Callers:
 *     ??$?0V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@$0A@@?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@QEAA@V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@@Z @ 0x1800E545C (--$-0V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@$0A@@-$function@$$A6AEV-$task@X@Concurrency@@@Z.c)
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1800E6670 (--0-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@U-$integral_cons.c)
 *     ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800E7A84 (-_Continue@-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@U-$integ.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@EV?$task@X@Concurrency@@@std@@EEBAPEAV?$_Func_base@EV?$task@X@Concurrency@@@2@PEAX@Z @ 0x1800E7D50 (-_Copy@-$_Func_impl_no_alloc@V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@EV-$task@X@Concurrency@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::function<void (Concurrency::task<void>)>::function<void (Concurrency::task<void>)>(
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
