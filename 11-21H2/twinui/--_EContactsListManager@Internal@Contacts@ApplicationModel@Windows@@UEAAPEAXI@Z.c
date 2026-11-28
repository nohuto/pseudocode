/*
 * XREFs of ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801C8F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801C8CF0 (--1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactsListManager *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager::~ContactsListManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
