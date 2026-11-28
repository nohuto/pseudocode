/*
 * XREFs of ??1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E5B0
 * Callers:
 *     ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009E670 (--_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18009F5A0 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::~CDirectAccessSiteOverrideSetting(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)((char *)this + 208));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
