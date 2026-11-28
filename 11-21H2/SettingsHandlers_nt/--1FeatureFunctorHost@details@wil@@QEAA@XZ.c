/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x18005C75C
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$26 @ 0x18023A989 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$26.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$62 @ 0x18023AA01 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$62.c)
 *     _std::_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call_::_1_::dtor$10 @ 0x18023AE0A (_std--_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil--cloud_store_data_Window.c)
 *     _ScoobeEligibility::DoesDeviceOrUserStateBlockScoobe_::_1_::dtor$3 @ 0x18023EAE3 (_ScoobeEligibility--DoesDeviceOrUserStateBlockScoobe_--_1_--dtor$3.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$18 @ 0x180240A5F (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettingsCache___ea_180240A5F.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor$15 @ 0x180240C57 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--DoGetValueAsyncWork_--_1_--dtor$15.c)
 *     _std::_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil::cloud_store_save_result_::_Do_call_::_1_::dtor$2 @ 0x180240D35 (_std--_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil--cloud_store_save_result.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$18 @ 0x180248764 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$1.c)
 *     _std::_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call_::_1_::dtor$10 @ 0x1802492F4 (_std--_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil--cloud_stor_ea_1802492F4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
