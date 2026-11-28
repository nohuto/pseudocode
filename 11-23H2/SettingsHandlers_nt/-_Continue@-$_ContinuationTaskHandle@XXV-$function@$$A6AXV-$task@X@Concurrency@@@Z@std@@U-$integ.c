/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800E7A84
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1800E8BF0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180035088 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180064ACC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$?0V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@$0A@@?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@QEAA@V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@@Z @ 0x1800E545C (--$-0V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@$0A@@-$function@$$A6AEV-$task@X@Concurrency@@@Z.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@V?$task@X@Concurrency@@@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@$$QEAV?$task@X@2@@Z @ 0x1800E597C (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6AEV-$task@X@Concurrency@@@Z@std@@V-$task@X@Co.c)
 *     ??0?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800E678C (--0-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  Concurrency::details::_Task_impl_base *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // al
  _QWORD *v10; // rdx
  _QWORD v11[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-C0h]
  _BYTE v14[64]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v15[72]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v16[7]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v17; // [rsp+110h] [rbp+8h]

  v2 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
         &v12,
         (_QWORD *)(a1 + 56));
  v3 = *v2;
  *v2 = 0LL;
  v11[0] = v3;
  v4 = v2[1];
  v2[1] = 0LL;
  v11[1] = v4;
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  v5 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v6 = std::function<void (Concurrency::task<void>)>::function<void (Concurrency::task<void>)>((__int64)v15, a1 + 72);
  std::function<void (Concurrency::task<void>)>::function<void (Concurrency::task<void>)>((__int64)v14, v6);
  std::function<unsigned char (Concurrency::task<void>)>::function<unsigned char (Concurrency::task<void>)>(v16, v14);
  v8 = *(_QWORD *)(v6 + 56);
  if ( v8 )
  {
    LOBYTE(v7) = v8 != v6;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
    *(_QWORD *)(v6 + 56) = 0LL;
  }
  v9 = Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (Concurrency::task<void>)>,Concurrency::task<void>>(
         a1,
         (__int64)v16,
         v11);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v5, v9);
  if ( v17 )
  {
    v10 = v16;
    LOBYTE(v10) = v17 != v16;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v17 + 32LL))(v17, v10);
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v11);
}
