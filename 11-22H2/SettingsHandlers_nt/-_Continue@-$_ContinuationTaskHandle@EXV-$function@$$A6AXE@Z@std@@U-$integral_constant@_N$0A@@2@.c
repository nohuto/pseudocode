/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800E7974
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1800E8B60 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_co.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180064ACC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$?0V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@$0A@@?$function@$$A6AEE@Z@std@@QEAA@V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@@Z @ 0x1800E525C (--$-0V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@$0A@@-$function@$$A6AEE@Z@std@@QEAA@V_lambda_85.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEE@Z@std@@E@?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAE$$QEAV?$function@$$A6AEE@Z@std@@$$QEAE@Z @ 0x1800E58E0 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6AEE@Z@std@@E@-$_ContinuationTaskHandle@EXV-$f.c)
 *     ??0?$function@$$A6AXE@Z@std@@QEAA@AEBV01@@Z @ 0x1800E6744 (--0-$function@$$A6AXE@Z@std@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // al
  _QWORD *v7; // rdx
  _QWORD v8[3]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v9[64]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v10[72]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v11[7]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD *v12; // [rsp+100h] [rbp-8h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  LOBYTE(v8[0]) = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 368LL);
  v3 = std::function<void (unsigned char)>::function<void (unsigned char)>((__int64)v10, a1 + 72);
  v8[1] = v3;
  std::function<void (unsigned char)>::function<void (unsigned char)>((__int64)v9, v3);
  std::function<unsigned char (unsigned char)>::function<unsigned char (unsigned char)>(v11, v9);
  v5 = *(_QWORD *)(v3 + 56);
  if ( v5 )
  {
    LOBYTE(v4) = v5 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v4);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  v6 = Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (unsigned char)>,unsigned char>(
         a1,
         (__int64)v11,
         (char *)v8);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v6);
  if ( v12 )
  {
    v7 = v11;
    LOBYTE(v7) = v12 != v11;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v7);
  }
}
