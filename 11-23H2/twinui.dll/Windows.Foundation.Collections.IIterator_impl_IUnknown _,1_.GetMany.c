/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUIUnknown@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIUnknown@@$00@Collections@Foundation@Windows@@PEAUIUnknown@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIUnknown@@$00@123@IPEAPEAUIUnknown@@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<IUnknown *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<IUnknown *,1>,IUnknown *>(
           a1,
           a2,
           a3,
           a4);
}
