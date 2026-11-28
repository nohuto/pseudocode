/*
 * XREFs of ??_ECExtensionListItemSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7318 (--1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CExtensionListItemSetting *__fastcall SystemSettings::DataModel::CExtensionListItemSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        char a2)
{
  SystemSettings::DataModel::CExtensionListItemSetting::~CExtensionListItemSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
