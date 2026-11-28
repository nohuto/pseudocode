/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180063B30
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x180066140 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@USettings@BlueLightRedu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$?0V_lambda_7694a5e07b5e6f9c229207635383f177_@@$0A@@?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@V_lambda_7694a5e07b5e6f9c229207635383f177_@@@Z @ 0x1800581E4 (--$-0V_lambda_7694a5e07b5e6f9c229207635383f177_@@$0A@@-$function@$$A6AEV-$cloud_store_data@USett.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x18005B92C (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6AEV-$cloud_store_data@USettings@BlueLightRedu.c)
 *     ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18005DDFC (--0-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x18005DF24 (--0-$function@$$A6AXV-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180064ACC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  _BYTE v8[24]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v10[64]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v11[64]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v12[56]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v13; // [rsp+120h] [rbp+18h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
    (__int64)v8,
    *(_QWORD *)(a1 + 56) + 368LL);
  v3 = std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
         (__int64)v11,
         a1 + 72);
  std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
    (__int64)v10,
    v3);
  std::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
    (__int64)v12,
    (__int64)v10);
  v5 = *(_QWORD *)(v3 + 56);
  if ( v5 )
  {
    LOBYTE(v4) = v5 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v4);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
    a1,
    (__int64)v12,
    (__int64)v8);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2);
  if ( v13 )
  {
    v6 = v12;
    LOBYTE(v6) = v13 != v12;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v13 + 32LL))(v13, v6);
    v13 = 0LL;
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v9);
}
