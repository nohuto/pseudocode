/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@1@$$QEAV_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z@QEAA@XZ @ 0x1801C2D5C
 * Callers:
 *     _std::_Func_impl_no_alloc__lambda_62b7d4540a400b3f9a87a5992481394f__wil::cloud_store_save_result_::_Copy_::_1_::dtor$0 @ 0x1802491CE (_std--_Func_impl_no_alloc__lambda_62b7d4540a400b3f9a87a5992481394f__wil--cloud_store_save_result.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$6 @ 0x180249402 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_180249402.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>,_lambda_62b7d4540a400b3f9a87a5992481394f_>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
