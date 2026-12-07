/*
 * XREFs of ??0?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IIterator<HSTRING__ *>::IIterator<HSTRING__ *>(_QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>::IIterator_impl<HSTRING__ *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IIterator<HSTRING__ *>::`vftable';
  return result;
}
