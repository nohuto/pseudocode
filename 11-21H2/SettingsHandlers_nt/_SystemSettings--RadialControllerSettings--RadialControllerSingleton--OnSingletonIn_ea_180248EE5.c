/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonInit_::_1_::dtor$10 @ 0x180248EE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonInit_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  return Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 56);
}
