/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180064DB4
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1800661D0 (-invoke@-$_PPLTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Wi.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180058284 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@-$function@$$A6A-AV-$cloud_store_data@UBlu.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z @ 0x18005B748 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@UBlueLightReductionSta.c)
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z @ 0x18005D78C (--0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180064B80 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLigh.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v1; // rsi
  _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  _BYTE v11[56]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h]
  _BYTE v13[56]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[64]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v15[232]; // [rsp+D8h] [rbp-28h] BYREF

  v1 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v3 = _lambda_0129554fc0a3e0f717a5f55c516ddcc7_::_lambda_0129554fc0a3e0f717a5f55c516ddcc7_(
         (_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)v15,
         (const struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(a1 + 24));
  v4 = std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState> (void)>(
         (__int64)v14,
         (__int64)v3);
  v12 = 0LL;
  v6 = v4;
  v7 = *(_QWORD *)(v4 + 56);
  if ( v7 )
  {
    if ( v7 == v4 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 8LL))(v7, v11);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        v6,
        v8);
    }
    else
    {
      v12 = *(_QWORD *)(v4 + 56);
      *(_QWORD *)(v4 + 56) = 0LL;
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
