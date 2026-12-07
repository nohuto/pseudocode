/*
 * XREFs of Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()
 * Callers:
 *     pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore___
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11
char __fastcall Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  char result; // al
  Concurrency::details::_Task_impl_base *v3; // rbx
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  Concurrency::details::_Task_impl_base *v11; // rbx
  _QWORD v13[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-38h] BYREF

  result = Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 24));
  if ( result )
  {
    v3 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
    v13[0] = off_180451DB0;
    v13[3] = v13;
    try
    {
      v4 = Concurrency::_Init_func_transformer<bool>::_Perform((__int64)v14, (__int64)v13);
      v5 = std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v4);
      Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(v3, v5);
      result = std::function<void (void)>::~function<void (void)>((__int64)v14, v6);
    }
    catch ( pplx::task_canceled )
    {
      v7 = *(_QWORD *)(a1 + 24);
      v8 = v7 + 24;
      LOBYTE(v8) = 1;
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v7 + 8LL))(
               v7,
               v8,
               0LL,
               0LL,
               v7 + 24);
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v9 = *(_QWORD *)(a1 + 24);
      v10 = v9 + 24;
      LOBYTE(v10) = 1;
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 8LL))(
               v9,
               v10,
               0LL,
               0LL,
               v9 + 24);
    }
    catch ( ... )
    {
      v11 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
      __ExceptionPtrCreate((__int64)v13);
      __ExceptionPtrCurrentException((__int64)v13);
      Concurrency::details::_Task_impl_base::_CancelWithException(v11, (const struct std::exception_ptr *)v13);
      return __ExceptionPtrDestroy((__int64)v13);
    }
  }
  return result;
}
