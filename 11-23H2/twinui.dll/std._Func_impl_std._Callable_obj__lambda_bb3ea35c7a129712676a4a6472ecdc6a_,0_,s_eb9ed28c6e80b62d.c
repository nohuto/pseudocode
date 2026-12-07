/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_bb3ea35c7a129712676a4a6472ecdc6a_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_bb3ea35c7a129712676a4a6472ecdc6a_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base::_RunTaskContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 8));
}
