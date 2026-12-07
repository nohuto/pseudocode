/*
 * XREFs of ??0?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVectorView<HSTRING__ *>::IVectorView<HSTRING__ *>(_QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>::IVectorView_impl<HSTRING__ *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>::`vftable';
  return result;
}
