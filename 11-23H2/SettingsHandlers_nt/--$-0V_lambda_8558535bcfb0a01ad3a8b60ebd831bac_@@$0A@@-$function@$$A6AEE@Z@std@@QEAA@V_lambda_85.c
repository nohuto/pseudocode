/*
 * XREFs of ??$?0V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@$0A@@?$function@$$A6AEE@Z@std@@QEAA@V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@@Z @ 0x1800E525C
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800E7974 (-_Continue@-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_constant@_N$0A@@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x18005EFEC (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005FAE0 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 *     ??0?$function@$$A6AXE@Z@std@@QEAA@AEBV01@@Z @ 0x1800E6744 (--0-$function@$$A6AXE@Z@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::function<unsigned char (unsigned char)>::function<unsigned char (unsigned char)>(
        _QWORD *a1,
        void *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  void *v7[5]; // [rsp+20h] [rbp-38h] BYREF

  v7[2] = a1;
  v7[4] = a2;
  a1[7] = 0LL;
  v4 = operator new(0x48uLL);
  *v4 = &std::_Func_impl_no_alloc<_lambda_8558535bcfb0a01ad3a8b60ebd831bac_,unsigned char,unsigned char>::`vftable';
  std::function<void (unsigned char)>::function<void (unsigned char)>(v4 + 1, a2);
  v7[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(v7);
  a1[7] = v4;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)a2, v5);
  return a1;
}
