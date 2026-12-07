/*
 * XREFs of ??0?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IIterator_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IIterator<IInspectable *>::IIterator<IInspectable *>(_QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>::IIterator_impl<IInspectable *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IIterator<IInspectable *>::`vftable';
  return result;
}
