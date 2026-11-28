/*
 * XREFs of ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F73B4
 * Callers:
 *     ??1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F73DC (--1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7450 (--_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
