/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x18021D158
 * Callers:
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x180225D10 (-_Copy@-$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_resul.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18022673C (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z@QEAA@XZ @ 0x180133044 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e.c)
 *     ??0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z @ 0x18021FC88 (--0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>,_lambda_e55c8299ed0921ecbe0291a733abf3e4_ const &>(
        struct _lambda_336c7c013729acc4832deb5947c61f37_ *a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = operator new(0x110uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>::`vftable';
  _lambda_336c7c013729acc4832deb5947c61f37_::_lambda_336c7c013729acc4832deb5947c61f37_(
    (_lambda_336c7c013729acc4832deb5947c61f37_ *)(v2 + 1),
    a1);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>,_lambda_e55c8299ed0921ecbe0291a733abf3e4_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
