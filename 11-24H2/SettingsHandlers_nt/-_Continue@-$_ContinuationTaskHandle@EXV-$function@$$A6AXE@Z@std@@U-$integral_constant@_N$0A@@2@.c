/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180141E44
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x180142FB0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_co.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800A2DB0 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1800AA12C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_MakeTToUnitFunc@E@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXE@Z@3@@Z @ 0x1801401E0 (--$_MakeTToUnitFunc@E@details@Concurrency@@YA-AV-$function@$$A6AEE@Z@std@@AEBV-$function@$$A6AXE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  char v3; // si
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  Concurrency::details::_TaskEventLogger *v7; // rbx
  _QWORD *v8; // rcx
  char v9; // di
  _QWORD *v10; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+28h] [rbp-A0h]
  _BYTE v13[64]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v14[7]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD *v15; // [rsp+A8h] [rbp-20h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v3 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 272LL);
  v4 = std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
         (__int64)v13,
         a1 + 72);
  v12 = v4;
  Concurrency::details::_MakeTToUnitFunc<unsigned char>(v14, v4);
  v6 = *(_QWORD *)(v4 + 56);
  if ( v6 )
  {
    LOBYTE(v5) = v6 != v4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
    *(_QWORD *)(v4 + 56) = 0LL;
  }
  v7 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 256LL);
  v12 = (__int64)v7;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v7);
  v11[0] = v3;
  v8 = v15;
  if ( !v15 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v8 + 16LL))(v8, v11);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v7);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v9);
  if ( v15 )
  {
    v10 = v14;
    LOBYTE(v10) = v15 != v14;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v10);
  }
}
