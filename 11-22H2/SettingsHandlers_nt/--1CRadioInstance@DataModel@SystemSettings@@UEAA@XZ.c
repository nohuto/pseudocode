/*
 * XREFs of ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A9F24
 * Callers:
 *     ??_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AA100 (--_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A9FC0 (--1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstance::~CRadioInstance(
        SystemSettings::DataModel::CRadioInstance *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  Windows::Internal::String::~String((HSTRING *)this + 29);
  Windows::Internal::String::~String((HSTRING *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
