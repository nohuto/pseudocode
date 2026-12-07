/*
 * XREFs of ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 * Callers:
 *     ??_EContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::~ContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  v2 = (HKEY)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    RegCloseKey(v2);
  }
  v3 = (HKEY)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
  {
    RegCloseKey(v3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
