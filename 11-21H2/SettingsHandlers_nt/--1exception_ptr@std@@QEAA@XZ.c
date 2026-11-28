/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x18005CAD4
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x18012FCE0 (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Wi.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0 @ 0x18023A611 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_.c)
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$5 @ 0x18023AB06 (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$5.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor$0 @ 0x18023AFD4 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$4 @ 0x180241A79 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$4.c)
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x180241ACE (_std--rethrow_exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
