/*
 * XREFs of ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z
 *     ??0_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@AEBV0@@Z
 *     ??R?$_Func_class@Vcloud_store_save_result@wil@@$$V@std@@QEBA?AVcloud_store_save_result@wil@@XZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  _lambda_488a2379e7ac30262845dd5c45e1054b_ *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v10[288]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v11; // [rsp+1F0h] [rbp+F0h]
  __int64 v12; // [rsp+200h] [rbp+100h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v3 = _lambda_488a2379e7ac30262845dd5c45e1054b_::_lambda_488a2379e7ac30262845dd5c45e1054b_(
         (_lambda_488a2379e7ac30262845dd5c45e1054b_ *)v10,
         (const struct _lambda_488a2379e7ac30262845dd5c45e1054b_ *)(a1 + 24));
  v4 = std::function<wil::cloud_store_save_result (void)>::function<wil::cloud_store_save_result (void)>(v8, v3);
  v11 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform((__int64)v9, (__int64)v4);
  v12 = *(_QWORD *)(a1 + 8) + 352LL;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v12);
  std::_Func_class<wil::cloud_store_save_result,>::operator()(v11, (__int64)&v6);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v12);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    v11,
    v5);
  v7 = v6;
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(v2, &v7);
}
