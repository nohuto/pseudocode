/*
 * XREFs of ??_ECExtensionListItemSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180105E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180105A74 (--1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
