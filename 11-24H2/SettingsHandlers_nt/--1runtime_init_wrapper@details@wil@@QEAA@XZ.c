/*
 * XREFs of ??1runtime_init_wrapper@details@wil@@QEAA@XZ @ 0x1800A50F4
 * Callers:
 *     _wil::details::functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::Run_::_1_::dtor$2 @ 0x1802B9C64 (_wil--details--functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::Run_::_1_::dtor$2 @ 0x1802B9C76 (_wil--details--functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&_wil::cloud_store_save_result_::Run_::_1_::dtor$0 @ 0x1802BE038 (_wil--details--functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__-_wil--cloud_stor.c)
 *     _wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run_::_1_::dtor$2 @ 0x1802C7AAA (_wil--details--functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-_wil--cloud_stor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::runtime_init_wrapper::~runtime_init_wrapper(wil::details::runtime_init_wrapper *this)
{
  RoUninitialize(this);
}
