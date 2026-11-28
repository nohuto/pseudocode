/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_@@EV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEBAPEAV?$_Func_base@EV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@2@PEAX@Z @ 0x1801CA260
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005FAE0 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801C4724 (--0-$function@$$A6AXV-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x48uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::`vftable';
  std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>)>::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>)>(
    (__int64)(v2 + 1),
    a1 + 8);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
