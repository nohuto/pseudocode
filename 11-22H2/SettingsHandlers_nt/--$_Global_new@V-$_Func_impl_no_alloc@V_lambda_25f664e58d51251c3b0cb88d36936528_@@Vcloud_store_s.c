/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@std@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_25f664e58d51251c3b0cb88d36936528_@@Vcloud_store_save_result@wil@@$$V@0@$$QEAV_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x1801C13D4
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801CAB7C (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z@QEAA@XZ @ 0x1800D8680 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e.c)
 *     ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@$$QEAV0@@Z @ 0x1801C426C (--0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@$$QEAV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_25f664e58d51251c3b0cb88d36936528_,wil::cloud_store_save_result,>,_lambda_25f664e58d51251c3b0cb88d36936528_>(
        __int64 a1)
{
  _QWORD *v2; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x110uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_25f664e58d51251c3b0cb88d36936528_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v2 + 1) = *(_OWORD *)a1;
  *(_OWORD *)(v2 + 3) = *(_OWORD *)(a1 + 16);
  *((_BYTE *)v2 + 40) = *(_BYTE *)(a1 + 32);
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::_lambda_a43da51a4db1976b8cf7c7bbb62121fb_(v2 + 6, a1 + 40);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>,_lambda_e55c8299ed0921ecbe0291a733abf3e4_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
