/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x1800F181C
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800F2560 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800F2560.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800F1700 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Perform(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  __int64 v3; // rdi
  Concurrency::details::_TaskEventLogger *v4; // rbx
  __int64 v5; // rcx
  char v6; // si
  __int64 *v7; // rcx
  __int64 v8; // rdx
  _QWORD v9[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v10[88]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v9[0] = off_180261FD8;
  v9[7] = v9;
  v3 = Concurrency::_Init_func_transformer<void>::_Perform((__int64)v10, (__int64)v9);
  v4 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v4);
  v5 = *(_QWORD *)(v3 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v4);
  v7 = *(__int64 **)(v3 + 56);
  if ( v7 )
  {
    v8 = *v7;
    LOBYTE(v8) = v7 != (__int64 *)v3;
    (*(void (__fastcall **)(__int64 *, __int64))(*v7 + 32))(v7, v8);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v6);
}
