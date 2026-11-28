/*
 * XREFs of ??_ECSlideshowDuration@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180131260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x180034494 (--1-$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@.c)
 */

SystemSettings::Personalization::CSlideshowDuration *__fastcall SystemSettings::Personalization::CSlideshowDuration::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowDuration *this,
        char a2)
{
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
