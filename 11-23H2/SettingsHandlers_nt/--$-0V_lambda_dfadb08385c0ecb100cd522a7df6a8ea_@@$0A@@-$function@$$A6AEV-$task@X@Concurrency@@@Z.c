/*
 * XREFs of ??$?0V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@$0A@@?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@QEAA@V_lambda_dfadb08385c0ecb100cd522a7df6a8ea_@@@Z @ 0x1800E545C
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800E7A84 (-_Continue@-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@U-$integ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x18005EFEC (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005FAE0 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 *     ??0?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800E678C (--0-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::function<unsigned char (Concurrency::task<void>)>::function<unsigned char (Concurrency::task<void>)>(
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
  *v4 = &std::_Func_impl_no_alloc<_lambda_dfadb08385c0ecb100cd522a7df6a8ea_,unsigned char,Concurrency::task<void>>::`vftable';
  std::function<void (Concurrency::task<void>)>::function<void (Concurrency::task<void>)>(v4 + 1, a2);
  v7[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(v7);
  a1[7] = v4;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)a2, v5);
  return a1;
}
