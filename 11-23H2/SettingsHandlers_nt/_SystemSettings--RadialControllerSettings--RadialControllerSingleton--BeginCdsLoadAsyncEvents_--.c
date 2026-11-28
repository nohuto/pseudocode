/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents_::_1_::dtor$0 @ 0x180277157
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 56);
}
