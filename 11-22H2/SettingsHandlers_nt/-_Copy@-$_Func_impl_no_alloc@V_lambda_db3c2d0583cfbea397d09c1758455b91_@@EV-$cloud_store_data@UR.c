/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_db3c2d0583cfbea397d09c1758455b91_@@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@std@@EEBAPEAV?$_Func_base@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@2@PEAX@Z @ 0x1801FCA60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005FAE0 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801F73A0 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_db3c2d0583cfbea397d09c1758455b91_,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = operator new(0x48uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_db3c2d0583cfbea397d09c1758455b91_,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`vftable';
  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>(
    (__int64)(v2 + 1),
    a1 + 8);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
