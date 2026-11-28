/*
 * XREFs of _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::SetProperty_::_1_::dtor$2 @ 0x1802707F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::SetProperty_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 48);
}
