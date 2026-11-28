/*
 * XREFs of _SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::SetValue_::_1_::dtor$0 @ 0x18027508A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::SetValue_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 64);
}
