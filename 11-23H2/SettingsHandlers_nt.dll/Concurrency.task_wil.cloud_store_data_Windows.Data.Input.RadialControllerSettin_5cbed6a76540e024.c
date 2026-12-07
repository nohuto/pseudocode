/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ??$?0V_lambda_d37e74677d620b695e4cc511192acbc7_@@$0A@@?$function@$$A6AEV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@V_lambda_d37e74677d620b695e4cc511192acbc7_@@@Z
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // al
  _QWORD *v7; // rdx
  _BYTE v8[64]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v9[64]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v10[20]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v11[7]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD *v12; // [rsp+190h] [rbp+88h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v10,
    *(_QWORD *)(a1 + 56) + 368LL);
  v3 = std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
         (__int64)v9,
         a1 + 72);
  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
    (__int64)v8,
    v3);
  std::function<unsigned char (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<unsigned char (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
    v11,
    v8);
  v5 = *(_QWORD *)(v3 + 56);
  if ( v5 )
  {
    LOBYTE(v4) = v5 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v4);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  v6 = Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
         a1,
         (__int64)v11,
         v10);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v6);
  if ( v12 )
  {
    v7 = v11;
    LOBYTE(v7) = v12 != v11;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v7);
    v12 = 0LL;
  }
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerSettings *)v10);
}
