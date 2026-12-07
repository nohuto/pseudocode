/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z@QEAA@XZ
 * Callers:
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z
 *     _std::_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil::cloud_store_save_result_::_Copy_::_1_::dtor$0
 *     _std::function_wil::cloud_store_save_result___cdecl(void)_::function_wil::cloud_store_save_result___cdecl(void)___lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
