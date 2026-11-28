/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@$$V@std@@EEBAPEAV?$_Func_base@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@$$V@2@PEAX@Z @ 0x1801C83E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18005A6E0 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 */

char *__fastcall std::_Func_impl_no_alloc<_lambda_9ec3d86887f4be16a2220abaeed64b3b_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,>::_Copy(
        __int64 a1)
{
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0xE0uLL);
  *(_QWORD *)v3 = &std::_Func_impl_no_alloc<_lambda_9ec3d86887f4be16a2220abaeed64b3b_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,>::`vftable';
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(v3 + 24) = *(_OWORD *)(a1 + 24);
  v3[40] = *(_BYTE *)(a1 + 40);
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(v3 + 48),
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(a1 + 48));
  return v3;
}
