/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x1802AF0D8
 * Callers:
 *     _StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor$4 @ 0x180187DC4 (_StateRepoHelpers--CreateStateRepoProgidArray_--_1_--dtor$4.c)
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
