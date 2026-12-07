/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v1; // rsi
  _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  _BYTE v11[56]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h]
  _BYTE v13[56]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v14[8]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v15[232]; // [rsp+D8h] [rbp-28h] BYREF

  v1 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v3 = _lambda_0129554fc0a3e0f717a5f55c516ddcc7_::_lambda_0129554fc0a3e0f717a5f55c516ddcc7_(
         (_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)v15,
         (const struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(a1 + 24));
  v4 = std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(
         v14,
         v3);
  v12 = 0LL;
  v6 = (__int64)v4;
  v7 = (_QWORD *)v4[7];
  if ( v7 )
  {
    if ( v7 == v4 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v7 + 8LL))(v7, v11);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        v6,
        v8);
    }
    else
    {
      v12 = v4[7];
      v4[7] = 0LL;
    }
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    v6,
    v5);
  v9 = Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>>(
         a1,
         (__int64)v13,
         (__int64)v11);
  return Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_FinalizeAndRunContinuations(
           v1,
           v9);
}
