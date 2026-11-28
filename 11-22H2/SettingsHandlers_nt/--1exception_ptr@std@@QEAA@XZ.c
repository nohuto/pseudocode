/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x18005FD08
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x18015A5FC (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UPackage.c)
 *     _std::make_shared_Concurrency::details::_ExceptionHolder_std::exception_ptr_const_&_Concurrency::details::_TaskCreationCallstack__::_1_::dtor$2 @ 0x1802614FC (_std--make_shared_Concurrency--details--_ExceptionHolder_std--exception_ptr_const_-_ea_1802614FC.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0 @ 0x180261A4B (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_.c)
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x180269152 (_std--rethrow_exception_--_1_--dtor$0.c)
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0 @ 0x18026FE82 (_std--_Associated_state_SystemSettings--Personalization--DesktopWallpaperHelper_--_Set_exception.c)
 *     _std::_Associated_state_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$3 @ 0x18026FEA6 (_std--_Associated_state_SystemSettings--Personalization--DesktopWallpaperHelper_--__ea_18026FEA6.c)
 *     _std::_State_manager_SystemSettings::Personalization::DesktopWallpaperHelper_::_Set_exception_::_1_::dtor$0 @ 0x18026FEB8 (_std--_State_manager_SystemSettings--Personalization--DesktopWallpaperHelper_--_Set_exception_--.c)
 *     _std::experimental::coroutine_traits_std::future_SystemSettings::Personalization::DesktopWallpaperHelper___::promise_type::unhandled_exception_::_1_::dtor$3 @ 0x18026FEDC (_std--experimental--coroutine_traits_std--future_SystemSettings--Personalization--DesktopWallpap.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
