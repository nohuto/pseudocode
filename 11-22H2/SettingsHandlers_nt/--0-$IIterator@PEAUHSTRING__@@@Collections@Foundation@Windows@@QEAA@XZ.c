/*
 * XREFs of ??0?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800F6AD8
 * Callers:
 *     ??0?$RuntimeClass@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F6BB8 (--0-$RuntimeClass@U-$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@VFtmBase@WRL@Micr.c)
 * Callees:
 *     ??0?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800F6AFC (--0-$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

_QWORD *Windows::Foundation::Collections::IIterator<HSTRING__ *>::IIterator<HSTRING__ *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>::IIterator_impl<HSTRING__ *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IIterator<HSTRING__ *>::`vftable';
  return result;
}
