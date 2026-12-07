/*
 * XREFs of ?GetMany@?$IVectorView_impl@H$00@Collections@Foundation@Windows@@UEAAJIIPEAHPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@H$00@123@IIPEAHPEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<int,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<int,1>,int>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
