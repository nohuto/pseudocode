/*
 * XREFs of ??0?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800F6B14
 * Callers:
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x1800F6D30 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@U?$IObservableVector@PEAUHSTRING__@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801D1D84 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$IVector@PEAUHSTRING__@@@Coll.c)
 * Callees:
 *     ??0?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800F6B74 (--0-$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ.c)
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
