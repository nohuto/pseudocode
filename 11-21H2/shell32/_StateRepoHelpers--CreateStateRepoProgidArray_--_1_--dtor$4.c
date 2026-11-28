/*
 * XREFs of _StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor$4 @ 0x180150CD6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>(a2 + 72);
}
