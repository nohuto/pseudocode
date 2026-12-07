/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIStorageItem@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@123@IPEAPEAUIStorageItem@Storage@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::Storage::IStorageItem *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Storage::IStorageItem *,1>,Windows::Storage::IStorageItem *>(
           a1,
           a2,
           a3,
           a4);
}
