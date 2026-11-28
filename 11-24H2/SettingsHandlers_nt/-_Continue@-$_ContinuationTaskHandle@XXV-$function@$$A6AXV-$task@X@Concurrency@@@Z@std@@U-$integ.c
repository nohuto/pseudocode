/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180141F88
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x180143040 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057AB8 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180058D54 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800A2DB0 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1800AA12C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@V?$task@X@Concurrency@@@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@$$QEAV?$task@X@2@@Z @ 0x180140128 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6AEV-$task@X@Concurrency@@@Z@std@@V-$task@X@Co.c)
 *     ??$_MakeTToUnitFunc@V?$task@X@Concurrency@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@3@@Z @ 0x18014028C (--$_MakeTToUnitFunc@V-$task@X@Concurrency@@@details@Concurrency@@YA-AV-$function@$$A6AEV-$task@X.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  Concurrency::details::_Task_impl_base *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // al
  _QWORD *v10; // rdx
  __int64 v11; // [rsp+28h] [rbp-59h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-51h]
  _QWORD v13[2]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v14[64]; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v15[7]; // [rsp+88h] [rbp+7h] BYREF
  _QWORD *v16; // [rsp+C0h] [rbp+3Fh]

  v2 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
         &v11,
         (_QWORD *)(a1 + 56));
  v3 = *v2;
  *v2 = 0LL;
  v13[0] = v3;
  v4 = v2[1];
  v2[1] = 0LL;
  v13[1] = v4;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  v5 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v6 = std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
         (__int64)v14,
         a1 + 72);
  v11 = v6;
  Concurrency::details::_MakeTToUnitFunc<Concurrency::task<void>>(v15, v6);
  v8 = *(_QWORD *)(v6 + 56);
  if ( v8 )
  {
    LOBYTE(v7) = v8 != v6;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
    *(_QWORD *)(v6 + 56) = 0LL;
  }
  v9 = Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (Concurrency::task<void>)>,Concurrency::task<void>>(
         a1,
         (__int64)v15,
         v13);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v5, v9);
  if ( v16 )
  {
    v10 = v15;
    LOBYTE(v10) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v10);
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v13);
}
