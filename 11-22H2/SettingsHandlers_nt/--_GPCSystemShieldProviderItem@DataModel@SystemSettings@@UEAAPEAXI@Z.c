/*
 * XREFs of ??_GPCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D87C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D8730 (--1PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::PCSystemShieldProviderItem *__fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::`scalar deleting destructor'(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        char a2)
{
  SystemSettings::DataModel::PCSystemShieldProviderItem::~PCSystemShieldProviderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
