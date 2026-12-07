/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  _QWORD *v3; // rdi
  char v4; // bp
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  _QWORD v7[8]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v8[11]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v9; // [rsp+D0h] [rbp+18h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v7[0] = off_1802F5870;
  v7[7] = v7;
  v3 = Concurrency::_Init_func_transformer<void>::_Perform(v8, (__int64)v7);
  v9 = *(_QWORD *)(a1 + 8) + 256LL;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v9);
  v4 = std::_Func_class<void,>::operator()((__int64)v3);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v9);
  v6 = (_QWORD *)v3[7];
  if ( v6 )
  {
    LOBYTE(v5) = v6 != v3;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v6 + 32LL))(v6, v5);
    v3[7] = 0LL;
  }
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v4);
}
