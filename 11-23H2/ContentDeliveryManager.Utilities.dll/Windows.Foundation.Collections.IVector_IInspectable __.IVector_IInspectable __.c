/*
 * XREFs of ??0?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 * Callees:
 *     ??0?$IVector_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVector<IInspectable *>::IVector<IInspectable *>(_QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<IInspectable *,1>::IVector_impl<IInspectable *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVector<IInspectable *>::`vftable';
  return result;
}
