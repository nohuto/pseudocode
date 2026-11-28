/*
 * XREFs of ??1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180234050
 * Callers:
 *     ??_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180234900 (--_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::~CAppTileData(
        SystemSettings::StorageSenseHandlers::CAppTileData *this)
{
  volatile int *v2; // rdx

  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppTileData::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CAppTileData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  WindowsDeleteString(*((HSTRING *)this + 4));
  *((_QWORD *)this + 4) = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
    (__int64)this,
    v2);
}
