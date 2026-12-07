/*
 * XREFs of ??0?$IVectorView@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$IVectorView@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVectorView_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVectorView<IInspectable *>::IVectorView<IInspectable *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVectorView_impl<IInspectable *,1>::IVectorView_impl<IInspectable *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVectorView<IInspectable *>::`vftable';
  return result;
}
