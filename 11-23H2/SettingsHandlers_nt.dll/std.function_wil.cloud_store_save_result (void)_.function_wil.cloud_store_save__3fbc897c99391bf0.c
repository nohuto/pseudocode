/*
 * XREFs of ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 * Callees:
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@$$QEAV0@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z@QEAA@XZ
 *     ??1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ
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
  v4 = operator new(384LL);
  v6[0] = v4;
  *v4 = &std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v4 + 1) = *a2;
  *(_OWORD *)(v4 + 3) = a2[1];
  *((_BYTE *)v4 + 40) = *((_BYTE *)a2 + 32);
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
    (__int64)(v4 + 6),
    (__int64)a2 + 40);
  v6[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ const &>'::`2'::_Guard_type::~_Guard_type(v6);
  a1[7] = v4;
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::~_lambda_f84fb04c7c7dffe12c28f87308c7b26e_((_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)((char *)a2 + 40));
  return a1;
}
