/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180159050
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801593D0 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHand_ea_1801593D0.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800417B4 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1800589D4 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800A5948 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z @ 0x180158E14 (-_FinalizeAndRunContinuations@-$_Task_impl@J@details@Concurrency@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rdx
  int v4; // edi
  __int64 v5; // rdx
  __int64 (__fastcall **v6)(); // [rsp+20h] [rbp-39h] BYREF
  __int128 v7; // [rsp+28h] [rbp-31h]
  __int64 (__fastcall ***v8)(); // [rsp+58h] [rbp-1h]
  _BYTE v9[56]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v10; // [rsp+98h] [rbp+3Fh]
  Concurrency::details::_TaskEventLogger *v11; // [rsp+D0h] [rbp+77h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v6 = off_1802F6D48;
  v7 = *(_OWORD *)(a1 + 24);
  v8 = &v6;
  v10 = 0LL;
  std::_Func_class<long,>::_Reset_move((__int64)v9, (__int64)&v6);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)&v6, v3);
  v11 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 256LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v11);
  v4 = std::_Func_class<void,>::operator()((__int64)v9);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v11);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v9, v5);
  Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(v2, v4);
}
