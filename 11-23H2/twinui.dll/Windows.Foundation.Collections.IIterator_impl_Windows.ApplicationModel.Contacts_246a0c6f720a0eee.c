/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1>,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>(
           a1,
           a2,
           a3,
           a4);
}
