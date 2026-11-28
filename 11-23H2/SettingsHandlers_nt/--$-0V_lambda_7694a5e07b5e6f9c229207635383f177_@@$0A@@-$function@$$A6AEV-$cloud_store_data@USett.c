/*
 * XREFs of ??$?0V_lambda_7694a5e07b5e6f9c229207635383f177_@@$0A@@?$function@$$A6AEV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@V_lambda_7694a5e07b5e6f9c229207635383f177_@@@Z @ 0x1800581E4
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180063B30 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x18005DF24 (--0-$function@$$A6AXV-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x18005EFEC (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005FAE0 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 */

__int64 __fastcall std::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<unsigned char (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD v6[5]; // [rsp+20h] [rbp-38h] BYREF

  v6[2] = a1;
  v6[4] = a2;
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = operator new(0x48uLL);
  *v4 = &std::_Func_impl_no_alloc<_lambda_7694a5e07b5e6f9c229207635383f177_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::`vftable';
  std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>(
    v4 + 1,
    a2);
  v6[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(v6);
  *(_QWORD *)(a1 + 56) = v4;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(a2);
  return a1;
}
