/*
 * XREFs of ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::_Init_func_transformer<bool>::_Perform(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 24) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        a2,
        v5);
    }
    else
    {
      *(_QWORD *)(a1 + 24) = v4;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  std::function<void (void)>::~function<void (void)>(a2, a2);
  return a1;
}
