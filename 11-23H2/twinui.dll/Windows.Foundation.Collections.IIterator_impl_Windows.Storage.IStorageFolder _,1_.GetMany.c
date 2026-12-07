/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUIStorageFolder@Storage@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageFolder@Storage@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIStorageFolder@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIStorageFolder@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIStorageFolder@Storage@Windows@@$00@123@IPEAPEAUIStorageFolder@Storage@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::Storage::IStorageFolder *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Storage::IStorageFolder *,1>,Windows::Storage::IStorageFolder *>(
           a1,
           a2,
           a3,
           a4);
}
