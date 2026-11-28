/*
 * XREFs of ??0?$IVectorView@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x180031AFC
 * Callers:
 *     ??0?$RuntimeClass@U?$IVectorView@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180031D30 (--0-$RuntimeClass@U-$IVectorView@PEAUIInspectable@@@Collections@Foundation@Windows@@U-$IIterable.c)
 * Callees:
 *     ??0?$IVectorView_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x180031B44 (--0-$IVectorView_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

_QWORD *Windows::Foundation::Collections::IVectorView<IInspectable *>::IVectorView<IInspectable *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVectorView_impl<IInspectable *,1>::IVectorView_impl<IInspectable *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IVectorView<IInspectable *>::`vftable';
  return result;
}
