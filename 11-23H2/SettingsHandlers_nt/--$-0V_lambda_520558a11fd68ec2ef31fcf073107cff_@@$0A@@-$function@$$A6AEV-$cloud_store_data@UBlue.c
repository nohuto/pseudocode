/*
 * XREFs of ??$?0V_lambda_520558a11fd68ec2ef31fcf073107cff_@@$0A@@?$function@$$A6AEV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@@Z @ 0x180058144
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180063A0C (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduc.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x18005DEDC (--0-$function@$$A6AXV-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x18005EFEC (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005FAE0 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD v6[5]; // [rsp+20h] [rbp-38h] BYREF

  v6[2] = a1;
  v6[4] = a2;
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = operator new(0x48uLL);
  *v4 = &std::_Func_impl_no_alloc<_lambda_520558a11fd68ec2ef31fcf073107cff_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::`vftable';
  std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>(
    v4 + 1,
    a2);
  v6[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(v6);
  *(_QWORD *)(a1 + 56) = v4;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(a2);
  return a1;
}
