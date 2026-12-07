/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$3
 *     _std::_State_manager_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0
 *     _std::experimental::coroutine_traits_std::future_SystemSettings::Personalization::DesktopWallpaperHelper___::promise_type::unhandled_exception_::_1_::dtor$3
 *     _std::make_shared_Concurrency::details::_ExceptionHolder_std::exception_ptr_const_&_Concurrency::details::_TaskCreationCallstack__::_1_::dtor$2
 *     _std::rethrow_exception_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy((__int64)this);
}
