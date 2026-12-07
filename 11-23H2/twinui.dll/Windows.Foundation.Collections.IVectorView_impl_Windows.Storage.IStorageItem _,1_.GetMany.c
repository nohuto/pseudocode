/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageItem@Storage@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIStorageItem@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIStorageItem@Storage@Windows@@$00@123@IIPEAPEAUIStorageItem@Storage@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<Windows::Storage::IStorageItem *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::Storage::IStorageItem *,1>,Windows::Storage::IStorageItem *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
