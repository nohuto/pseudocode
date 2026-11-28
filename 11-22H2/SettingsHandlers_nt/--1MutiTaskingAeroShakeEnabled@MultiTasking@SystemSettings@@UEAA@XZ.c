/*
 * XREFs of ??1MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C5A94
 * Callers:
 *     ??_GMutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6940 (--_GMutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18005FCD8 (--1cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::~MutiTaskingAeroShakeEnabled(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this)
{
  wil::cloud_store::~cloud_store((SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *)((char *)this + 240));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
