/*
 * XREFs of ??0?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800F6B38
 * Callers:
 *     ??0?$RuntimeClass@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F6C34 (--0-$RuntimeClass@U-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U-$IIterable@PE.c)
 * Callees:
 *     ??0?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800F6B5C (--0-$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

_QWORD *Windows::Foundation::Collections::IVectorView<HSTRING__ *>::IVectorView<HSTRING__ *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>::IVectorView_impl<HSTRING__ *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>::`vftable';
  return result;
}
