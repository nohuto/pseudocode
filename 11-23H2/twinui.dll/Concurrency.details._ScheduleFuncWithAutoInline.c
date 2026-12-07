/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(__int64 a1, int a2)
{
  _QWORD *ambient_scheduler; // rax
  void (__fastcall ***v4)(_QWORD, void (__fastcall *)(__int64), void *); // rsi
  void (__fastcall *v5)(_QWORD, void (__fastcall *)(__int64), void *); // rbp
  void *v6; // rax
  void *v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-10h]

  if ( a2 == -1 )
  {
    std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
  }
  else
  {
    ambient_scheduler = pplx::get_ambient_scheduler(&v8);
    v4 = (void (__fastcall ***)(_QWORD, void (__fastcall *)(__int64), void *))*ambient_scheduler;
    v5 = **(void (__fastcall ***)(_QWORD, void (__fastcall *)(__int64), void *))*ambient_scheduler;
    v6 = operator new(0x20uLL);
    v7 = v6;
    if ( v6 )
    {
      std::function<void (void)>::function<void (void)>((__int64)v6, a1);
    }
    else
    {
      v7 = 0LL;
    }
    v5(v4, Concurrency::details::_TaskProcThunk::_Bridge, v7);
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
  }
}
