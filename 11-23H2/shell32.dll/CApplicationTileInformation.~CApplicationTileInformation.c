/*
 * XREFs of ??1CApplicationTileInformation@@EEAA@XZ
 * Callers:
 *     ??_GCApplicationTileInformation@@EEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplicationTileInformation::~CApplicationTileInformation(CApplicationTileInformation *this)
{
  *(_QWORD *)this = &CApplicationTileInformation::`vftable';
  *((_QWORD *)this + 1) = &CApplicationTileInformation::`vftable'{for `IApplicationTileInformationPriv'};
  *((_QWORD *)this + 2) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewManifestInformation,IPersist,IPersistStream>'};
  *((_QWORD *)this + 3) = &CApplicationTileInformation::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistStream>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 136);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 12);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 11);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  *((_DWORD *)this + 11) = -1073741823;
}
