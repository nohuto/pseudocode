/*
 * XREFs of ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801C17F0
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801C9E9C (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>)>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::details::_TaskEventLogger *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  char v8; // di
  _BYTE v10[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  char v13; // [rsp+38h] [rbp-18h]
  char v14; // [rsp+39h] [rbp-17h]
  int v15; // [rsp+3Ch] [rbp-14h]
  char v16; // [rsp+40h] [rbp-10h]

  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v10[0] = *(_BYTE *)a3;
  v10[1] = *(_BYTE *)(a3 + 1);
  v10[2] = *(_BYTE *)(a3 + 2);
  v10[3] = *(_BYTE *)(a3 + 3);
  v11 = *(_QWORD *)(a3 + 8);
  v6 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  v12 = v6;
  v13 = *(_BYTE *)(a3 + 24);
  v14 = *(_BYTE *)(a3 + 25);
  v15 = *(_DWORD *)(a3 + 28);
  v16 = *(_BYTE *)(a3 + 32);
  v7 = *(_QWORD *)(a2 + 56);
  if ( !v7 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 16LL))(v7, v10);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v12);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  return v8;
}
