/*
 * XREFs of ??1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801E56E4
 * Callers:
 *     ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801E5950 (--_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::~ContactsListManager(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = (HKEY)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (HKEY)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
    RegCloseKey(v3);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
