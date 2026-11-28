/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$5 @ 0x1802BA04F
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800A8B70 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a2 + 80);
  LOBYTE(a2) = 1;
  Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(v2 + 8), a2);
  return 0LL;
}
