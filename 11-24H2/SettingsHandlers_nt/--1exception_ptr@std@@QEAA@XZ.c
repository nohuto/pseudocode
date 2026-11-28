/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1800A50E0
 * Callers:
 *     _std::make_shared_Concurrency::details::_ExceptionHolder_std::exception_ptr_const_&_Concurrency::details::_TaskCreationCallstack__::_1_::dtor$2 @ 0x1802B9514 (_std--make_shared_Concurrency--details--_ExceptionHolder_std--exception_ptr_const_-_ea_1802B9514.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0 @ 0x1802B9A66 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_.c)
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x1802BD7AE (_std--rethrow_exception_--_1_--dtor$0.c)
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0 @ 0x1802C476D (_std--_Associated_state_SystemSettings--Personalization--DesktopWallpaperHelper_--__ea_1802C476D.c)
 *     _std::experimental::coroutine_traits_std::future_SystemSettings::Personalization::DesktopWallpaperHelper___::promise_type::unhandled_exception_::_1_::dtor$3 @ 0x1802C477F (_std--experimental--coroutine_traits_std--future_SystemSettings--Personalization--DesktopWallpap.c)
 *     _std::_State_manager_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0 @ 0x1802C4791 (_std--_State_manager_SystemSettings--Personalization--DesktopWallpaperHelper_--_Set_exception_--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
