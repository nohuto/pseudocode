/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801C8370
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z @ 0x1801C1238 (--0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>::_Copy(
        __int64 a1)
{
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0x178uLL);
  *(_QWORD *)v3 = &std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(v3 + 24) = *(_OWORD *)(a1 + 24);
  v3[40] = *(_BYTE *)(a1 + 40);
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
    (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)(v3 + 48),
    (const struct _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)(a1 + 48));
  return v3;
}
