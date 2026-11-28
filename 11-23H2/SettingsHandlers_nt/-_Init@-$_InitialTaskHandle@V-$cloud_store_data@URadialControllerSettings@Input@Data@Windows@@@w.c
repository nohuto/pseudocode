/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801FD348
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801FDD00 (-invoke@-$_PPLTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z @ 0x18005D78C (--0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z.c)
 *     ??$?0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@$0A@@?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@QEAA@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z @ 0x1801EC110 (--$-0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@$0A@@-$function@$$A6A-AV-$cloud_store_data@URad.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801F29F8 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@URadialControllerSetti.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801FD1A8 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@D.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v1; // rsi
  char *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  Windows::Data::Input::RadialControllerSettings *v9; // rax
  _BYTE v10[56]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  _QWORD v12[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[152]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v14[232]; // [rsp+138h] [rbp+38h] BYREF

  v1 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v3 = (char *)_lambda_0129554fc0a3e0f717a5f55c516ddcc7_::_lambda_0129554fc0a3e0f717a5f55c516ddcc7_(
                 (_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)v14,
                 (const struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(a1 + 24));
  v4 = std::function<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> (void)>::function<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> (void)>(
         v12,
         v3);
  v11 = 0LL;
  v6 = (__int64)v4;
  v7 = (_QWORD *)v4[7];
  if ( v7 )
  {
    if ( v7 == v4 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v7 + 8LL))(v7, v10);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        v6,
        v8);
    }
    else
    {
      v11 = v4[7];
      v4[7] = 0LL;
    }
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    v6,
    v5);
  v9 = (Windows::Data::Input::RadialControllerSettings *)Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> (void)>>(
                                                           a1,
                                                           (__int64)v13,
                                                           (__int64)v10);
  Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_FinalizeAndRunContinuations(
    v1,
    v9);
}
