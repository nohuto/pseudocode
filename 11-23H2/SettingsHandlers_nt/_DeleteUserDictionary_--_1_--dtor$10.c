/*
 * XREFs of _DeleteUserDictionary_::_1_::dtor$10 @ 0x180268EF2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeleteUserDictionary_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 72);
}
