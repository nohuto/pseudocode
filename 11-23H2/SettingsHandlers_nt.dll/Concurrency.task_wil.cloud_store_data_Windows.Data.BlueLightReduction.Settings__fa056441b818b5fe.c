/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ??$?0V_lambda_7694a5e07b5e6f9c229207635383f177_@@$0A@@?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@V_lambda_7694a5e07b5e6f9c229207635383f177_@@@Z
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z
 *     ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // al
  _QWORD *v7; // rdx
  _BYTE v9[24]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v11[64]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[64]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v13[7]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+120h] [rbp+18h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
    (__int64)v9,
    *(_QWORD *)(a1 + 56) + 368LL);
  v3 = std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
         (__int64)v12,
         a1 + 72);
  std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
    (__int64)v11,
    v3);
  std::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
    v13,
    v11);
  v5 = *(_QWORD *)(v3 + 56);
  if ( v5 )
  {
    LOBYTE(v4) = v5 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v4);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  v6 = Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
         a1,
         (__int64)v13,
         (__int64)v9);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v6);
  if ( v14 )
  {
    v7 = v13;
    LOBYTE(v7) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v7);
    v14 = 0LL;
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v10);
}
