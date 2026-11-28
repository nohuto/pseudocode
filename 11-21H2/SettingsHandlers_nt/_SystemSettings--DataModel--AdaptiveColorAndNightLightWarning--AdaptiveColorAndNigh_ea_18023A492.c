/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5 @ 0x18023A492
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(*(_QWORD *)(a2 + 64) + 352LL);
}
