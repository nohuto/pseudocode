/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@PEAUIInspectable@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIInspectable@@$00@123@IPEAPEAUIInspectable@@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<IInspectable *,1>,IInspectable *>(
           a1,
           a2,
           a3,
           a4);
}
