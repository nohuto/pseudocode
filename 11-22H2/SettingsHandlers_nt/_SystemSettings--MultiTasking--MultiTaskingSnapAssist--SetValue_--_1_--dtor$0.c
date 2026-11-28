/*
 * XREFs of _SystemSettings::MultiTasking::MultiTaskingSnapAssist::SetValue_::_1_::dtor$0 @ 0x180275078
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::SetValue_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 64);
}
