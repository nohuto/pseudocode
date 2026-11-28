/*
 * XREFs of ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CAB7C
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801CB470 (-invoke@-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_ea_1801CB470.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ @ 0x1800D81D4 (--1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ.c)
 *     ??R?$_Func_class@Vcloud_store_save_result@wil@@$$V@std@@QEBA?AVcloud_store_save_result@wil@@XZ @ 0x1800D897C (--R-$_Func_class@Vcloud_store_save_result@wil@@$$V@std@@QEBA-AVcloud_store_save_result@wil@@XZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800DBEDC (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800DC570 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@std@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@0@$$QEAV_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x1801C13D4 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_s.c)
 *     ??0_lambda_25f664e58d51251c3b0cb88d36936528_@@QEAA@AEBV0@@Z @ 0x1801C40A4 (--0_lambda_25f664e58d51251c3b0cb88d36936528_@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_25f664e58d51251c3b0cb88d36936528_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // r14
  _lambda_25f664e58d51251c3b0cb88d36936528_ *v3; // rbx
  Concurrency::details::_TaskEventLogger *v4; // rbx
  __int64 v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[56]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v9; // [rsp+78h] [rbp-88h]
  _BYTE v10[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v11[272]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v12; // [rsp+1F0h] [rbp+F0h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v3 = _lambda_25f664e58d51251c3b0cb88d36936528_::_lambda_25f664e58d51251c3b0cb88d36936528_(
         (_lambda_25f664e58d51251c3b0cb88d36936528_ *)v11,
         (const struct _lambda_25f664e58d51251c3b0cb88d36936528_ *)(a1 + 24));
  v9 = 0LL;
  v9 = std::_Global_new<std::_Func_impl_no_alloc<_lambda_25f664e58d51251c3b0cb88d36936528_,wil::cloud_store_save_result,>,_lambda_25f664e58d51251c3b0cb88d36936528_>((__int64)v3);
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_25f664e58d51251c3b0cb88d36936528_ *)((char *)v3 + 40));
  v12 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform((__int64)v10, (__int64)v8);
  v4 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v4);
  std::_Func_class<wil::cloud_store_save_result,>::operator()(v12, (__int64)&v6);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v4);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    v12,
    v5);
  v7 = v6;
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(v2, &v7);
}
