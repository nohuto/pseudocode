/*
 * XREFs of ?GetMany@?$IVectorView_impl@N$00@Collections@Foundation@Windows@@UEAAJIIPEANPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@N$00@123@IIPEANPEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<double,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<double,1>,double>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
