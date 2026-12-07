/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     _StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor$4
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>(
        __int64 a1)
{
  HRESULT result; // eax

  result = WindowsDeleteString(*(HSTRING *)(a1 + 32));
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
