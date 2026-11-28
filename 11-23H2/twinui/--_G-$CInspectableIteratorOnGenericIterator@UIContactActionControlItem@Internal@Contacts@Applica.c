/*
 * XREFs of ??_G?$CInspectableIteratorOnGenericIterator@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAAPEAXI@Z @ 0x1801FC1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CInspectableIteratorOnGenericIterator@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAA@XZ @ 0x1801FB428 (--1-$CInspectableIteratorOnGenericIterator@UIContactActionControlItem@Internal@Contacts@Applicat.c)
 */

_QWORD *__fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::~CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
