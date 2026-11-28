/*
 * XREFs of ??0?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x180031A00
 * Callers:
 *     ??0?$RuntimeClass@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180031CB4 (--0-$RuntimeClass@U-$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@VFtmBase@WRL@M.c)
 * Callees:
 *     ??0?$IIterator_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x180031A48 (--0-$IIterator_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

_QWORD *Windows::Foundation::Collections::IIterator<IInspectable *>::IIterator<IInspectable *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>::IIterator_impl<IInspectable *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IIterator<IInspectable *>::`vftable';
  return result;
}
