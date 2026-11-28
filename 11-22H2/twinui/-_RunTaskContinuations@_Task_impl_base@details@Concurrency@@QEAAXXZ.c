/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18023DA58
 * Callers:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1800AD524 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_755bcedd91b30773_ea_1800AD524.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_bb3ea35c7a129712676a4a6472ecdc6a_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x18023C040 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_bb3ea35c7a129712676a4a6472ecdc6a_@@$0A@@std@@V-.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18023C1EC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z @ 0x18023C268 (-_FinalizeAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z.c)
 * Callees:
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18023D950 (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  __int64 v1; // rdx
  __int64 v3; // rbx

  v1 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 24);
      Concurrency::details::_Task_impl_base::_RunContinuation(
        this,
        (struct Concurrency::details::_ContinuationTaskHandleBase *)v1);
      v1 = v3;
    }
    while ( v3 );
  }
}
