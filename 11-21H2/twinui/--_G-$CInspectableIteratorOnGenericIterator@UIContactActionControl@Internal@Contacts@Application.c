/*
 * XREFs of ??_G?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAAPEAXI@Z @ 0x1801CE7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAA@XZ @ 0x1801CE074 (--1-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationM.c)
 */

_QWORD *__fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::~CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
