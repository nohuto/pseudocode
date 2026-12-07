/*
 * XREFs of ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 * Callees:
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z@QEAA@XZ
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::function<wil::cloud_store_save_result (void)>::function<wil::cloud_store_save_result (void)>(
        _QWORD *a1,
        _OWORD *a2)
{
  _QWORD *v4; // rdi
  void *v6[3]; // [rsp+20h] [rbp-28h] BYREF

  v6[1] = a1;
  v6[2] = a2;
  a1[7] = 0LL;
  v4 = operator new(272LL);
  v6[0] = v4;
  *v4 = &std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v4 + 1) = *a2;
  *(_OWORD *)(v4 + 3) = a2[1];
  *((_BYTE *)v4 + 40) = *((_BYTE *)a2 + 32);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (__int64)(v4 + 6),
    (__int64)a2 + 40);
  v6[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_e55c8299ed0921ecbe0291a733abf3e4_,wil::cloud_store_save_result,>,_lambda_e55c8299ed0921ecbe0291a733abf3e4_ const &>'::`2'::_Guard_type::~_Guard_type(v6);
  a1[7] = v4;
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)((char *)a2 + 40));
  return a1;
}
