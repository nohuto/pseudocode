/*
 * XREFs of ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801C1678
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CAA90 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,_lambda_a501230ddd6c8514d8493374234c8b81_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> (void)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::details::_TaskEventLogger *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v6 = *(_QWORD *)(a3 + 56);
  if ( !v6 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, a2);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    a3,
    v7);
  return a2;
}
