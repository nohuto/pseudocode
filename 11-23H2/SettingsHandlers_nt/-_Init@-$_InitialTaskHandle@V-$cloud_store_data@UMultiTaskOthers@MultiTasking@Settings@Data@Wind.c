/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CA9A4
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801CB310 (-invoke@-$_PPLTaskHandle@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z @ 0x18005D78C (--0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x18005EFB8 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@$$V@0@$$QEAV_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@@Z @ 0x1801C1364 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@V-$cloud_store.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801C15DC (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@UMultiTaskOthers@Multi.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801CA780 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Set.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rax
  _BYTE v7[56]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp-A8h]
  _BYTE v9[56]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-68h]
  _BYTE v11[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v12[232]; // [rsp+C8h] [rbp-38h] BYREF
  _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *v13; // [rsp+1D0h] [rbp+D0h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v13 = _lambda_0129554fc0a3e0f717a5f55c516ddcc7_::_lambda_0129554fc0a3e0f717a5f55c516ddcc7_(
          (_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)v12,
          (const struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(a1 + 24));
  v8 = std::_Global_new<std::_Func_impl_no_alloc<_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_>((__int64)v13);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)((char *)v13 + 40));
  v10 = 0LL;
  if ( v8 )
  {
    if ( v8 == v7 )
    {
      v10 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 8LL))(v8, v9);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        (__int64)v7,
        v4);
    }
    else
    {
      v10 = (__int64)v8;
      v8 = 0LL;
    }
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v7,
    v3);
  v5 = Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers> (void)>>(
         a1,
         (__int64)v11,
         (__int64)v9);
  return Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_FinalizeAndRunContinuations(
           v2,
           v5);
}
