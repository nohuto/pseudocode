/*
 * XREFs of _DeleteUserDictionary_::_1_::dtor$8 @ 0x180268ECE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeleteUserDictionary_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 32);
}
