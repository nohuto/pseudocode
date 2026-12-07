/*
 * XREFs of _StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ
 */

HRESULT __fastcall StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>(a2 + 72);
}
