/*
 * XREFs of ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800A07EC
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800A9360 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windo.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  Concurrency::details::_TaskEventLogger *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  char v8; // di
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+28h] [rbp-28h]
  __int16 v12; // [rsp+2Ch] [rbp-24h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  char v15; // [rsp+40h] [rbp-10h]
  char v16; // [rsp+41h] [rbp-Fh]
  int v17; // [rsp+44h] [rbp-Ch]
  char v18; // [rsp+48h] [rbp-8h]

  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 256LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v10 = *a3;
  v11 = *((_DWORD *)a3 + 2);
  v12 = *((_WORD *)a3 + 6);
  v13 = a3[2];
  v6 = a3[3];
  a3[3] = 0LL;
  v14 = v6;
  v15 = *((_BYTE *)a3 + 32);
  v16 = *((_BYTE *)a3 + 33);
  v17 = *((_DWORD *)a3 + 9);
  v18 = *((_BYTE *)a3 + 40);
  v7 = *(_QWORD *)(a2 + 56);
  if ( !v7 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 16LL))(v7, &v10);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v14);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  return v8;
}
