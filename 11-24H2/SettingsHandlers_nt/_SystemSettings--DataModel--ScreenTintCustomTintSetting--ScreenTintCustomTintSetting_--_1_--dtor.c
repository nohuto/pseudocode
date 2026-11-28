/*
 * XREFs of _SystemSettings::DataModel::ScreenTintCustomTintSetting::ScreenTintCustomTintSetting_::_1_::dtor$2 @ 0x1802BB86F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::ScreenTintCustomTintSetting_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(*(_QWORD *)(a2 + 64) + 248LL);
}
