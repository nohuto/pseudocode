/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUIUnknown@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIUnknown@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIUnknown@@$00@Collections@Foundation@Windows@@PEAUIUnknown@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIUnknown@@$00@123@IIPEAPEAUIUnknown@@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<IUnknown *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<IUnknown *,1>,IUnknown *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
