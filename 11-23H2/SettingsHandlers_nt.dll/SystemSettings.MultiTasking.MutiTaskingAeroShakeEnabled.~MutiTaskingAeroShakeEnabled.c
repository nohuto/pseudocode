/*
 * XREFs of ??1MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GMutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::~MutiTaskingAeroShakeEnabled(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this)
{
  wil::cloud_store::~cloud_store((SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *)((char *)this + 240));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
