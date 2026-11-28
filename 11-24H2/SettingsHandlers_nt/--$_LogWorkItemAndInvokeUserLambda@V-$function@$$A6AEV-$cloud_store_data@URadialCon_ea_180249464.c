/*
 * XREFs of ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x180249464
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1802523DC (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Da.c)
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18005787C (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18024D19C (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::details::_TaskEventLogger *v5; // rbx
  void **v6; // rbp
  __int64 v7; // rcx
  char v8; // di
  _BYTE v10[72]; // [rsp+20h] [rbp-48h] BYREF

  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 256LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v6 = (void **)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
                  v10,
                  a3);
  v7 = *(_QWORD *)(a2 + 56);
  if ( !v7 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 16LL))(v7, v6);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(v6);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  return v8;
}
