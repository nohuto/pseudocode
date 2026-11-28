/*
 * XREFs of ??0?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x180118DDC
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@U?$IObservableVector@PEAUHSTRING__@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180118E70 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$IVector@PEAUHSTRING__@@@Coll.c)
 * Callees:
 *     ??0?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x180118E3C (--0-$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

_QWORD *Windows::Foundation::Collections::IVector<HSTRING__ *>::IVector<HSTRING__ *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>::IVector_impl<HSTRING__ *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IVector<HSTRING__ *>::`vftable';
  return result;
}
