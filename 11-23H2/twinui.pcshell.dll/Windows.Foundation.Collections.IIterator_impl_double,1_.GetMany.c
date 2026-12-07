/*
 * XREFs of ?GetMany@?$IIterator_impl@N$00@Collections@Foundation@Windows@@UEAAJIPEANPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@N$00@123@IPEANPEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<double,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        void *a3,
        _DWORD *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<double,1>,double>(
           a1,
           a2,
           a3,
           a4);
}
