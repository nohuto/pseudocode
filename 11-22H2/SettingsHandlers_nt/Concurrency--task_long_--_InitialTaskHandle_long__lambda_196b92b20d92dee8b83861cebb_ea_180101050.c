/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180101050
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x180101920 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHand_ea_180101920.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z @ 0x180100CF8 (-_FinalizeAndRunContinuations@-$_Task_impl@J@details@Concurrency@@QEAAXJ@Z.c)
 *     std::_Func_impl_no_alloc__lambda_196b92b20d92dee8b83861cebbcfed40__long_::_Move @ 0x180101150 (std--_Func_impl_no_alloc__lambda_196b92b20d92dee8b83861cebbcfed40__long_--_Move.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdx
  Concurrency::details::_TaskEventLogger *v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  __int64 (__fastcall **v9)(); // [rsp+20h] [rbp-39h] BYREF
  __int128 v10; // [rsp+28h] [rbp-31h]
  __int64 (__fastcall ***v11)(); // [rsp+58h] [rbp-1h]
  _BYTE v12[56]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v9 = off_1802915F8;
  v10 = *(_OWORD *)(a1 + 24);
  v11 = &v9;
  v13 = 0LL;
  v13 = std::_Func_impl_no_alloc__lambda_196b92b20d92dee8b83861cebbcfed40__long_::_Move(&v9, v12);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)&v9,
    v3);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)&v9,
    v4);
  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v6 = v13;
  if ( !v13 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v12,
    v8);
  Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(v2, v7);
}
