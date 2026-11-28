/*
 * XREFs of _SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver_::_1_::dtor$0 @ 0x1802602AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 32);
}
