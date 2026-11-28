/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@4@PEAI@Z @ 0x1801EC660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1>,Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>(
           a1,
           a2,
           a3,
           a4);
}
